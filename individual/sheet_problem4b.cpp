#include <bits/stdc++.h>
#include <cmath>
using namespace std;

class Nums{
private:
    static int sfx;
public:
    static void numbers(string prfx, int k);
};

void Nums::numbers(string prfx, int k){

    string binary = "";
    int bin = sfx;
    if (k == 0){
        cout << prfx << endl;
        exit (0);
    }

    for (int i = 0; bin > 0; i++){
        binary = to_string(bin % 2) + binary;
        bin /= 2;
    }


    while (binary.length() < k){
        binary = "0" + binary;
    }

    if (sfx == pow(2, k) - 1){
        cout << prfx << binary << endl;
        exit(0);
    }

    cout << prfx << binary << endl;
    sfx++;

    numbers(prfx, k);
}


int Nums::sfx = 0;

int main() {

    string prfx;
    int sfxLen;

    cout << "Please enter the prefix:" << endl << ">>";
    getline(cin, prfx);
    cout << "Please enter the length of the suffix:" << endl << ">>";
    cin >> sfxLen;

    Nums::numbers(prfx, sfxLen);

    return 0;
}
