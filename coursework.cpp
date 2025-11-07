#include <iostream>
#include <fstream>

#include "myfunction.h"

using namespace std;

string stored_username = "admin";
string stored_password = "12345";


int main(){
    int num;
    string input_username, input_password;
    
    while(true)
    {
        try{
        cout << "press 1 to continue as normal user" << endl;
        cout << "press 2 to continue as Administrator" << endl;
        cout << "Please press the number: ";
        cin >> num;
        clear_cin();
        if (cin.fail()){
            throw runtime_error("Invalid input! please enter number only(1 or 2).\n");
        }else if(num != 1 && num != 2){
            throw out_of_range("Please enter 1 or 2.");
        }
        break;
        
        }catch (const exception &e) {
            cout << "Error: " << e.what() << "Please try again.\n";
        }
    }
    
    switch(num){
        case 1: user_menu();
            break;
        case 2: while (true){
                cout<< "press 0 in username to exit."<<endl;
                cout << "Enter Username: ";
                cin >> input_username; 
                clear_cin();
                if(input_username == "0"){
                    break;
                }
                cout << "Enter Password: ";
                cin >> input_password;
                clear_cin();
                if (input_username == stored_username && input_password == stored_password) {
                    cout << "Access Granted!" << endl;
                    administrator_menu();
                    } else {
                    cout << "Access Denied! Incorrect username or password." << endl;
                    }
                
            }
            break;
        default : cout << "Please enter 1 or 2 only " << endl;
    }
    
    return 0;
}