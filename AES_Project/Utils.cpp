/**
*
 * Solution to course project # 8
 * Introduction to programming course
 * Faculty of Mathematics and Informatics of Sofia University
 * Winter semester 2026/2027
 *
 * @author <Nikola Georgiev Demirev>
 * @idnumber <7MI0600819>
 * @compiler GCC
 *
 * Implementation of hexadecimal conversion functions for AES.
 *
 */

#include "Utils.h"


static bool isDigit(char symbol) {
    return symbol >= '0' && symbol <= '9';
}

static bool isUpperHexLetter(char symbol) {
    return symbol >= 'A' && symbol <= 'F';
}

static bool isLowerHexLetter(char symbol) {
    return symbol >= 'a' && symbol <= 'f';
}

int hexToNumber(char symbol) {
    const int firstLetterValue = 10;

    if (isDigit(symbol)) {
        return symbol - '0';
    }

    if (isUpperHexLetter(symbol)) {
        return symbol - 'A' + firstLetterValue;
    }

    if (isLowerHexLetter(symbol)) {
        return symbol - 'a' + firstLetterValue;
    }

    return -1;
}

char numberToHex(int number) {
    const int firstLetterValue = 10;
    const int maxHexValue = 15;

    if (number >= 0 && number < firstLetterValue) {
        return static_cast<char>('0' + number);
    }

    if (number >= firstLetterValue && number <= maxHexValue) {
        return static_cast<char>('A' + (number - firstLetterValue));
    }

    return '\0';
}

int hexPairToByte(char first, char second) {
    int firstDigit;
    int secondDigit;

    firstDigit = hexToNumber(first);
    secondDigit = hexToNumber(second);

    if (firstDigit == -1 || secondDigit == -1) {
        return -1;
    }

    int result = firstDigit* 16 + secondDigit;

    return result;
}
