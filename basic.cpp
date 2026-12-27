/*#include<iostream>
int main(){
    std::cout<<"HELLO WORLD !";
    
    return 0;
    
}*/
//this is a first program hello world👆



//comments
// #include<iostream>
//this is a comment lesson
// int main()
    // {
     /*std::cout<<"Hello world !";
     std::cout<<"for a cs student cs fundamental,mathematics programming language is important";*/
     

     //this is called good comment what how and why
     /*this is describing what are things cse student need to study and adding value */

     //this line is not execute
    //  std::cout<<"I am a cse student";
// }



/*
#include <iostream>

int mai()
{
    // Direct initialization (parentheses)
    int age(20);
    std::cout << age << '\n';

    // Direct-list initialization (braces) - preferred  thsi will prevent narrow converting 
    int ages{20};
    std::cout << ages << '\n';

    // Copy initialization//assignments
    int myAge = 22;
    std::cout << "My age is " << myAge << '\n';

    // Value initialization (zero)
    int marks{};
    std::cout << "Initial marks: " << marks << '\n';

    return 0;
}*/

//introduction to the iostream,cin,cout
// #include<iostream>
// int main(){
//     int x{};
//     int y{};
//     int z{};
//     std::cout<<"Enter an number"<<"\n";
//     std::cin>>x;
//     std::cin>>y;
//     std::cin>>z;
//     std::cout<<"you entered is "<<x<<","<<y<<",and "<<z;
//   return 0;
// }

// int pp(){
//     std::cout<<"hi";
//     return 0;
// }



//about function
/*We give the compiler information about the function before main(). This is called a function declaration (or function prototype).*/

/*
1. Do we need to declare every function?

No. It depends on where you define the function.

Case 1: Define before main()

You don't need a separate declaration.
#include <iostream>

void greet()
{
    std::cout << "Hello\n";
}

int main()
{
    greet();  // Call
    return 0;
}


Case 2: Define after main()

You need a declaration before calling it.
#include <iostream>

void greet();  // Declaration

int main()
{
    greet();  // Call
    return 0;
}

void greet()  // Definition
{
    std::cout << "Hello\n";
}


Remember this table
Function position	Declaration needed?	Call needed to execute?
Before main()	No separate declaration	Yes
After main()	Yes	Yes


*/





//initialization
/*

Practical 1: Observe initialization

*/


/*
#include<iostream>
int main(){
    int x{};
    std::cout<<"the initial number is : "<<x<<'\n';
    x=20;
    std::cout<<"the updated number is : "<<x;
    return 0;
}*/

//output:
// the initial number is : 0
// the updated number is : 20



//Practical 2: Observe undefined behavior (theory demonstration only)
// This is an example from the lesson. Do not use this as a programming habit.

/*
#include<iostream>
int main(){
    int x;
    std::cout<<"the number is : "<<x;
    return 0;
}
*/

//output:
/*Your compiler may warn or stop compilation because you have warning flags and -Werror enabled.

Don't try to force this program to compile. The important point is to understand why the code is unsafe.*/











// Keywords and naming identifiers



//Valid identifiers-naming the functions  and variable 
//one simple line "We cant use variables and function as a reserved keyword"
/*
#include <iostream>

int main()
{
    int studentAge{20};
    int totalMarks{450};
    int subject_count{6};

    std::cout << "Student age: " << studentAge << '\n';
    std::cout << "Total marks: " << totalMarks << '\n';
    std::cout << "Subject count: " << subject_count << '\n';

    return 0;
}

*/



//case senstive
/*
#include<iostream>
int main(){
    int age{20};
    int Age{20};
    std::cout<<"An age is "<<Age<<"\n";
    std::cout<<"An age is "<<age;
}
*/

//Identify invalid names
/*
int student_age{};//snake case//conventional
int studentAge{70};//camel case//conventional
// int 3marks{};   // Invalid: starts with number
// int my age{};   // Invalid: contains space
// int return{};   // Invalid: keyword
int MyVariableName;     // unconventional (should start with lower case letter)
int MyFunctionName();   // unconventional (should start with lower case letter)
*/






//Whitespace and basic formatting

//poorly formates//sometimes it eroo
/*
#include<iostream>
int main(){int age{20};int marks{85};std::cout<<"Age: "<<age<<'\n';std::cout<<"Marks: "<<marks<<'\n';return 0;}*/


