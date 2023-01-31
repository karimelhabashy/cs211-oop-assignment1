#include "BigDecimalInt.h"
#include <iostream>
#include <bits/stdc++.h>
#include<regex>
#include<algorithm>

regex filter("[+-]?[0-9]+"); // the regex exprision to get input follow the formate

string BigDecimalInt::getter()
{
    return DecimalStr;
}

void BigDecimalInt::setter(string s)
{
    DecimalStr = s;
}

BigDecimalInt::BigDecimalInt(string DecStr) // constructor to set the formate value of the number
{
    if (regex_match(DecStr, filter))
    {
        DecimalStr = DecStr;
    }
    else
    {
        cout << "Not valid input!" << endl;
        _Exit(0);  // crash the program
    }
}

BigDecimalInt::BigDecimalInt(int DecInt) // constructor to set the formate value of the number
{
    DecimalStr = to_string(DecInt); // convert the int input to string to work with it
}

BigDecimalInt BigDecimalInt:: operator + (BigDecimalInt anothernumber)
{
    string sum = "";
    int num = 0;
    string str1, str2;
    str1 = getter();
    str2 = anothernumber.getter();
    

    if (getSign() == '+' and anothernumber.getSign() == '+')
    {
        if (str1[0] == '+')
        {
            str1.erase(str1.begin() + 0);
        }
        if (str2[0] == '+')
        {
            str2.erase(str2.begin() + 0);
        }

        // two while loops to make the length of the two numbers the same
        while (str1.length() > str2.length())
        {
            str2 = '0' + str2;
        }

        while (str1.length() < str2.length())
        {
            str1 = '0' + str1;
        }

        setter(str1);
        anothernumber.setter(str2);
        for (int i = DecimalStr.length() - 1; i >= 0; i--)
        {
            num = (DecimalStr[i] - '0') + (anothernumber.DecimalStr[i] - '0') + num; // sum index by index and get the result

            sum = char((num % 10) + '0') + sum; // push the sum result at empty string

            num /= 10; // get the carry
        }

        if (num == 1) // if number = 1 after finish loop then there is a carry = 1
        {
            sum = '1' + sum; // put this carry at the begining of the string
        }

        BigDecimalInt result;
        result.setter(sum); // return the program result
        return result;
    }


    if (getSign() == '-' && anothernumber.getSign() == '-')
    {
        str1.erase(str1.begin() + 0);
        str2.erase(str2.begin() + 0);

        // two while loops to make the length of the two numbers the same
        while (str1.length() > str2.length())
        {
            str2 = '0' + str2;
        }

        while (str1.length() < str2.length())
        {
            str1 = '0' + str1;
        }

        setter(str1);
        anothernumber.setter(str2);
        for (int i = DecimalStr.length() - 1; i >= 0; i--)
        {
            num = (DecimalStr[i] - '0') + (anothernumber.DecimalStr[i] - '0') + num; // sum index by index and get the result

            sum = char((num % 10) + '0') + sum; // push the sum result at empty string

            num /= 10; // get the carry
        }
        sum = '-' + sum;
        if (num == 1) // if number = 1 after finish loop then there is a carry = 1
        {
            sum = '1' + sum;  // put this carry at the begining of the string
            sum = '-' + sum;
        }

        BigDecimalInt result;
        result.setter(sum); // return the program result
        return result;
    }

    if (getSign() == '-' and anothernumber.getSign() == '+')
    {
        bool con = false;

        str1.erase(str1.begin() + 0);
        if (str2[0] == '+')
        {
            str2.erase(str2.begin() + 0);
        }

        string str3 = str1;
        str1 = str2;
        str2 = str3;

        // two while loops to make the length of the two numbers the same
        while (str1.length() > str2.length())
        {
            str2 = '0' + str2;
        }


        while (str1.length() < str2.length())
        {
            str1 = '0' + str1;
        }



        setter(str1);
        anothernumber.setter(str2);



        if (anothernumber.getter() > DecimalStr) {
            string str3 = DecimalStr;
            DecimalStr = anothernumber.getter();
            anothernumber.setter(str3);
            con = true;
        }


        for (int i = str1.length() - 1; i >= 0; i--) {

            int x = DecimalStr[i] - '0', y = anothernumber.getter()[i] - '0';

            if (x < y) {
                num = DecimalStr[i - 1] - '0';
                x += 10;

                sum = char(x - y + '0') + sum;
                DecimalStr[i - 1] = char(num - 1) + '0';
            }
            else {
                sum = char(x - y + '0') + sum;
            }

        }
        if (con) {
            sum = '-' + sum;
        }

        BigDecimalInt result;
        result.setter(sum); // return the program result
        return result;

    }

    if (getSign() == '+' and anothernumber.getSign() == '-')
    {

        bool con =  false;
        str2.erase(str2.begin() + 0);
        if (str1[0] == '+')
        {
            str1.erase(str1.begin() + 0);
        }

        // two while loops to make the length of the two numbers the same
        while (str1.length() > str2.length())
        {
            str2 = '0' + str2;
        }

        while (str1.length() < str2.length())
        {
            str1 = '0' + str1;
        }



        setter(str1);
        anothernumber.setter(str2);




        if (anothernumber.getter() > DecimalStr) {
            string str3 = DecimalStr;
            DecimalStr = anothernumber.getter();
            anothernumber.setter(str3);
            con = true;
        }



        for (int i = str1.length() - 1; i >= 0; i--) {

            int x = DecimalStr[i] - '0', y = anothernumber.getter()[i] - '0';

            if (x < y) {
                num = DecimalStr[i - 1] - '0';
                x += 10;

                sum = char(x - y + '0') + sum;
                DecimalStr[i - 1] = char(num - 1) + '0';
            }
            else {
                sum = char(x - y + '0') + sum;
            }

        }
        if (con) {
            sum = '-' + sum;
        }

        BigDecimalInt result;
        result.setter(sum); // return the program result
        return result;
    }
}

