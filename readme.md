# Learn C with these examples

This folder is a collection of small, independent C programs, topic-focused
examples, practice exercises, and lab assignments. Use it as a hands-on
companion while learning C: read a topic, compile and run its example, change
the code, and solve the related exercises without looking at the solution
first.

## What is in this folder?

- `UNIT_I_...` through `UNIT_V_...` in the project root are five guided
  examples covering core C topics.
- `practice code/` contains short beginner exercises and one practice program
  for each guided unit.
- `assignments/` contains lab programs grouped into sessions 1 through 12.
- The other `.c` files in the root are focused demonstrations of individual
  language features and common programming tasks.
- `.vscode/tasks.json` defines the VS Code task for building the active C
  source file; `.vscode/launch.json` is the currently empty debugger
  configuration file.

Each `.c` file is a separate program. Most have their own `main` function, so
compile and run one file at a time rather than combining all the files into a
single executable.

## A suggested way to learn

1. **Start with the basics.** Read `basic_c_program_structure.c`,
   `simple_input_output_practice.c`, and the early exercises in
   `practice code/`. Practice variables, input, output, and arithmetic.
2. **Learn decisions and repetition.** Study the `if`, `switch`, logical
   operator, and loop examples, then try the matching exercises.
3. **Work with functions, arrays, and strings.** Follow the unit examples and
   the related root demonstrations; write small variations of each program.
4. **Learn pointers and structured data.** Take time with the pointer,
   structure, and memory-allocation examples. Draw a small memory diagram when
   a pointer or dynamically allocated object is hard to follow.
5. **Practice complete problems.** Attempt the files in `assignments/` before
   reading their source. Test normal inputs as well as boundary cases.
6. **Review and improve.** Compile with warnings enabled, explain each line
   aloud, and change one thing at a time. Avoid copying an example without
   understanding its input, output, and control flow.

## Compile and run a program

Install a C compiler such as GCC and make sure `gcc` is available in your
terminal. From the project folder, compile one source file with warnings:

```powershell
gcc -std=c11 -Wall -Wextra -pedantic "basic_c_program_structure.c" -o basic.exe
.\basic.exe
```

For a file in a subfolder, quote the source path (the folder name contains a
space):

```powershell
gcc -std=c11 -Wall -Wextra -pedantic "practice code\UNIT_I_EXPRESSION_PRACTICE.c" -o practice.exe
.\practice.exe
```

On MinGW/GCC installations that require the math library to be linked, add
`-lm` after the source file for `assignments/session1_1_shortest_distance.c`
and `assignments/session4_1_quadratic_roots.c`. For example:

```powershell
gcc -std=c11 -Wall -Wextra -pedantic "assignments\session1_1_shortest_distance.c" -o distance.exe -lm
```

In VS Code, open a `.c` file and run the default **C/C++: gcc.exe build active
file** build task. The supplied task currently expects GCC at
`C:\MinGW\bin\gcc.exe`; edit `.vscode/tasks.json` if your compiler is installed
elsewhere. `.vscode/launch.json` has no debugger configurations yet.

## Guided units and matching practice

| Unit | Root example | Topics | Practice |
|---|---|---|---|
| I | `UNIT_I_TYPES_SCOPE_EXPRESSIONS.c` | Types, expressions, casts, scope, storage duration, qualifiers, compiler and memory overview | `practice code/UNIT_I_EXPRESSION_PRACTICE.c` |
| II | `UNIT_II_CONSOLE_IO_AND_CONTROL.c` | Character, string, and formatted I/O; decisions; loops | `practice code/UNIT_II_MENU_PRACTICE.c` |
| III | `UNIT_III_ARRAYS_AND_POINTERS.c` | Arrays, strings, matrices, array parameters, and pointers | `practice code/UNIT_III_ARRAY_STATISTICS_PRACTICE.c` |
| IV | `UNIT_IV_FUNCTIONS_AND_FUNCTION_POINTERS.c` | Prototypes, recursion, command-line arguments, function pointers, variadic functions, and allocation | `practice code/UNIT_IV_FUNCTION_PRACTICE.c` |
| V | `UNIT_V_STRUCTURES_UNIONS_ENUMS.c` | Structures, unions, enums, bit-fields, `typedef`, and `sizeof` | `practice code/UNIT_V_STUDENT_RECORDS_PRACTICE.c` |

## Root-level examples

- **Program structure and expressions:** `basic_c_program_structure.c`
  (program layout), `basic_arithmetic_operations.c` (arithmetic),
  `assignment_operator_demo.c` (assignment operators),
  `type_casting_example.c` (conversions), and
  `increment_and_decrement_operators.c` (prefix and postfix operators).
- **Input, decisions, and loops:** `simple_input_output_practice.c` (basic
  console input/output), `if_else_decision_making.c` (if/else),
  `nested_if_statements.c` (nested decisions), `switch_statement_demo.c`
  (switch), `logical_operators.c` (logical expressions), and
  `looping_concepts.c` (loops).
- **Functions and recursion:** `function_definition_demo.c` (function
  definitions), `function_call_example.c` (calling functions),
  `parameter_passing_example.c` (passing arguments), and
  `recursion_example.c` (recursive calls).