//well formated
/*
#include <iostream>

int main()
{
    int age{20};
    int marks{85};

    std::cout << "Age: " << age << '\n';
    std::cout << "Marks: " << marks << '\n';

    return 0;
}
*/

// Practical 2: Observe whitespace inside strings

/*
#include <iostream>

int main()
{
    std::cout << "Hello world\n";
    std::cout << "Hello     world\n";

    std::cout << "Good " 
                 "morning\n";

    return 0;
}
*/






//introduction to literals and operators

/*
#include<iostream>
int main()
{
    //Literals
    std::cout<<5<<"\n";


    int a{5};
    int b{10};

    //airthemtic operations
    std::cout<<"Addition is : "<<a+b<<"\n";
    std::cout<<"Addition is : "<<a-b<<"\n";
    std::cout<<"Addition is : "<<a*b<<"\n";
    std::cout<<"Addition is : "<<a/b<<"\n";



    //side effects
    a=20;
    std::cout<<a-b<<'\n';
    std::cout<<a;


    //chaining operator
    std::cout << "Chaining: " << 2 * 3 + 4 << '\n';
    // - Literal: fixed value directly wrritten 
// - Variable: named memory location whose value can change. 

}
*/




// Introduction to expressions
/*
#include <iostream>

int main()
{
    // Expression using literals
    int a{ 10 + 5 };

    // Expression using variables
    int b{ a - 5 };

    // Assignment expression statement
    a = 20;

    // Display results
    std::cout << "a: " << a << '\n';
    std::cout << "b: " << b << '\n';
    std::cout << "Addition: " << 10 + 5 << '\n';
    std::cout << "Compound expression: " << 2 * 3 + 4 << '\n';

    return 0;
}
*/
//differnce about expression and statement
// int x{ 2 + 3 }; = complete statement.
// {2+3}=expression
//expression example
// x = 5; is useful because it changes x.
// - 4 + 5 = subexpression.
// - x = subexpression.
// - x = 4 + 5 = full expression


// Compound expression
/*
A compound expression contains two or more operators.

Example:
x = 4 + 5;

It contains:
- = assignment operator.
- + addition operator.
Therefore, it is a compound expression.
*/








// Developing your first program


//GOOD PRACTICE
/*
#include<iostream>
int main()
{
    std::cout<<"Ennter an integer number :"<<'\n';

    int x{};

    std::cin>>x;//storing and recieving 
    
    std::cout<<"double the number is :"<<x*2<<'\n';//displaying and calculation result


}
*/



// BAD PRACTICE
/*
The not-good solution

#include <iostream>

// worst version
int main()
{
	std::cout << "Enter an integer: ";

	int num{ };
	std::cin >> num;

	num = num * 2; // double num's value, then assign that value back to num

	std::cout << "Double that number is: " << num << '\n';

	return 0;
}
*/




//introductions to functions
/*
#include <iostream>

void greet()
{
    std::cout << "Hello! Welcome to C++\n";
}

void showGoal()
{
    std::cout << "My goal is to become a software engineer\n";
}

int main()
{
    std::cout << "Starting program\n";

    greet();
    showGoal();
    greet();

    std::cout << "Ending program\n";

    return 0;
}
*/




// Function return values (value-returning functions)
/*
#include<iostream>
int square(){
    int x{},y{};
    std::cout<<"Enter a number\n";
    std::cin>>x>>y;
    int result=x+y;
     return result;

}
int main()
{
    std::cout<<"Starting\n";
    int answer({square()});
    std::cout<<"The answer is : "<<answer;
    return 0;
}
*/



//  Void functions (non-value returning functions)
/*
#include<iostream>
void name(){
    std::cout<<"cpluscplus langauage\n";

}
void show_name(){
    std::cout<<"from learning websites";
    // return 5;//error because void is there
}

int main(){
    name();
    show_name();
    // std::cout<<show_name();//it will show error
}
*/






// Introduction to function parameters and arguments

// You can directly pass one function's returned value into another function.
/*
#include<iostream>
int get_number(){
    return 10;
}
void printNumber(int x){
    std::cout<<x*2;
}
int main(){
    printNumber((get_number()));
    return 0;
}
*/



