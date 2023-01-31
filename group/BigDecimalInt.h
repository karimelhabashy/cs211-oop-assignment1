#ifndef BIGDECIMALINT_H
#define BIGDECIMALINT_H


#include <iostream>
#include <bits/stdc++.h>
#include <string>
#include<regex>

using namespace std;


class BigDecimalInt
{
private:
	string DecimalStr;

public:
	BigDecimalInt() {} // default constructor

	string getter();       // getter for the private member variable
	void setter(string s); // setter for the private member variable

	BigDecimalInt(string DecStr); // constructor with string argument

	BigDecimalInt(int DecSInt);   // constructor with integer argument

	BigDecimalInt operator + (BigDecimalInt anothernumber); // operator overloading for adding two objects
	BigDecimalInt operator - (BigDecimalInt anothernumber); // operator overloading for subtracting two objects

	bool operator > (BigDecimalInt anotherDec); // member fn
	bool operator < (BigDecimalInt anotherDec); // member fn
	bool operator == (BigDecimalInt anotherDec); // member fn
	void operator = (BigDecimalInt anotherDec); // member fn

	void swap(BigDecimalInt str2);
	int size(); // member fn
	char getSign(); // member fn
	friend ostream& operator << (ostream& out, BigDecimalInt b);
};

//the variables a and b are initialized with default value 0 and false respectively. The output of the program is the same as Example
#endif // BIGDECIMALINT_H
