# Password Checker

This C++ project focuses on solving various tasks related to character manipulation, particularly in the context of evaluating and processing passwords. The project is divided into five tasks, each addressing a specific aspect of password analysis or transformation.

---

## Tasks Overview

### ✅ Task 1: Character Type Detection

**Function implemented:** `typeOfCharacter`

This task determines the type of a given character. It can identify:
- Letters
- Numbers
- Not allowed characters
- Other characters

**List of not allowed characters:**
```
' ', '\0', '\n', '\t', '\r', '\'','\"','\\'
```


---

### ✅ Task 2: Character Counting in a String

**Functions implemented:**
- `numberOfCharactersOfCertainType`
- `numberOfAll_LETTERS`
- `containsNotAllowedCharacter`

This task counts different types of characters in a given string, helping to analyze the content of passwords.

---

### ✅ Task 3: Password Strength Evaluation

**Function implemented:** `passwordStrength`

This function evaluates the strength of a password based on its length and character composition.

**Criteria:**

- **Empty Password:** Returns `"Empty Password"`
- **Contains Not Allowed Characters:** Returns `"Password with not allowed character"`

#### Passwords shorter than 8 characters:
- Only letters or only numbers → `"Very weak password"`
- Mixed characters → `"Weak password"`

#### Passwords 8 characters or longer:
- Only letters or only numbers → `"Weak password"`
- Letters and numbers only → `"Strong password"`
- Contains uppercase, lowercase, numbers, and at least one other allowed symbol → `"Very strong password"`
- All other valid combinations → `"Strong password"`

---

### ✅ Task 4: Most Frequent Character & Strength Adjustment

**Functions implemented:**
- `maximumOccurrencesOfOneCharacter`
- `adaptedPasswordStrength`

This task identifies the most frequently occurring character in a password.

**Note:** If at least half of the password characters are the same, `adaptedPasswordStrength` reduces the password strength by one level.

---

### ✅ Task 5: Password Encryption and Decryption

**Functions implemented:**
- `encryptPassword`
- `decryptPassword`

This task enables simple encryption and decryption of passwords. The method of encryption is inferred from the test cases provided.

---

## 📁 File Structure

- **Function Implementations:** Files are named starting with the task number.
- **Test Files:** Located in files named `testyUloha_X.cpp`, where `X` is the task number.
- **IDE Used:** The project was developed using **CLion IDE**.

---