/*
#include<iostream>
int double_num(int x){
    return x*2;
}

int main(){
    int num{};
    std::cout<<"Enter an number\n";
    std::cin>>num;
    // double_num(num); if we dont put std::cout printing output it doesnt print
    std::cout<<double_num(num);
    return 0;
}
*/


/*
#include<iostream>

int add(int x,int y){
   return x+y;
}
int main(){

    std::cout<<add(6,7);
    return 0;

}
*/





//Introduction to local scope


/*
#include<iostream>
void showNumber(int x){
    int y{5};
    std::cout<<"function is starting\n";
    std::cout<<"the x value is "<<x<<std::endl;
    std::cout<<"The value of y is "<<y<<std::endl;
    x=100; 
}
int main(){
    int x{78};
    int y{890};
    showNumber(x);
    std::cout<<"Inside main\n";
    std::cout<<"x="<<x<<"\n";
    std::cout<<"y="<<y<<"\n";
    return 0;
}*/


//why functions are imporatnt and how to use them effectively


/*
#include<iostream>
int get_number(){
    int num{};
    std::cout<<"Enter an number ";
    std::cin>>num;
    return num;
}
    int calculate_dub_num(int num){
        return num*2;

    }
    void print_result(int resul){
        std::cout<<"The result is "<<resul<<'\n';

    }
    int main(){
        int number{get_number()};
        int result{calculate_dub_num(number)};
        print_result(result);
        return 0;
    }
*/

/*
Write these 8 points:
1. Functions divide large programs into smaller, manageable tasks.
2. Organization – makes code easier to understand.
3. Reusability – write once, call multiple times.
4. Testing – smaller functions are easier to test and debug.
5. Extensibility – modify code in one place.
6. Abstraction – use a function without knowing its internal implementation.
7. A function should generally perform one task.
8. Refactoring – splitting or restructuring code to improve readability and maintainability.
*/








//  Forward declarations and definitions

/*
1. Forward declaration: Tells the compiler about a function before its definition.
2. Function prototype: Another name for a function declaration.
3. Syntax: int add(int x, int y);
4. A function declaration has no body and ends with a semicolon.
5. A function definition contains the actual function body.
6. Forward declarations allow functions to be called before their definitions.
7. Declaration tells the compiler; definition provides implementation.
8. A missing function definition can cause a linker error if the function is called.
9. ODR: One Definition Rule – avoid defining the same function or variable twice in the same scope.
*/


// #include <iostream>

// Forward declaration/function prototype/functionṇ declaration

/*
int multiply(int x, int y);

int main()
{
    int result{ multiply(5, 4) };//function call

    std::cout << "Result: " << result << '\n';

    return 0;
}

// Function definition
int multiply(int x, int y)
{
    return x * y;
}
*/






// Programs with multiple code files




/*

#include<iostream>

int multiply(int x,int y);
int main()
{
    int result {multiply(10,6)};
    std::cout<<"The Result is "<<result;
    return 0;//To tell th ec omplikler to suceesfully done(0 has 2 meaning success and failure)
}

*/









// Naming collisions and an introduction to namespaces


/*

#include<iostream>

using namespace std;


namespace calculate{
    int double_num(){
    int value_a{};
    cout<<"Enter an number\n";
    cin>>value_a;
    return value_a*2;
    }
}
namespace calculates{
    int double_num(){
    int value_a{};
    cout<<"Enter an number\n";
    cin>>value_a;
    return value_a*3;
    }

}


int main(){
    int double_nums{calculate::double_num()};
    cout<<"The double number is "<<double_nums<<endl;
    
    int trice_num{calculates::double_num()};
    cout<<"the trice number is "<<trice_num;
       return 0;                         //   1112 |     operator>>(_Istream&& __is, _Tp&& __x) operator 0  doent written thats y error
    
}

*/

/*
Write these 8 points:
1. Naming collision: Two identifiers have the same name and cause ambiguity.
2. Scope: Region of code where an identifier can be accessed.
3. Namespace: A named scope used to organize identifiers and prevent naming collisions.
4. Global namespace: Namespace containing names declared outside other namespaces, classes and functions.
5. std: Standard namespace containing C++ standard library names.
6. ::: Scope resolution operator.
7. Qualified name: Name accessed using a namespace prefix, e.g. std::cout.
8. Best practice: Prefer std::cout instead of using namespace std;
*/







//using namespace avoid std (std also one of the name space)


