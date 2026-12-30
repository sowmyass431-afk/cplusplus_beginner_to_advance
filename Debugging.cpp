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

// A Strategy for Debugging

/*

Debugging: Finding and fixing errors in a program.
1. Code Inspection
- Reading code carefully to find bugs without running it.
- Example: If names print in reverse order, inspect sortNames() first.
2. Debugging Process
1. Reproduce the problem.
2. Run the program and gather information.
3. Repeat until you find the bug.
3. Reproducing a Problem
- Make the same bug happen consistently.
- Reproduction steps: Instructions to recreate the bug.
4. Homing in on Issues
- Narrow down the exact location of a bug.
- Check where the program works correctly and where it first behaves incorrectly.
- Investigate the code between those points.
Important Terms
Term	Meaning
Code inspection	Reading code to find bugs
Reproduce	Make a bug happen again
Homing in	Narrow down the bug location
Assumption	Something believed without verification
Remember: Don't randomly change code. Reproduce → Observe → Narrow down → Fix → Test.
*/

// Basic Debugging Tactics*******

/*

Debugging: Finding and fixing errors in a program.
1. Commenting out code
Temporarily disable a function or code block using // to check whether the bug disappears.
// doMaintenance();


Possible results:
- Bug disappears → commented code may be responsible.
- Bug remains → probably investigate other code.
- New bug appears → other code may depend on it.
Remember to uncomment the code after testing.
2. Validating code flow
Check whether functions are actually being called.

Use std::cerr to print debugging messages.
#include <iostream>

int getValue()
{
    std::cerr << "getValue() called\n";
    return 4;
}

int main()
{
    std::cerr << "main() called\n";

    std::cout << getValue() << '\n';

    return 0;
}


Important difference:
getValue    // Function name, not a function call
getValue()  // Calls the function


3. Printing variable values
When the output is incorrect, print variables to identify where their values change unexpectedly.
#include <iostream>

int add(int x, int y)
{
    std::cerr << "x = " << x << ", y = " << y << '\n';
    return x + y;
}

int main()
{
    int a{10};
    int b{20};

    int result{add(a, b)};

    std::cerr << "result = " << result << '\n';

    return 0;
}


Expected debugging output:
x = 10, y = 20
result = 30


4. std::cout vs std::cerr
std::cout	std::cerr
Normal output	Error/debug output
May be buffered	Unbuffered
Used for program results	Used for debugging information
5. Important example: --x
int x{4};
return --x;


--x decreases the value by 1 before returning it.

So it returns 3, not 4.
6. Why excessive print debugging is not ideal
- Clutters your code.
- Clutters program output.
- Requires adding and removing statements.
- Can introduce mistakes when removing debug code.
Later, learn to use your IDE's debugger and breakpoints.

*/

// example:
/*
#include<iostream>
int add(int x, int y){
    std::cerr<<"add () is being called \n "
    <<"x="<<x<<"\n"<<
    "y= "<<y<<'\n';
    return x+y;
}

int main(){
     std::cerr<<"main () is being is called \n";

     int a{};
     std::cout<<"Enter an number\n";
     std::cin>>a;
     int b{};
     std::cout<<"Enter an number b\n ";
     std::cin>>b;
     int result{add(a,b)};
     std::cout<<"The Result is : "<<result;
     return 0;


}

*/

// more debugging tactics

// ex:

/*
#include<iostream>
#define ENABLE_DEBUG  //we can make it commenting out like this //
int main(){
  # ifdef ENABLE_DEBUG
  std::cerr<<"main () is called\n";
  #endif
  std::cout<<"Hello world\n";
  return 0;
}
*/

// LOGGING EXAMPLE
/*
#include <iostream>
#include <fstream>

int main()
{
    std::ofstream log("logfile.txt");

    log << "DEBUG: main() started\n";

    int a{10};
    int b{20};

    log << "DEBUG: Variables initialized\n";

    int result{a + b};

    log << "DEBUG: Calculation completed\n";
    log << "DEBUG: Result = " << result << '\n';

    std::cout << "Result: " << result << '\n';

    log.close();

    return 0;
}
*/

