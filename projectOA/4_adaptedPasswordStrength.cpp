#include <iostream>

#include "solution2.h"

using namespace std;

//4. uloha

int maximumOccurrencesOfOneCharacter(const string &input) {
    int counter[255] = {0};
    int max = 0;
    for (int i = 0;i < input.length();i++){
        counter[input[i]] += 1;
        if (max < counter[input[i]]){
            max = counter[input[i]];
        }
    }

  return max;
}

string adaptedPasswordStrength(const string &password) {
    int most_occuring_char = maximumOccurrencesOfOneCharacter(password);
    int number_of_chars = password.length();
    int half_of_all_chars = number_of_chars / 2;
    half_of_all_chars += 1;
    string find_pass_strength =  passwordStrength(password);
    if (most_occuring_char >= half_of_all_chars){

        if (find_pass_strength == "Very strong password"){
            return "Strong password";
        }
        if (find_pass_strength == "Strong password"){
            return "Weak password";
        }
        if (find_pass_strength == "Weak password"){
            return "Very weak password";
        }

    }

  return find_pass_strength;
}

