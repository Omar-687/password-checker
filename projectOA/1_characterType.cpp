#include <iostream>

#include "solution2.h"

//1. uloha
CharacterType typeOfCharacter(char character) {
  switch(character){
        case ' ':
        case '\0':
        case '\n':
        case '\t':
        case '\r':
        case '\'':
        case '\"':
        case '\\':
            return NOT_ALLOWED;
        default:
            break;

    }
    int ascii_num_of_char = (int) character;

    if (ascii_num_of_char >= 48 && ascii_num_of_char <= 57){
        return DIGIT;

    }
    else if (ascii_num_of_char >= 65 && ascii_num_of_char <= 90){
        return CAPITAL_LETTER;

    }
    else if (ascii_num_of_char >= 97 && ascii_num_of_char <= 122){
        return SMALL_LETTER;



    }
  return OTHER;
}