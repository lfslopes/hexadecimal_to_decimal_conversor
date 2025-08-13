#include <cmath>
#include <iostream>
#include <string>

void to_lower(char &c) {
    if (c >= 'A' && c <= 'Z')
        c += 'a' - 'A';
}
int convert_hex_char(char c) {
    if (isdigit(c))
        return c - '0';
    if (isupper(c))
        to_lower(c);
    switch (c) {
        case 'a':
            return 10;
        case 'b':
            return 11;
        case 'c':
            return 12;
        case 'd':
            return 13;
        case 'e':
            return 14;
        case 'f':
            return 15;
        default:
            return -1;
    }
}

using std::string, std::size_t;

int converting_hexadecimal (string hex) {
    int sum = 0;
    for (size_t i = hex.length(); i > 0; i--) {
        int char_value = convert_hex_char(hex[i - 1]);
        if (hex[i - 1] == -1)
            return 0;
        sum += static_cast<int>(char_value * pow(16, static_cast<int>(hex.length() - i)));
    }
    return sum;
}

using std::cout, std::endl;

int main() {
    string hex = "carrot";
    cout << converting_hexadecimal(hex) << endl;
    return 0;
}