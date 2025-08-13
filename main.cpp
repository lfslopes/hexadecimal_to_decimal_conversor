#include <cmath>
#include <iostream>
#include <string>
#include "hexadecimal_to_decimal.h"

using std::cout, std::endl, std::string;

int main() {
    string hex = "carrot"; //In this invalid hexadecimal, the function will return 0
    cout << hexadecimal_to_decimal::converting_hexadecimal(hex) << endl;
    return 0;
}