BigDecimalInt BigDecimalInt:: operator - (BigDecimalInt anothernumber) {

    string diff = "";
    int num = 0;
    bool con = false;
    string str1, str2;
    
    str1 = getter();
    str2 = anothernumber.getter();



    // removing the signs of the number
    if (getSign() == '-' and anothernumber.getSign() == '+') 
    {
        str1.erase(str1.begin() + 0);
        if (str2[0] == '+')
        {
            str2.erase(str2.begin() + 0);
        }

        while (str1.length() > str2.length())
        {
            str2 = '0' + str2;
        }

        while (str1.length() < str2.length())
        {
            str1 = '0' + str1;
        }

        setter(str1);
        anothernumber.setter(str2);
        for (int i = DecimalStr.length() - 1; i >= 0; i--)
        {
            num = (DecimalStr[i] - '0') + (anothernumber.DecimalStr[i] - '0') + num; // sum index by index and get the result

            diff = char((num % 10) + '0') + diff; // push the sum result at empty string

            num /= 10; // get the carry
        }
        diff = '-' + diff;
        if (num == 1) // if number = 1 after finish loop then there is a carry = 1
        {
            diff = '1' + diff;  // put this carry at the begining of the string
            diff = '-' + diff;
        }

        BigDecimalInt result;
        result.setter(diff); // return the program result
        return result;
    }

    if (getSign() == '+' and anothernumber.getSign() == '-')
    {
        str2.erase(str2.begin() + 0);
        if (str1[0] == '+')
        {
            str1.erase(str1.begin() + 0);
        }

        while (str1.length() > str2.length())
        {
            str2 = '0' + str2;
        }

        while (str1.length() < str2.length())
        {
            str1 = '0' + str1;
        }

        setter(str1);
        anothernumber.setter(str2);
        for (int i = DecimalStr.length() - 1; i >= 0; i--)
        {
            num = (DecimalStr[i] - '0') + (anothernumber.DecimalStr[i] - '0') + num; // sum index by index and get the result

            diff = char((num % 10) + '0') + diff; // push the sum result at empty string

            num /= 10; // get the carry
        }
        if (num == 1) // if number = 1 after finish loop then there is a carry = 1
        {
            diff = '1' + diff;  // put this carry at the begining of the string
        }

        BigDecimalInt result;
        result.setter(diff); // return the program result
        return result;
    }


    if (getSign() == '-' and anothernumber.getSign() == '-')
    {
        str1.erase(str1.begin() + 0);
        str2.erase(str2.begin() + 0);
        string str3 = str1;
        str1 = str2;
        str2 = str3;
    }

    if (getSign() == '+' and anothernumber.getSign() == '+')
    {
        if (str1[0] == '+')
        {
            str1.erase(str1.begin() + 0);
        }

        if (str2[0] == '+')
        {
            str2.erase(str2.begin() + 0);
        }

    }


    // two while loops to make the length of the two numbers the same
    while (str1.length() > str2.length())
    {
        str2 = '0' + str2;
    }


    while (str1.length() < str2.length())
    {
        str1 = '0' + str1;
    }



    setter(str1);
    anothernumber.setter(str2);



    if (anothernumber.getter() > DecimalStr) {
        string str3 = DecimalStr;
        DecimalStr = anothernumber.getter();
        anothernumber.setter(str3);
        con = true;
    }


    for (int i = str1.length() - 1; i >= 0; i--) {

        int x = DecimalStr[i] - '0', y = anothernumber.getter()[i] - '0';

        if (x < y) {
            num = DecimalStr[i - 1] - '0';
            x += 10;

            diff = char(x - y + '0') + diff;
            DecimalStr[i - 1] = char(num - 1) + '0';
        }
        else {
            diff = char(x - y + '0') + diff;
        }

    }
    if (con) {
        diff = '-' + diff;
    }


    if (con and diff[1] == '0'){
        diff.erase(diff.begin()+1);
    }
    else if (!con and diff[0] == '0'){
        diff.erase(diff.begin()+0);
    }
    BigDecimalInt result;
    result.setter(diff); // return the program result
    return result;

}


bool BigDecimalInt::operator > (BigDecimalInt anotherDec) {
    if (DecimalStr > anotherDec.DecimalStr) {
        return true;
    }
    else {
        return false;
    }
}

bool BigDecimalInt::operator < (BigDecimalInt anotherDec) {
    if (DecimalStr < anotherDec.DecimalStr) {
        return true;
    }
    else {
        return false;
    }
}

bool BigDecimalInt::operator == (BigDecimalInt anotherDec) {
    if (DecimalStr == anotherDec.DecimalStr) {
        return true;
    }
    else {
        return false;
    }
}

void BigDecimalInt::operator = (BigDecimalInt anotherDec) {

    DecimalStr = anotherDec.DecimalStr;


} // member fn

int BigDecimalInt::size() {
    if (isdigit(DecimalStr[0])) {
        return DecimalStr.length();
    }
    else {
        return DecimalStr.length() - 1;
    }
}

char BigDecimalInt::getSign() {
    if (isdigit(DecimalStr[0])) {
        return '+';
    }
    else {
        return DecimalStr[0];
    }
}

ostream& operator << (ostream& out, BigDecimalInt b) {
    out << "number = " << b.DecimalStr << endl;
    return out;
}



