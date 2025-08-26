#include<iostream>
#include<cctype>
#include<string>
using namespace std;


bool check_input(const string& String)
{
    //We are checking if the string is valid or not
    int counterofA = 0;
    int counterofB = 0;
    int counterofC = 0;
    
    // We are converting all the letters to lower case so that we can compare them with the letters in the string
    for (char s: String){
        s = tolower(s);  //We are converting all the letters to lower case
        if ( s == 'a'){
            counterofA++;
        }
        else if (s == 'b'){
            counterofB++;
        }
        else if (s == 'c'){
            counterofC++;
        }else{
            cout << "Invalid input" << endl;
            return false;
        }
    }

    //We are checking if there is an even number of each letter and if there is an odd number of each letter
    if ((counterofA % 2 == 0) && (counterofB % 2 == 1) && (counterofC % 2 == 0)){
        return true;
    }
    else{
        return false;
    }
}

//We are taking input from the user
void INPUT(string& String)
{cin >> String;}

// Our Main 
int main(){
    string String, answer;
    bool run = true;
    while(run){
        cout << "Enter your string:" << endl;
        INPUT(String);  //Read the input from the user
        if (check_input(String)){
            cout << "YES!" << endl;
        }
        else{
            cout << "NO!" << endl;
        }

        cout << "Would you like to continue?(y/n)" << endl;
        cin >> answer;
        char answer1 = tolower(answer[0]);
        if (answer1 == 'n'){
            run = false;
        }else if(answer1 == 'y'){
            run = true;
        }else{
            cout << "Invalid input, please next time enter correct answer" << endl;
            run = true;
        }
    }
}