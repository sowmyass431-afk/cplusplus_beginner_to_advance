// Introduction to Fundamental Data Types



/*
Let's understand this from zero. This lesson explains how computers store information and how C++ understands that information.
1. Bits and bytes
A computer stores information using two values: 0 and 1.
- Bit: Smallest unit of memory. It can hold either 0 or 1.
- Byte: A group of 8 bits.
- Memory address: A number used to identify a particular location in memory.
Example:
One byte = 8 bits
0

1

0

0

0

0

0

1


Eight binary digits (bits)
Remember: Modern computers generally use 8 bits per byte.
2. What is a data type?
A data type tells C++ what kind of value a variable stores and how to interpret it.

Example:
int age {20};
double price {99.50};
char grade {'A'};
bool isPassed {true};


Data type	Meaning	Example
int	Whole number	20
double	Decimal number	99.50
char	Single character	'A'
bool	True or false	true
3. How does a computer store a value?
Suppose you write:
int number {65};


The computer stores the value as bits.

65 → 01000001 (binary representation using 8 bits).

When C++ reads the value, it interprets those bits as the integer 65.

You don't need to convert values into bits yourself. The compiler and CPU handle that work.
4. Fundamental data types
These are the basic types provided by C++.
Type	Purpose
int	Whole numbers
short	Short integer type
long	Long integer type
long long	Longer integer type
float	Decimal numbers
double	Decimal numbers with greater precision than float
long double	Extended floating-point type
bool	true or false
char	Character
wchar_t	Wide character
char8_t	UTF-8 character type
char16_t	UTF-16 character type
char32_t	UTF-32 character type
void	No type
std::nullptr_t	Null pointer type
Don't memorize everything today. You'll study these types in the upcoming lessons.
5. Integer vs Integral
This distinction is important.
- Integer: Whole numbers such as -5, 0, 10.
- Integral: A C++ category that includes integer types, bool, and character types.
For example:
int age {20};
bool passed {true};
char grade {'A'};


All three are integral types, but only int is a standard integer type.
6. Three sets of C++ types
1. Fundamental types — basic types such as int, double, char.
2. Compound types — more complex types, including custom types.
3. Standard library types — types provided by the C++ standard library.
Example: std::string is a standard library type, not a fundamental type.
7. Important terminology
Term	Simple meaning
RAM	Temporary memory used by running programs
Bit	0 or 1
Byte	8 bits
Data type	Tells C++ how to interpret data
Fundamental type	Basic built-in C++ type
Integral type	Integer-like type category
_t suffix	Common naming convention indicating a type
*/








// Void


/*
This lesson is short. The main thing to understand is that void means no type or no value.
1. What is void?
void means nothing / no type.

Example:
void value; // ERROR


Why is this wrong?

Because you cannot create a variable with type void.

Remember from the previous lesson: void is an incomplete type. The compiler cannot determine how much memory an object of type void would need.

Incomplete type: A type that has been declared but does not have enough information to create an object.
2. void in functions
This is the most important use.

void tells C++ that a function does not return a value.

Example:
#include <iostream>

void writeValue(int x)
{
    std::cout << "Value: " << x << '\n';
}

int main()
{
    writeValue(10);
    return 0;
}


Output:
Value: 10


Understand:
- void = function returns nothing.
- int x = function receives an integer.
- writeValue(10) = calls the function with 10.
- The function prints 10 but doesn't return a value.
Can a void function return a value?
No.
void noReturn()
{
    return 5; // ERROR
}


A void function cannot return 5.
3. Function without parameters
Look at this:
int getValue(void)
{
    int x{};
    std::cin >> x;
    return x;
}


Here, void means the function takes no parameters.

But in modern C++, we write:
int getValue()
{
    int x{};
    std::cin >> x;
    return x;
}


Best practice
 Use empty parentheses () instead of (void) when a function takes no parameters.
4. Other use of void
C++ also uses void with pointers. This is an advanced topic covered later in LearnCpp lesson 19.5.

You don't need to study it now.
5. Difference between int and void
int function	void function
Returns an integer	Returns no value
Can use return 5;	Cannot use return 5;
Example: int add()	Example: void print()
*/







