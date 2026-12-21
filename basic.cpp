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


#include <iostream>

// Forward declaration/function prototype/functionṇ declaration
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



