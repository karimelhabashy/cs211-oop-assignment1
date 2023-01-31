/*
 * Name                : Karim Ahed El-Habashy
 * ID                  : 20210503
 * Problem             : 4(a)
 * Program Description : Convert decimal numbers to binary numbers using static members
 *
 * Date : 14 Oct 2022
 * */


#include <bits/stdc++.h>
using namespace std;

class binary{
    private:
        static string binaryN;
    public:
        static string getBin();
        static void binaryPrint(int n);
};

string binary::binaryN = "";

void binary::binaryPrint(int n) {

    if (n == 0){
        binaryN = "0" + binaryN;
    }
    else if (n == 1){
        binaryN = "1" + binaryN;
    } else {
        binaryN = to_string(n % 2) + binaryN;
        binaryPrint(n/2);
    }
}

string binary::getBin() {
    return binaryN;
}

int main() {

    int num;
    cout << "Please enter the number:";
    cin >> num;
    binary::binaryPrint(num);
    cout << "The equivalent binary value is: " << binary::getBin();
    return 0;
}
