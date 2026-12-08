Parker Meyer | CSC-4510
Parser Phase - Additional Syntax Test Cases

These source programs are intended to supplement the provided program1-program9.
File names beginning with valid_ should be accepted with 0 syntax errors.
File names beginning with invalid_ should produce at least 1 syntax error.

USAGE (PowerShell, from Compiler starter kit):
  .\compiler.exe program1
  .\compiler.exe parser_tests\valid_math.lille
  .\compiler.exe parser_tests\invalid_missing_semicolon.lille
  powershell -ExecutionPolicy Bypass -File .\run_parser_tests.ps1

The script checks the error counts in compiler output, not the process exit code.
There are 23 valid and 26 invalid additional examples.

Test categories include:
 - program structure and optional closing identifiers
 - declarations, types, formal parameters and nested subprograms
 - simple statements, procedure calls, READ/WRITE/WRITELN
 - IF/ELSIF/ELSE, FOR, WHILE, and LOOP
 - arithmetic, Boolean operations, concatenation, comparisons and range
 - missing punctuation/keywords, malformed expressions, and incorrect nesting

NOTE: These tests do not replace a full grammar proof. Some language design
issues (such as whether EOF is an expression) may need instructor clarification.
