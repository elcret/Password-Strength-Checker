//week 13 lab Password Strength
//Elizabeth Cret 11/19/25
//this program will ask the user for a password and then check different rules.
//after checking the rules, a strength rating will be displayed based on the rule checking.

#include <iostream>
#include <string>
using namespace std;

bool checkLength(string password) { //this checks if password is at least 8 characters
    return password.length() >= 8; //returns true if length is 8 or more
}

bool checkLower(string password) {//this checks if password has at least one lowercase letter
    for (int i = 0; i < password.length(); i++) { //loops thru each character
        if (password[i] >= 'a' && password[i] <= 'z') {//checks if any are lower
            return true;//return true if one is found
        }
    }
    return false;//return false if there are none
}

bool checkUpper(string password) {//this checks if password has at least one uppercase letter
    for (int i = 0; i < password.length(); i++) {//loops thru each character
        if (password[i] >= 'A' && password[i] <= 'Z') {//checks if any are upper
            return true;//returns true if one is found
        }
    }
    return false;//returns false if there are none
}

bool checkDigit(string password) {//this checks if the password has any numbers
    for (int i = 0; i < password.length(); i++) {//loops thru each
        if (password[i] >= '0' && password[i] <= '9') {//checks for a number
            return true;//return true if one is found
        }
    }
    return false;//return false if there are none
}


bool checkSpecial(string password) { // function to check for special characters
    string specialChar = "!@#$%^&*()-_=+[]{};:'<>,.?/"; // string of allowed special characters

    for (int i = 0; i < password.length(); i++) { // loop through the password characters
         if (specialChar.find(password[i]) != string::npos) {  // the find returns npos if character is not found
            return true; // return true if the character is found 
        }
    }

    return false; // return false if there are none
}

int main() {

    int score = 0;//initalizaing the score to 0
    string password;//makes password string
    cout << "Enter a password: ";
    cin >> password;//user enters a string

    //calling all the functions to run
    bool lengthOK = checkLength(password);//call length rule
    bool lowerOK = checkLower(password);//call lowercase rule
    bool upperOK = checkUpper(password);//call uppercase rule
    bool digitOK = checkDigit(password);//call number rule
    bool specialOK = checkSpecial(password);//call special character rule

    //updating the score
    if (lengthOK) {
        score++; //add 1 to score if length is at least 8
    }
    if (lowerOK) {
        score++;//add 1 to score if one lowercase is found
    }
    if (upperOK) {
        score++;//add 1 to score if one uppercase is found
    }
    if (digitOK) {
        score++;//add 1 to score if number is found
    }
    if (specialOK) {
        score++;//add 1 to score if special character is found
    }
       
    //display all of the rules to the user and if they met the requirements or not as a yes or a no
    cout << "\nLength OK:         ";
    if (lengthOK)
        cout << "Yes" << endl;
    else
        cout << "No" << endl;

    cout << "Lowercase:         ";
    if (lowerOK)
        cout << "Yes" << endl;
    else
        cout << "No" << endl;

    cout << "Uppercase:         ";
    if (upperOK)
        cout << "Yes" << endl;
    else
        cout << "No" << endl;

    cout << "Digit:             ";
    if (digitOK)
        cout << "Yes" << endl;
    else
        cout << "No" << endl;

    cout << "Special Character: ";
    if (specialOK)
        cout << "Yes" << endl;
    else
        cout << "No" << endl;

    //evlauate score to display the password strength
    cout << "\nPassword Strength: ";
    if (score <= 2) {
        cout << "Weak";
    }
    else if (score == 3) {
        cout << "Medium";
    }
    else if (score == 4) {
        cout << "Strong";
    }
    else {
        cout << "Very Strong";
    }
       

    cout << endl;
    return 0;
}
