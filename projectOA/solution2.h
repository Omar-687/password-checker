#include <string>

using namespace std;

#ifndef _RIESENIE_H_
#define _RIESENIE_H_

enum CharacterType {CAPITAL_LETTER, SMALL_LETTER, DIGIT, NOT_ALLOWED, OTHER};

const int MINIMAL_LENGTH = 8;

//1. uloha
CharacterType typeOfCharacter(char character);

//2. uloha
int numberOfCharactersOfCertainType(const string &letters, enum CharacterType type);
int numberOfAll_LETTERS(const string &letters);
bool containsNotAllowedCharacter(const string &letters);

//3. uloha
string passwordStrength(const string &password);

//4. uloha
int maximumOccurrencesOfOneCharacter(const string &input);
string adaptedPasswordStrength(const string &password);

//5. uloha
string decryptPassword(const string &encryptedPassword);
string encryptPassword(const string &password);

const string DUMMY_STRING = "";
const int DUMMY_INT = -1;
const bool DUMMY_BOOL = false;

#endif
