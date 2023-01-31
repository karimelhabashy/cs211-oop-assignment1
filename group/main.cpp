#include <iostream>
#include <bits/stdc++.h>
#include <regex>
#include "BigDecimalInt.h"

using namespace std;

int main() {
	BigDecimalInt x("-5");
	BigDecimalInt y("-10");
	BigDecimalInt z = x - y;

	cout << z.getter();
}
//104459819974751056277