// NOTES

/*
Conditional debugging
Use preprocessor directives to control whether debugging statements are compiled.
#include <iostream>

#define ENABLE_DEBUG

int main()
{
#ifdef ENABLE_DEBUG
    std::cerr << "DEBUG: main() called\n";
#endif

    std::cout << "Hello World\n";

    return 0;
}


To disable debugging, comment out:
// #define ENABLE_DEBUG


New concepts:
Syntax	Meaning
#define	Defines a macro
#ifdef	Checks whether a macro is defined
#endif	Ends the conditional section
2. What is a logger?
Logger: A system that records events and debugging information, usually in a file.

Example:
Logfile.txt

DEBUG: main() called
DEBUG: getUserInput() called
DEBUG: Calculation completed


Why use logging?
- Keeps debugging information separate from normal output.
- Helps investigate bugs later.
- Makes it easier to share error information with developers.
3. std::clog
C++ provides std::clog for logging messages.
#include <iostream>

int main()
{
    std::clog << "Application started\n";

    return 0;
}


By default, std::clog writes to the standard error stream, like std::cerr, but it is buffered.
4. Third-party logging libraries
The lesson introduces:
- plog — Lightweight logging library.
- spdlog — Faster, feature-rich logging library.
You don't need to install or learn these libraries now.
What should you actually learn?
Learn now
Important

- Understand #define, #ifdef, #endif.
- Understand conditional debugging.
- Understand what logging means.
- Know what std::clog does.
Skip for now
Optional

- Installing plog.
- Learning spdlog.
- Configuring external logging libraries.
*/








// Using an integrated debugger: Stepping


//ex: start debug this//
/*
#include <iostream>
int multiply(int a, int b)
{
    int result{a * b};
    return result;
}

int main()
{
    int x{5};
    int y{7};
    int answer{multiply(x, y)};
    std::cout << "The answer is : " << answer;
    return 0;
}
*/


//notes
/*
Using an Integrated Debugger: Stepping
Simple notes for VS Code:
1. Program state: Current values of variables, active functions and execution position.
2. Debugger: A tool to pause, control and inspect a running program.
3. Stepping: Running code one statement at a time.
4. Step Into (F11): Enter a function and execute it line by line.
5. Step Over (F10): Execute a function without entering it.
6. Step Out (Shift + F11): Finish the current function and return to the caller.
7. Step Back: Move backwards to a previous program state (not supported by every debugger).
8. Overstep: Accidentally move past the line you wanted to inspect. Restart debugging.
*/






// Using an Integrated Debugger: Running and Breakpoints****

/*
Simple notes (VS Code)
1. Run to Cursor: Runs the program until the line where you right-click, then pauses.
2. Continue (F5): Resumes execution until the program ends or another breakpoint is reached.
3. Start (F5): Starts a new debugging session from the beginning.
4. Breakpoint (F9): A marker that tells the debugger to pause at a particular line.
5. Set Next Statement (Jump to Cursor): Changes the next line of execution without undoing previous variable changes.
*/

//ex: to debug
/*
#include<iostream>
void  printValue(int value){
    std::cout<<"the value is : "<<value<<'\n';

}

int main(){
    
    printValue(5);
    printValue(6);
    printValue(7);
  return 0;
}
*/





// Watching variables (Simple notes) ****


/*
Main idea: A debugger lets you see the current value of a variable while your program is running, without adding extra cout statements.
*/