/*
#include <iostream>

using namespace std;//but this is avoid it introduce naming conflict

int main()
{
    cout << "Hello\n";
    return 0;
}

*/












//  Introduction to the preprocessor

// Remember: Breaking a naming convention doesn't cause a compiler error. Breaking an actual language rule can.



/*
#include<iostream>

#define MY_NAME "Sowmya S S"

#define SHOW_MESSAGE

int main()
{
     std::cout << "My Name is : " << MY_NAME << '\n';

     #ifndef SHOW_MESSAGE

     std::cout<<"this will not print \n";

     #endif

     #ifndef SHOW_MESSAGE_1

     std::cout<<"This will  print"<<'\n';
     
     #endif
     
 #if 0

 std::cout<<"This message will not appear";

 #endif 
  
}

*/


/*
#include<iostream>

void foo()
{
#define MY_NAME "Sowmya"
}

int main()
{
    std::cout << MY_NAME;
}
*/




//notes
/*
1. What is a preprocessor?
A preprocessor is a program that processes your C++ source file before compilation.

The order is:
Source code (.cpp)

Preprocessor

Processes directives such as #include and #define

Translation unit

Compiler

Object files → Linker → Executable


A translation unit is usually one .cpp file together with all the header files it includes.
2. Preprocessor directives
Directives are instructions that:
- Start with #.
- End with a newline, not a semicolon.
- Tell the preprocessor to perform a task.
Examples: #include, #define, #ifdef.

Important: using namespace std; is a using-directive, not a preprocessor directive.
3. #include
You have already used this:
#include <iostream>


The preprocessor replaces this directive with the contents of the included file.

That's how your program gets access to features such as std::cout and std::cin.
4. #define — Macros
A macro is a rule that replaces text before compilation.

Example:
#include <iostream>

#define MY_NAME "Sowmya"

int main()
{
    std::cout << MY_NAME << '\n';
    return 0;
}


The preprocessor replaces MY_NAME with "Sowmya".

Output:
Sowmya


Important points:
- Macro names are conventionally uppercase.
- Don't put a semicolon after #define.
- Avoid macros with replacement text when possible; normal C++ features are usually safer.
5. Conditional compilation
This lets you include or exclude code before compilation.

#ifdef — compile the code if the macro is defined.
#define PRINT_JOE

#ifdef PRINT_JOE
    std::cout << "Joe\n";
#endif


Output: Joe

#ifndef — compile the code if the macro is NOT defined.
#ifndef PRINT_BOB
    std::cout << "Bob\n";
#endif


If PRINT_BOB has not been defined, it prints Bob.

#endif — marks the end of the conditional section.
6. #if 0 and #if 1
These are useful for temporarily disabling or enabling blocks of code.
#if 0
    std::cout << "This will not compile\n";
#endif


- #if 0 → excludes the block.
- #if 1 → includes the block.
Useful when temporarily disabling code containing multi-line comments.
7. Scope of #define
Important difference from normal C++ variables:

The preprocessor processes directives from top to bottom, file by file. It doesn't understand C++ function scopes.

For example:
void foo()
{
#define MY_NAME "Sowmya"
}

int main()
{
    std::cout << MY_NAME;
}


Even though #define appears inside foo(), the macro is available later in that same file.

A macro defined in main.cpp does not automatically affect function.cpp. Each source file is preprocessed separately.
Notebook notes
Write these 9 points:
1. Preprocessor processes source code before compilation.
2. Translation unit = .cpp file + included header files.
3. Preprocessor directives start with # and end with a newline.
4. #include inserts the contents of an included file.
5. #define creates a macro for text replacement.
6. Macro names are conventionally uppercase with underscores.
7. #ifdef checks whether a macro is defined.
8. #ifndef checks whether a macro is not defined.
9. #if 0 excludes code; #if 1 includes code.

*/










// Header guards in C++


/*
#include <iostream>
#include "add.h"
#include "add.h"

int main()
{
    std::cout << add(10, 20);
    return 0;
}
*/


//instead of this we can use


/*
1. add.h
#pragma once

int add(int x, int y);


That's all. Remove the traditional header guard.
2. add.cpp
#include "add.h"

int add(int a, int b)
{
    return a + b;
}


3. basic.cpp
#include <iostream>
#include "add.h"
#include "add.h"

int main()
{
    std::cout << add(10, 20);
    return 0;
}


4. Compile and run
g++ basic.cpp add.cpp -o program.exe
.\program.exe

*/