// LearnCpp 4.3 — Object Sizes and the sizeof Operator


/*
This lesson explains how much memory each variable uses and how to check it using sizeof.

Let's understand it step by step.
1. What is object size?
An object is a variable created in memory.

Different data types use different amounts of memory.

For example:
int age {20};
double price {99.50};
char grade {'A'};


Each variable occupies some memory.
- char typically uses 1 byte.
- int typically uses 4 bytes.
- double typically uses 8 bytes.
Remember: Object size depends on its data type and the system.
2. How do bits determine possible values?
Remember:
- 1 bit = 2 possible values (0 or 1)
- 2 bits = 4 possible combinations
- 3 bits = 8 possible combinations
- 8 bits = 256 possible combinations
Formula:
\[
\text{Possible combinations} = 2^n
\]

Here, n = number of bits.
Bits	Combinations
1	2
2	4
3	8
8	256
16	65,536
32	4,294,967,296
Therefore:
- 1 byte = 8 bits = 256 possible combinations.
- 2 bytes = 16 bits = 65,536 possible combinations.
Note: These are possible bit patterns, not necessarily the number of positive values a signed integer can represent.
3. Why does object size matter?
Two reasons:
1. Storage capacity: More bits can represent more unique values.
2. Memory usage: Every object takes up some memory while it exists.
Example:

Imagine a program creates one million objects.

Using 8 bytes per object requires more memory than using 1 byte per object.

However, don't unnecessarily focus on saving memory. Write readable, maintainable code first.
4. Fundamental data type sizes
The C++ standard does not require every computer to use exactly the same sizes.

These are typical sizes:
Data type	Typical size
bool	1 byte
char	1 byte
short	2 bytes
int	4 bytes
long	4 or 8 bytes
long long	8 bytes
float	4 bytes
double	8 bytes
long double	8, 12 or 16 bytes
Your results may differ depending on the compiler and system.
5. What is sizeof?
sizeof is an operator in C++ that tells us how many bytes an object or data type occupies.

Syntax:
sizeof(data_type);


Example:
#include <iostream>

int main()
{
    std::cout << sizeof(int) << '\n';
    std::cout << sizeof(double) << '\n';
    std::cout << sizeof(char) << '\n';

    return 0;
}


Typical output:
4
8
1


Meaning:
- sizeof(int) = 4 bytes.
- sizeof(double) = 8 bytes.
- sizeof(char) = 1 byte.
You can also use sizeof with variables
int x {10};

std::cout << sizeof(x);


Output:
4


Both sizeof(int) and sizeof(x) give the size of the integer object here.

*/

/*
#include <iomanip> // for std::setw (which sets the width of the subsequent output)
#include <iostream>
#include <climits> // for CHAR_BIT

int main()
{
    std::cout << "A byte is " << CHAR_BIT << " bits\n\n";

    std::cout << std::left; // left justify output

    std::cout << std::setw(16) << "bool:" << sizeof(bool) << " bytes\n";
    std::cout << std::setw(16) << "char:" << sizeof(char) << " bytes\n";
    std::cout << std::setw(16) << "short:" << sizeof(short) << " bytes\n";
    std::cout << std::setw(16) << "int:" << sizeof(int) << " bytes\n";
    std::cout << std::setw(16) << "long:" << sizeof(long) << " bytes\n";
    std::cout << std::setw(16) << "long long:" << sizeof(long long) << " bytes\n";
    std::cout << std::setw(16) << "float:" << sizeof(float) << " bytes\n";
    std::cout << std::setw(16) << "double:" << sizeof(double) << " bytes\n";
    std::cout << std::setw(16) << "long double:" << sizeof(long double) << " bytes\n";

    return 0;
}

*/

//ex:
/*

#include <iostream>

int main()
{
    int x{};
    std::cout << "x is " << sizeof(x) << " bytes\n";

    return 0;
}
*/
