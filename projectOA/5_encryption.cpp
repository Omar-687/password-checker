#include <iostream>

#include "solution2.h"

using namespace std;

//5. uloha
string encryptPassword(const string &password) {
    string res = "";

    for (int i = 0;i < password.length();i++){
       int ascii_num_of_char = (int) password[i];
       if (isupper(password[i]) || islower(password[i]) ) {
           ascii_num_of_char += (i % 5) + 1;
       }
       if (isupper(password[i]) && ascii_num_of_char > 90){
           int difference = ascii_num_of_char - 90;
           ascii_num_of_char = 64 + difference;
       }
       if (islower(password[i]) && ascii_num_of_char > 122){
           int difference = ascii_num_of_char - 122;
           ascii_num_of_char = 96 + difference;
       }
       char x = ascii_num_of_char;
       res += x;

    }

  return res;
}

string decryptPassword(const string &encryptedPassword) {
    string res = "";
    for (int i = 0;i < encryptedPassword.length();i++){
        int ascii_num_of_char = (int) encryptedPassword[i];
        if (islower(encryptedPassword[i]) || isupper(encryptedPassword[i])){
            ascii_num_of_char -= (i % 5) + 1;
        }

        if (isupper(encryptedPassword[i]) && ascii_num_of_char < 65){
            int difference = 65 - ascii_num_of_char;
            ascii_num_of_char = 91 - difference;
        }
        if ( islower(encryptedPassword[i]) && ascii_num_of_char < 97){
            int difference = 97 - ascii_num_of_char;
            ascii_num_of_char = 123 - difference;
        }
        char x  = ascii_num_of_char;
        res += x;
    }
  return res;
}