/*
Header guards in C++
Today you're learning how to prevent the same header file's contents from being included multiple times in one source file.
1. What is the problem?
Suppose you have three files:
- square.h
- wave.h
- main.cpp
Without a guard, the contents of square.h can be copied twice into main.cpp. If those contents contain a function definition, you get a redefinition error.
2. What is a header guard?
A header guard is a preprocessor mechanism that prevents repeated inclusion of the same header's contents within one translation unit.
#ifndef ADD_H
#define ADD_H

int add(int x, int y);

#endif
Directive	Meaning
#ifndef ADD_H	If ADD_H is not defined
#define ADD_H	Define ADD_H
int add(...)	Include this declaration
#endif	End the condition
3. How does it actually work?
First inclusion
Is ADD_H defined?
No
#define ADD_H
Header contents included
Second inclusion
Is ADD_H defined?
Yes
Header contents skipped
Think of ADD_H as a flag that tells the preprocessor: "This header has already been included."
4. Practical program — three files
add.h
#ifndef ADD_H
#define ADD_H

int add(int x, int y);

#endif
add.cpp
#include "add.h"

int add(int x, int y)
{
    return x + y;
}
main.cpp
#include <iostream>
#include "add.h"
#include "add.h"

int main()
{
    std::cout << add(10, 20);
    return 0;
}
Notice that I intentionally included add.h twice. The header guard prevents its contents from being processed twice.

Compile:
g++ -std=c++23 -Wall -Wextra *.cpp -o program.exe
.\program.exe
Output:
30
5. Alternative — #pragma once
Instead of writing three directives, you can write:
#pragma once

int add(int x, int y);
Traditional header guard	#pragma once
Standard C++ preprocessor directives	Compiler-supported extension
More lines	One line
Requires a unique macro name	No macro name needed
Both work with your GCC compiler. Learn traditional guards first so you understand the mechanism.
6. Important limitation
Header guards prevent repeated inclusion within one translation unit, not across all .cpp files.

If you put an ordinary non-inline function definition in a header and include it in two .cpp files, you can still get a multiple-definition linker error.

For now, follow this rule:
- .h → declarations and header guards.
- .cpp → function definitions.
7. Short notebook notes
- Header guard = include guard.
- Prevents repeated inclusion of header contents.
- Uses #ifndef, #define, #endif.
- Guard names should be unique.
- #pragma once is an alternative.
- Header guards do not solve every multiple-definition error.
Your practical task: Create add.h, add.cpp, and main.cpp yourself. Include add.h three times in main.cpp and check whether the program still runs.*/












//  How to design your first programs



/*
How to design your first programs
The main lesson: plan what your program should do before you start writing C++. Break the problem into small tasks, put them in order, then implement and test one at a time. Pasted text(20261226-062448).txt

The 5 design steps
Step	What you do
1. Define your goal	Describe what the user should be able to do in one or two sentences.
2. Define requirements	List what the program must do and any constraints. Focus on what, not how.
3. Choose tools and a backup plan	Decide where you'll run it, what tools you'll use and how you'll back up your code.
4. Break down the problem	Split difficult tasks into smaller tasks that can become functions.
5. Order the tasks	Decide which task must happen first, second and so on.
Pasted text(20261226-062448).txt
Top-down vs. bottom-up
- Top-down: Start with the whole problem and split it into smaller tasks.
- Bottom-up: Start with small tasks and group related ones into larger tasks. Pasted text(20261226-062448).txt
For the lesson’s calculator example, the top-down plan looks like this:
Calculator
├── Get first numberzzzz
├── Get operation
├── Get second number
├── Calculate result
└── Print result


How to start coding
First, outline main() with comments. You don't need to implement everything yet. Pasted text(20261226-062448).txt

int main()
{
    // Get first number
    // Get operation
    // Get second number
    // Calculate result
    // Print result

    return 0;
}


Then implement the first task. For each function:
1. Decide its inputs and return type.
2. Write the function.
3. Compile and test it.
4. Move to the next task. Pasted text(20261226-062448).txt
Short notebook notes
- Start with a simple working version.
- Add features gradually.
- Test each piece before moving on.
- Back up code somewhere other than the same storage device.
- Make code easy to maintain before worrying about small performance improvements. 



*/












