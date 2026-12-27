<div align="center">

# 💻 C Language — Foundational Programs

### *A clean, hands-on collection of 26 classic C programs covering math, number theory, arrays, matrices, probability, and console patterns.*

[![Language: C](https://img.shields.io/badge/Language-C-00599C?style=for-the-badge&logo=c&logoColor=white)](#)
[![Programs: 26](https://img.shields.io/badge/Programs-26-2ea44f?style=for-the-badge)](#program-index)

</div>

---

## 📚 Program Index

### 🔢 Number Theory & Math
| Program | File |
| :--- | :--- |
| Armstrong Number Check | [`Armstrong_Number.c`](./Armstrong_Number.c) |
| Armstrong Numbers up to N | [`Finding_Armstrong_number_till_N.c`](./Finding_Armstrong_number_till_N.c) |
| Palindrome Number Check | [`Palindrome_number.c`](./Palindrome_number.c) |
| Palindrome Numbers (1 to N) | [`One_too_n_palindrome_number.c`](./One_too_n_palindrome_number.c) |
| Fibonacci Series | [`FIbonaaci_series.c`](./FIbonaaci_series.c) |
| Factorial of a Number | [`Factorial_of_a_number.c`](./Factorial_of_a_number.c) |
| GCD & LCM of Numbers | [`gcd_lcm_of_a_numbers.c`](./gcd_lcm_of_a_numbers.c) |
| Reverse of a Number | [`Reverse_of_a_number.c`](./Reverse_of_a_number.c) |
| Sum of Numbers | [`Sum_of_number.c`](./Sum_of_number.c) |
| Power of a Number | [`Power_of_a_number.c`](./Power_of_a_number.c) |
| Power (with & without `math.h`) | [`Power_of_a_Base_using_and_without_using_headerfile.c`](./Power_of_a_Base_using_and_without_using_headerfile.c) |
| Binary Number Conversion | [`Binary_number.c`](./Binary_number.c) |
| Quadratic Equation Solver | [`Quadratic_Equaation.c`](./Quadratic_Equaation.c) |
| Swap 2 Variables (with & without 3rd variable) | [`Swap_2_variable_using_&_without_using_third_variable.c`](./Swap_2_variable_using_&_without_using_third_variable.c) |

### 📊 Statistics, Probability, Matrices & Geometry
| Program | File |
| :--- | :--- |
| Addition of Two Matrices | [`Addition_of_2_Matrix.c`](./Addition_of_2_Matrix.c) |
| Union of Numbers | [`Union_Of_numbers.c`](./Union_Of_numbers.c) |
| Mean of Numbers | [`Mean_of_a_numbers.c`](./Mean_of_a_numbers.c) |
| Standard Deviation | [`Standerd_deviation.c`](./Standerd_deviation.c) |
| Probability of a Colour | [`Probability_of_a_colour.c`](./Probability_of_a_colour.c) |
| Rolling of a Dice | [`Rolling_of_a_dice.c`](./Rolling_of_a_dice.c) |
| Proper Triangle Check | [`Proper_triangle.c`](./Proper_triangle.c) |

### 🔺 Console Pattern Programs
| Program | File |
| :--- | :--- |
| Right Angle Pyramid | [`Right_angle_pyramid.c`](./Right_angle_pyramid.c) |
| Reverse Right Angle Pyramid | [`Reverse_right_angle_pyramid.c`](./Reverse_right_angle_pyramid.c) |
| Opposite Right Angle Pattern | [`opposite_right_angle.c`](./opposite_right_angle.c) |
| Number Pattern Program | [`Number_pattern_program.c`](./Number_pattern_program.c) |
| Number Pattern Variation | [`Number_pattern_something_new.c`](./Number_pattern_something_new.c) |

---

## 🚀 Compile & Run Any Program

Using **GCC**:

```bash
gcc Armstrong_Number.c -o armstrong
./armstrong
```

For programs using `math.h` (such as `Quadratic_Equaation.c` or `Standerd_deviation.c`) on Linux/macOS, link the math library with `-lm`:

```bash
gcc Standerd_deviation.c -lm -o stddev
./stddev
```