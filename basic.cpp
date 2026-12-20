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