// C++ summary and quiz




/*
This chapter is about functions, parameters, return values, scope, multiple files and header files.

The three quiz questions build on the same program. Try them in order rather than writing three completely different programs. Pasted text(20261226-064038).txt

1. What you learned
Concept	Simple meaning
Function	A reusable block of code that performs a task.
Function call	Asking the program to execute a function.
Caller	The function that calls another function.
Callee	The function being called.
Return type	The type of value a function returns.
Return value	The actual value sent back to the caller.
void	The function does not return a value.
Parameter	A variable that receives a value inside a function.
Argument	The actual value passed to a function.
Pass by value	Passing a copy of a value to a parameter.
Early return	Returning before the last statement of a function.
Local variable	A variable defined inside a function or block.
Scope	Where a variable can be accessed by its name.
Lifetime	How long a variable exists during execution.
DRY	Don't Repeat Yourself.
Forward declaration	Telling the compiler about a function before its definition.
Header file	A file commonly used to share declarations.
Header guard	Prevents repeated inclusion of a header in the same translation unit.
Namespace	Groups names to help avoid naming collisions.
Preprocessor	Processes directives such as #include before compilation.
These are the main concepts from the chapter review. Pasted text(20261226-064038).txt


*/











// Syntax and Semantic Errors


/*
This lesson teaches you two major types of programming errors and how to identify them.

The important point: Not every error means your code is written incorrectly according to C++ syntax. Sometimes the code compiles successfully but produces the wrong result.
1. Syntax errors
Meaning: You broke the grammar or structure of C++.

Think of it like writing an English sentence with incorrect grammar.

Examples:

Wrong:
int main()
{
    std::cout << "Hello"
    return 0;
}


Problem: Missing semicolon after std::cout.

Correct:
int main()
{
    std::cout << "Hello";
    return 0;
}


Other common syntax errors:
Mistake	Example
Missing semicolon	int x = 10
Missing bracket	int main(
Invalid variable name	int 1number;
Invalid operator	x +++ y
Compiler catches these
The compiler reports errors so you can correct them.
2. Semantic errors
Meaning: Your code may follow C++ syntax, but something is wrong with its meaning or behavior.

There are two important situations.
A. Compile-time semantic errors
The compiler catches certain rule violations.

Example:
int main()
{
    int x = 10;

    5 = x;

    return 0;
}


Why is this wrong?

You cannot assign a value to the literal 5. You can assign a value to a variable.

Another example:
int main()
{
    return "hello";
}


The function expects an int, but you're returning a string literal.
B. Runtime semantic errors
The program compiles, but something goes wrong when it runs.

Example 1: Division by zero
int main()
{
    int a{10};
    int b{0};

    std::cout << a / b;

    return 0;
}


This invokes undefined behavior for integer division.

Example 2: Wrong calculation
int add(int x, int y)
{
    return x - y; 
}


You intended addition but accidentally used subtraction.

Calling:
std::cout << add(5, 3);


Output:
2


Expected output:
8


The code compiles, but the logic is incorrect.

Example 3: Unreachable code
int main()
{
    return 0;

    std::cout << "Hello";
}


The print statement never executes because the function already returned.
3. Syntax vs Semantic errors
Feature	Syntax error	Semantic error
Meaning	Incorrect C++ grammar	Incorrect meaning or behavior
Compiler detects it?	Yes	Some types
Program compiles?	Usually no	Sometimes yes
Example	Missing ;	Using - instead of +
4. Practical exercise
Try these three examples in VS Code.

Exercise 1 – Syntax error
#include <iostream>

int main()
{
    std::cout << "Hello"
    return 0;
}


Find and fix the error.

Exercise 2 – Semantic error
#include <iostream>

int main()
{
    int age{20};

    10 = age;

    return 0;
}


Why does this fail?

Exercise 3 – Logic error
#include <iostream>

int multiply(int a, int b)
{
    return a + b;
}

int main()
{
    std::cout << multiply(5, 3);
    return 0;
}


It prints 8, but we expected 15. Fix it.
5. Remember these three things
- Syntax error: You wrote invalid C++.
- Semantic error: Your code violates a rule or doesn't mean/do what you intended.
- Debugging: Finding and fixing errors in your program.


*/










