- **Arrays, strings, and files:** `array_fundamentals.c` (arrays),
  `string_handling.c` (string basics), `string_traversal.c` (visiting
  characters), `string_concatenation.c` (joining strings),
  `string_comparison.c` (comparing strings), `string_reversal.c` (reversing a
  string), `eof_check_example.c` (end-of-file checks),
  `reading_text_from_a_file.c` (reading text), and
  `read_and_write_file_example.c` / `file_handling_example.c` (file I/O).
- **Pointers and dynamic memory:** `malloc_memory_allocation.c` (`malloc`),
  `calloc_memory_allocation.c` (`calloc`), `realloc_memory_resize.c`
  (`realloc`), and `dynamic_memory_allocation.c` (dynamic allocation
  overview).
- **Structures and multiple source files:** `structure_example.c` (a
  structure), `nested_structure_example.c` (nested structures),
  `array_of_structures.c` (arrays of records),
  `pointers_with_structures.c` (structure pointers),
  `structure_vs_union.c` (structures versus unions),
  `typedef_alias_demo.c` (`typedef`), and
  `source_main_example.c` / `second_source_example.c` (a two-source-file
  example).

## `practice code/` exercises

- **Getting started and output:** `practice_hello_c_learner.c`,
  `practice_learning_c_programming.c`, `practice_print_name_and_age.c`,
  `practice_motivational_quote_copy.c`,
  `practice_print_motivational_quote.c`, `print_result_value.c`,
  `print_value_of_x.c`, and `problem_number.c`.
- **Values and arithmetic:** `integer_and_float_division.c`,
  `sum_of_two_numbers.c`, `two_numbers_operations.c`,
  `simple_calculator.c`, `circle_area_calculation.c`,
  `swap_two_numbers.c`, `pre_post_increment_demo.c`, and
  `repeated_x_values_demo.c`.
- **Conditions:** `check_even_or_odd.c`, `compare_two_numbers.c`,
  `compare_numbers_and_print_condition.c`, `character_type_checker.c`,
  `number_range_checker.c`, `leap_year_checker.c`,
  `admission_eligibility_checker.c`, `citizenship_eligibility_check.c`,
  `grade_assignment_program.c`, `grade_calculation_challenge.c`,
  `student_age_and_grade.c`, and `login_validation_program.c`.
- **Loops and sequences:** `print_numbers_1_to_10.c`,
  `loop_sequence_program.c`, `sequence_printing_program.c`,
  `multiplication_table_of_n.c`, `bonus_multiplication_table.c`,
  `sum_of_even_numbers_1_to_20.c`,
  `sum_of_first_n_natural_numbers.c`, `factorial_calculation.c`, and
  `pattern_printing_program.c`.
- **Guided-unit practice:** `UNIT_I_EXPRESSION_PRACTICE.c`,
  `UNIT_II_MENU_PRACTICE.c`, `UNIT_III_ARRAY_STATISTICS_PRACTICE.c`,
  `UNIT_IV_FUNCTION_PRACTICE.c`, and
  `UNIT_V_STUDENT_RECORDS_PRACTICE.c`.

## `assignments/` lab programs

The session number groups each set of exercises; the filename suffix
identifies an individual problem.

- **Session 1:** `session1_1_shortest_distance.c` (distance between points),
  `session1_2_temperature_conversion.c` (temperature conversion), and
  `session1_3_simple_interest.c` (simple interest).
- **Session 2:** `session2_1_electricity_bill.c` (electricity bill),
  `session2_2_salary_slip.c` (salary calculation), and
  `session2_3_sin_series_approximation.c` (sine series approximation).
- **Session 3:** `session3_1_kyc_verification.c` (demo ID matching) and
  `session3_2_student_grade.c` (student grade).
- **Session 4:** `session4_1_quadratic_roots.c` (quadratic equation roots)
  and `session4_2_railway_fare.c` (fare calculation).
- **Session 5:** `session5_1_read_until_negative.c` (input loop),
  `session5_2_skip_multiples_of_5.c` (loop control), and
  `session5_3_password_retry_goto.c` (retry flow using `goto`).
- **Session 6:** `session6_1_bookshelf_binary_search.c` (binary search),
  `session6_2_race_result_sort.c` (sorting), and
  `session6_3_traffic_light.c` (switch/selection).
- **Session 7:** `session7_1_discount_function.c` (functions and discounts),
  `session7_2_warehouse_revenue.c` (revenue calculation), and
  `session7_3_subjects_pass_average.c` (marks and averages).
- **Session 8:** `session8_1_contact_full_name.c` (string composition) and
  `session8_2_keyword_search.c` (text search).
- **Session 9:** `session9_1_seating_chart.c` (two-dimensional data),
  `session9_2_marks_matrix_addition.c` (matrix addition), and
  `session9_3_swap_balances_pointers.c` (pointers and swapping).
- **Session 10:** `session10_1_currency_swap_value_ref.c` (value versus
  reference-style parameter passing),
  `session10_2_atm_transactions_value_ref.c` (transaction functions and
  parameter passing), and
  `session10_3_hospital_function_prototypes.c` (function prototypes).
- **Session 11:** `session11_1_factorial_recursion.c` (recursion),
  `session11_2_books_structure.c` (structures), and
  `session11_3_bank_function_pointers.c` (function pointers).
- **Session 12:** `session12_1_employee_array_structure.c` (arrays of
  structures), `session12_2_student_structure.c` (student records), and
  `session12_3_payment_enum_union.c` (enums and unions).

 A few assignment programs
use illustrative rates or rules—read their source and adjust those values if
your lab prompt specifies something different.
