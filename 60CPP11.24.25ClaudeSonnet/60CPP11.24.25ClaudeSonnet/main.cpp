#include <iostream>
using namespace std;


//What is a template
//A template lets you write code that works with any data type (int, double, string, etc.)
//Think of it like a blank form that you can fill in with different types later.
//Note: A "method" is just another nane for a function that belongs to a class

template <class T>//The letter "T" is a placeholder for whatever data type you choose later
class NumberComparor {//This class compares two numbers two numbers
	T firstNumber, secondNumber;//Two variables that will store values of type T
public:
	//CONSTRUCTOR - This runs automatically when you create a NumberComparor object
	NumberComparor(T numA, T numB ) {//
		firstNumber = numA;//Store the first number
		secondNumber = numB;//Store second number
	}
	//Bigger method - // This will compare the two numbers and return the larger one
	T getBigger();//We're declaring it here but defining it below (outside the class)
};


//Defining the getBigger() Method outside the class
//Rule: When you define a template class method outside the class, you must:
//1.Write "template <class T>" again before the function
//2.Add "<T>" after the class name to show you're using the same T from the class

template <class T>//
T NumberComparor<T>::getBigger() {
	//This uses the ternary operator (? :) which is shorthand if-else statement
	//Format: (condition ? value_if_true : value_if_false)
	//Translation: "If firstNumber is bigger than secondNumber, return fistNumber; otherwise return secondNumber"
	return(firstNumber > secondNumber ? firstNumber : secondNumber);
	//
}

int main() {
	//Example 1: Using the template with integers
	NumberComparor <int>bp(69, 105);//Create a NumberComparaor that works with integers
	cout << bp.getBigger() << endl;//This will output 105 (the larger number)
	
	//Example 2: Using the template with decimals
	NumberComparor<double> bo(258, 105);//Create a NumberComparor that works with doubles
	cout << bo.getBigger();//This will output 258 (the larger number)

	//Key point: Notice we use <int> and <double> to tell c++ what type to use for T
	//This is how templates work - one class definition works for multiple data types
}

//Summary - Important rules for class templates:
//1. Write "template <class T>" before EVERY function you define outside the class
//2. Add "<T>" after the class name in the function definition (like NumberComparor<T>::getBigger)
//3.When creating objects, specify the data type in angle brackets(like NumberComparor<int>

