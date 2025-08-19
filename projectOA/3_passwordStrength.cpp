#include <iostream>

#include "solution2.h"

using namespace std;

//3. uloha
string passwordStrength(const string &password) {
    int number_of_chars = password.length();
    int number_of_capital_letters = numberOfCharactersOfCertainType(password, CAPITAL_LETTER);
    int number_of_small_letters = numberOfCharactersOfCertainType(password, SMALL_LETTER);
    int number_of_other_allowed_chars = numberOfCharactersOfCertainType(password, OTHER);
    int number_of_digits = numberOfCharactersOfCertainType(password, DIGIT);
    int number_of_letters = number_of_small_letters + number_of_capital_letters;
    if (password == "") {
        return "Empty password";

    }
    if (containsNotAllowedCharacter(password)) {
        return "Password with not allowed character";
    }
    if (number_of_chars < 8) {
        if (number_of_letters == number_of_chars || number_of_digits == number_of_chars) {
            return "Very weak password";
        }
        return "Weak password";
    }
    if (password.length() >= 8) {
        if (number_of_letters == number_of_chars || number_of_digits == number_of_chars) {
            return "Weak password";
        }
        if (number_of_letters + number_of_digits == number_of_chars) {
            return "Strong password";

        }
        if (number_of_digits > 0 && number_of_small_letters > 0 && number_of_capital_letters > 0 && number_of_other_allowed_chars > 0){
            return "Very strong password";
        }
        return "Strong password";

        // return DUMMY_STRING;
    }
}

