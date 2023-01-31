#include <bits/stdc++.h>

using namespace std;

bool bear_picnic(int num, vector<string> &statements){

    int tdp = (num % 10) * ((num % 100) / 10);
    string str = "";

    if (num == 42) {
        return true;
    }
    else if (num < 42){
        return false;
    }
    else if (num % 2 == 0 && bear_picnic(num / 2, statements)){

        str += to_string(num);
        str += " is divisible by 2, so it becomes ";
        str += to_string(num / 2);
        statements.push_back(str);

        return true;
    }
    else if (num % 5 == 0 && bear_picnic(num - 42, statements)){

        str += to_string(num);
        str += " is divisible by 5, so after subtracting 42 it becomes ";
        str += to_string(num - 42);

        statements.push_back(str);
        return true;
    }
    else if (tdp > 0 && (num % 4 == 0 or num % 3 == 0) && bear_picnic(num - tdp, statements)){

        str += to_string(num);
        str += " is divisible by either 3 or 4, so after subtracting the product of the last two digits it becomes ";
        str += to_string(num - tdp);

        statements.push_back(str);
        return true;
    }
    return false;
}
int main() {

    int bears;
    vector<string> vec;

    cout << "Please enter the number of Teddy Bears: ";
    cin >> bears;

    if (bear_picnic(bears, vec)){

        for (int i = vec.size() - 1; i >= 0; i--){
            cout << vec[i] << endl;
        }
        cout << "You have reached the goal!!\n";
    }
    else {
        cout << "Its not possible to win this game \n";
    }

    return 0;
}
