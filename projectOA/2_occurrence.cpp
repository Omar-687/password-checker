#include <iostream>

#include "solution2.h"

using namespace std;

//2. uloha
int numberOfCharactersOfCertainType(const string &letters, CharacterType type) {
  int length_of_string = letters.length();
  int count = 0;
  for (int i = 0;i < length_of_string;i++){
    if (type == typeOfCharacter(letters[i])) {
        count += 1;
    }

  }
  return count;
}

int numberOfAll_LETTERS(const string &letters) {
  return numberOfCharactersOfCertainType(letters,SMALL_LETTER) + numberOfCharactersOfCertainType(letters,CAPITAL_LETTER);
}

bool containsNotAllowedCharacter(const string &letters) {
      if  (numberOfCharactersOfCertainType(letters,NOT_ALLOWED) > 0){
        return true;
    }

    return false;
}

