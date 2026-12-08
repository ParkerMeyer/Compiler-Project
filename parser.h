/*
 * Parker Meyer
 * CSC-4510 - Compiler Project
 * parser.h
 *
 * Declares the recursive-descent parser and its
 * functions for recognizing Lille syntax.
 */

#ifndef PARSER_H_
#define PARSER_H_

#include "scanner.h"
#include "error_handler.h"
#include "id_table.h"
#include <vector>
#include <initializer_list>

class parser {
private:
    scanner* scan;
    error_handler* errors;
        // Pointer to the compiler's shared symbol table.
    id_table* id_tab = nullptr;
    // Temporarily save identifiers from a declaration.
    std::vector<token> declaration_names;
    // Track return types and RETURN statements for active routines.
std::vector<lille_type> routine_return_types;
std::vector<bool> routine_has_return;

    void expect(symbol::symbol_type expected);
    // Scheme 2 error recovery helpers.
bool in_set(std::initializer_list<symbol::symbol_type> tokens);

bool test_and_skip(
    std::initializer_list<symbol::symbol_type> first,
    std::initializer_list<symbol::symbol_type> follow,
    int error_code
);

bool at_eof();
    void program();
    void block(const std::string& block_name);
    void declaration();
    void identifier_list();
    void type_name();
    void parameter_list(const std::string& routine_name, bool is_function);
    void parameter(const std::string& routine_name, bool is_function);
    void statement_list();
    void statement();
    void if_statement();
    void loop_statement();
    void for_statement();
    void while_statement();
    void range();
    bool starts_expression();
    lille_type expression();
    lille_type simple_expression();
    lille_type expression2();
    lille_type term();
    lille_type factor();
    lille_type primary();
public:
    parser(scanner* s, error_handler* e);
    void parse();
        // Connect the parser to the existing symbol table.
    void set_id_table(id_table* table) {
        id_tab = table;
    }
};


#endif