//EX:
/*
#include <iostream>

int main()
{
    int x{1};
    std::cout << x << ' ';

    x = x + 2;
    std::cout << x << ' ';

    x = x + 3;
    std::cout << x << ' ';

    return 0;
}


/*
2. Three ways to watch a variable
1. Hover: Move your mouse over x while debugging. VS Code shows its current value.
2. Watch window: Add x to the Watch section. Its value updates as you step through the program.
3. Locals: See all local variables currently available in the function.

Follow these steps:
1. Open the example program in VS Code.
2. Put a breakpoint on x = x + 2; by clicking beside its line number or pressing F9.
3. Press F5 to start debugging.
4. The yellow arrow stops at the breakpoint.
5. Look at the left sidebar and find VARIABLES.
6. Expand Locals. You should see x = 1.
7. Find WATCH in the same sidebar.
8. Click the + icon and type x. Press Enter.
Now press F10 to execute one line at a time and watch x change.
4. Understand the values
Program stage	Value of x
int x{1};	1
x = x + 2;	3
x = x + 3;	6
5. Watch expressions
You can also type an expression in the Watch section:
x + 2


If x = 6, the Watch window displays 8.
6. Important terms
- Watch: Monitor selected variables or expressions.
- Locals: View local variables in the current function.
- Hover: Quickly inspect a variable's current value.
- Break when value changes: Stop execution whenever a variable changes. This feature depends on debugger support; don't worry about it yet.
*/






// Using an integrated debugger: The Call Stack



// Main idea: The Call Stack shows which functions called other functions and which function is currently executing.


/*
How to see this in your VS Code



1. Open the example program.
2. Put a breakpoint inside function a() at std::cout.
3. Put another breakpoint inside function b() at std::cout.
4. Press F5.
5. Look at the left sidebar.
6. Find CALL STACK.
7. Expand it if necessary.
Now observe which functions appear as you press F5 and reach each breakpoint.


5. Important terms
Term	                   Meaning
Call Stack	       List of active function calls
Stack Frame	       Information about one active function call
Caller	           Function that calls another function
Callee	           Function being called
Return	           Function finishes and goes back to its caller

6. Remember this

- New function call → Added to the top of the Call Stack.
- Function returns → Removed from the Call Stack.
- Top entry → Currently executing function.
- Bottom entry → Usually main() in a normal program.
*/


//ex:
/*
#include <iostream>

void a()
{
    std::cout << "a() called\n";
}

void b()
{
    std::cout << "b() called\n";
    a();
}

int main()
{
    a();
    b();

    return 0;
}
    */








// Finding issues before they become problems



// Find mistakes early, before they become difficult to fix.

/*
1. How to avoid errors
The tutorial recommends:
1. Follow good programming practices.
2. Don't code when tired or frustrated.
3. Understand common mistakes.
4. Avoid very long functions.
5. Prefer the C++ standard library when possible.
6. Write useful comments.
7. Start with simple solutions.
8. Write readable code instead of clever code




2. Refactoring
Meaning: Changing the structure of your code without changing what the program does.

Why? Smaller functions are easier to understand and maintain.

Important: Change program behaviour OR restructure the code, then test it. Don't do both together.


3. Defensive programming
Meaning: Expect possible mistakes from users and handle them safely.

4. Testing functions
Testing means checking whether your function produces the expected result.
Here, testadd() checks the add() function with different inputs.
//EX:...
This is a basic form of unit testing.


5. Constraints: assert and static_assert
Sometimes a function expects certain conditions.

Example: A factorial function expects a non-negative number.

Constraints help check whether those expectations are satisfied.

The tutorial introduces:
- assert
- static_assert
You will study these properly in lesson 9.6. No need to learn their implementation now.
6. Static analysis tools
Meaning: Tools that inspect your source code to identify potential problems without running the program.

Examples:
Tool	Purpose
Compiler warnings	Find common coding mistakes
clang-tidy	Analyse C++ code
cppcheck	Find potential errors
cpplint	Check coding style
SonarLint	Identify code quality issues
Your compiler already performs some basic static analysis.

You are already using strict compiler warnings in your C++ setup, so continue with those.



7. Important vocabulary
Term	Simple meaning
Semantic error	Code runs but does something incorrect
Refactoring	Improving code structure without changing behaviour
Defensive programming	Anticipating misuse and handling it
Unit testing	Testing individual functions
Constraints	Checking assumptions or conditions
Static analysis	Checking code without executing it
Compiler warning	Compiler reports a possible problem*/
