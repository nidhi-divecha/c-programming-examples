# C Programming Examples

Small C programs for first year engineering students. Each program uses an everyday example, such as a canteen bill, an ATM or a movie ticket.

There are 24 programs in 6 units. Every file has comments, a sample output and a small "Try this" task.

## Programs

### Unit 1: Fundamentals of C

| Program | What it does | What you learn |
|---|---|---|
| [01_welcome_card.c](unit-1-basics/01_welcome_card.c) | Prints a small welcome card | structure of a C program, printf |
| [02_canteen_bill.c](unit-1-basics/02_canteen_bill.c) | Finds the total bill for vada pav and tea | variables, constants, expressions, scanf |
| [03_minutes_to_hours.c](unit-1-basics/03_minutes_to_hours.c) | Changes minutes into hours and minutes | integer division, modulus operator % |
| [04_ladder_length.c](unit-1-basics/04_ladder_length.c) | Finds how long a ladder must be to reach a window | built-in function sqrt, header file math.h, double |

### Unit 2: Control Structures

| Program | What it does | What you learn |
|---|---|---|
| [01_electricity_bill.c](unit-2-control-structures/01_electricity_bill.c) | Finds an electricity bill using slabs | else-if ladder |
| [02_atm_menu.c](unit-2-control-structures/02_atm_menu.c) | A small ATM menu that repeats until you exit | switch, do while loop |
| [03_savings_goal.c](unit-2-control-structures/03_savings_goal.c) | Counts the months needed to save for a phone | while loop |
| [04_staircase.c](unit-2-control-structures/04_staircase.c) | Draws a staircase with stars | nested for loops |

### Unit 3: Functions

| Program | What it does | What you learn |
|---|---|---|
| [01_temperature.c](unit-3-functions/01_temperature.c) | Changes Celsius to Fahrenheit using a function | function prototype, call, definition, return value |
| [02_festival_discount.c](unit-3-functions/02_festival_discount.c) | Shows why call by value does not change the original | call by value, call by reference |
| [03_sum_of_digits.c](unit-3-functions/03_sum_of_digits.c) | Adds the digits of a number using recursion | recursive function, base condition |
| [04_visitor_counter.c](unit-3-functions/04_visitor_counter.c) | Counts visitors with a static variable | scope, auto and static storage classes |

### Unit 4: Arrays and Strings

| Program | What it does | What you learn |
|---|---|---|
| [01_rainfall.c](unit-4-arrays-and-strings/01_rainfall.c) | Finds the average rainfall and counts the heavy days | 1-dimensional array, for loop |
| [02_canteen_sales.c](unit-4-arrays-and-strings/02_canteen_sales.c) | Adds the sales of each item from a table | 2-dimensional array, nested loops |
| [03_palindrome.c](unit-4-arrays-and-strings/03_palindrome.c) | Checks if a word reads the same from both ends | string, strlen, comparing characters |
| [04_find_book.c](unit-4-arrays-and-strings/04_find_book.c) | Finds the position of a book code in a list | passing an array to a function, linear search |

### Unit 5: Pointers

| Program | What it does | What you learn |
|---|---|---|
| [01_house_address.c](unit-5-pointers/01_house_address.c) | Changes a variable through its address | pointer declaration, & and * operators |
| [02_walk_through_array.c](unit-5-pointers/02_walk_through_array.c) | Reads an array by moving a pointer | pointer arithmetic, pointer and array |
| [03_split_bill.c](unit-5-pointers/03_split_bill.c) | Gets two answers from one function | pointers as function parameters |
| [04_bonus_points.c](unit-5-pointers/04_bonus_points.c) | Adds bonus points to every score in an array | pointer to an array in a function |

### Unit 6: Structures and File Handling

| Program | What it does | What you learn |
|---|---|---|
| [01_movie_ticket.c](unit-6-structures-and-files/01_movie_ticket.c) | Keeps all details of a ticket together | structure declaration, initialization, dot operator |
| [02_shop_stock.c](unit-6-structures-and-files/02_shop_stock.c) | Finds the items that are running low | array of structures, structure and function |
| [03_recharge_phone.c](unit-6-structures-and-files/03_recharge_phone.c) | Updates a balance using a pointer to a structure | pointer to structure, arrow operator -> |
| [04_expense_diary.c](unit-6-structures-and-files/04_expense_diary.c) | Saves expenses in a file and reads them back | fopen, fprintf, fscanf, fclose |

## How to run a program

**In Dev-C++**

1. Open the program here and press the download button.
2. Open the file in Dev-C++.
3. Press F11 to compile and run.

**With GCC**

```
gcc 02_canteen_bill.c -o bill -lm
./bill
```

## How to learn from these

1. Read the program and guess the output.
2. Run it and check.
3. Change one line and see what happens.
4. Do the "Try this" task at the end of the file.

The prices and rates in these programs are only examples.

Made by [Nidhi Divecha](https://github.com/nidhi-divecha), Assistant Professor, Vidyavardhini's College of Engineering and Technology, Vasai.
