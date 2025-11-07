#include "varification.h"
#include "myclass.h"
#include "fileread.h"

using namespace std;
//function clear all input data
void clear_cin(){
    cin.clear();
    cin.ignore(numeric_limits <streamsize>::max(),'\n');
}

bool search_in_file(const string& filename, const string& target) {
    ifstream file(filename);
    string word;

    if (!file) {
        cerr << "Error opening file: " << filename << std::endl;
        return false;
    }

    while (file >> word) {  
        if (word == target) {
            return true;
        }
    }
    return false;
}

// function to add pet
void add_pet() {
    string name, breed, medical_history, ownerID, petID;
    int age;
    bool vaccination_status;

    do{
        cout <<"Enter pet name(must be less then 15 character): ";
        cin >> name;
        clear_cin();
        if (name.length() > 15) {
            cout << "Valid input! must be less then 15 character. " << endl;
        } else {
            break;
        }
    } while(name.length() > 15);
    
    while(true){
        
        try{
            cout <<"Enter breed(must be less then 15 character): ";
            cin >> breed;
            clear_cin();
            if (!is_valid_full_name(breed) || breed.length() > 15) {
                cout << "Invalid Bread!\n";
                throw invalid_argument("Valid input! must be less then 15 character and only alphabet. ");
            }else {
                break;
            }    
        }
        catch (const exception &e) {
            cout << "Error: " << e.what() << "Please try again.\n";
        }
    }

    while (cin.fail() || age <= 0) 
    {
        cout << "Enter age: ";
        cin >> age;
        if (cin.fail()) 
        {
            cout << "Invalid age! Enter a number.\n";
            clear_cin();
        }else if(age <= 0){
            cout << "Invalid age! Enter a positive number.\n";
        }else {
            break;
        }
    }
    
    while(true)
    {
        try{
        cout << "Vaccinated (1 for True, 0 for False): ";
        cin >> vaccination_status;
        
        if (cin.fail()){
            throw runtime_error("Invalid input! please enter number only(0 or 1).\n");
        }else if(vaccination_status != 0 && vaccination_status != 1){
            throw out_of_range("Please enter 0 or 1.");
        }

        break;
        
        }catch (const exception &e) {
            cout << "Error: " << e.what() << "Please try again.\n";
            clear_cin();
        }
    }

    while(true){
        cout <<"Enter PetID (specific code, must be less then 6 character): ";
        cin >> petID;
        clear_cin();
        if (petID.length() > 6) {
            cout << "Valid input! must be less then 6 character. " << endl;
        } else {
            break;
        }
    }
    
    if (search_in_file("pets.txt", petID)) {
        cout << "petID already exist try again." << endl;
        return;
    }

    while(true){
        cout <<"Enter ownerID (specific code, must be less then 6 character): ";
        cin >> ownerID;
        clear_cin();
        if (ownerID.length() > 6) {
            cout << "Valid input! must be less then 6 character. " << endl;
        } else {
            break;
        }
    }

    if (!search_in_file("owners.txt", ownerID)) {
        cout << "ownerID not found! first add owners details." << endl;
        return;
    }

    while(true){
        cout <<"Any Medical History (specific code, must be less then 20 character) : ";
        cin >> medical_history;
        clear_cin();
        if (medical_history.length() > 20) {
            cout << "Valid input! must be less then 20 character. " << endl;
        } else {
            break;
        }
    }

    Pet newpets (name, breed, age, vaccination_status, medical_history, petID, ownerID);
    newpets.display_pet_details();
    newpets.push_back_pets();
    newpets.file_write();
    cout << "Pet added successfully!\n";
   
}

// Function to add a new owner
void add_owner() {
    string owner_name, address, phone_no, email, petID, ownerID ,postal_code, road_name;
    unsigned int house_number;
    while(true)
    {

        try{
            cout << "Enter owner name: ";
            cin >> owner_name;
            if (!is_valid_full_name(owner_name)) {
                cout << "Invalid full name!\n";
                throw invalid_argument("Please enter your owner name. ");
            }else{
            break;
            }
        }
        catch (const exception &e) {
            cout << "Error: " << e.what() << "Please try again.\n";
            clear_cin();
        }
    }

    while(true){
        cout << "Enter phone number(11 digits): ";
        cin >> phone_no;
        if (!is_valid_phone_no(phone_no)) {
            cout << "Invalid phone number!\n";
            clear_cin();
        }else{
            break;
        }
    }

    while(true){
        cout << "Enter email: ";
        cin >> email;
        if (!is_valid_email(email)){
            cout << "Invalid email!\n";
            clear_cin();
        }else{
            break;
        }
    }

    while(true){
        cout <<"Enter address(most be less then 100 character.): ";
        cin >> address;
        clear_cin();
        if (ownerID.length() > 100) {
            cout << "Valid input! must be less then 100 character. " << endl;
        } else {
            break;
        }
    }

    while(true){
        cout <<"Enter ownerID (specific code, must be less then 6 character): ";
        cin >> ownerID;
        clear_cin();
        if (ownerID.length() > 6) {
            cout << "Valid input! must be less then 6 character. " << endl;
        } else {
            break;
        }
    }

    if (search_in_file("owners.txt", ownerID)) {
        cout << "ownerID matched please try again." << endl;
        return;
    }

    cout << "Enter petID (if multiple pet then separate by / without space): ";
    cin >> petID;
    clear_cin();

    Owner newowners(owner_name, address, phone_no, email, ownerID, petID);
    newowners.display_owner_details();
    newowners.push_back_to_owners();
    newowners.file_write();
    cout << "Owners added successfully!\n";
}

// Function to schedule an appointment
void schedule_appointment() {
    string date, time, status,petID, ownerID;
    status = "conform";
    while(true){
        try{
            cout << "Enter appointment date (DD-MM-YYYY): ";
            cin >> date;
            clear_cin();
            if (!is_valid_date_format(date)) {
                //error will be thrown by valid check function.
            }else{
               break;
            }
        }catch (const exception &e) {
            cout << "Error: " << e.what() << "Please try again.\n";
        }
    }

    while(true){
        try{
            cout << "Enter time in 24 hours (HH:MM): ";
            cin >> time;
            if(!is_valid_time(time)){
                cout << "Invalid time format!\n";
                throw invalid_argument("Please enter time in correct formate in 24 hours(HH:MM) ");

            }else{
                break;
            }
        }catch (const exception &e) {
        cout << "Error: " << e.what() << "Please try again.\n";
        clear_cin();
        }
    }

    while(true){
        cout <<"Enter PetID (specific code, must be less then 6 character): ";
        cin >> petID;
        clear_cin();
        if (petID.length() > 6) {
            cout << "Valid input! must be less then 6 character. " << endl;
        } else {
            break;
        }
    }
    if (!search_in_file("pets.txt", petID)) {
        cout << "petID not found! first add pet details." << endl;
        return;
    }

    while(true){
        cout <<"Enter ownerID (specific code, must be less then 6 character): ";
        cin >> ownerID;
        clear_cin();
        if (ownerID.length() > 6) {
            cout << "Valid input! must be less then 6 character. " << endl;
        } else {
            break;
        }
    }
    
    if (!search_in_file("owners.txt", ownerID)) {
        cout << "ownerID not found! first add owners details." << endl;
        return;
    }

    Appointment new_appointment(date, time, petID, ownerID, status);
    new_appointment.display_appointment_detail();
    new_appointment.push_back_to_appointments();
    new_appointment.file_write();
    cout << "Appointment added successfully!\n";
}

// function to view records for user
void view_records_user() {
    int num;
    while(cin.fail() || num != 4)
    {
        try{
            cout << "press 1 to see records of pets" << endl;
            cout << "press 2 to see records of owners" << endl;
            cout << "press 3 to see records of appointment" << endl;
            cout << "press 4 to Exit" << endl;
            cout << "Enter choice: ";
            cin >> num;
            
            if (cin.fail())
            {
                throw runtime_error("Invalid input! Please enter a number.\n");
            }
            
            switch (num) 
            {
                case 1: for( string items : pets)
                        {cout<< items << endl;}
                        break;
                case 2: for( string items : owners)
                        {cout<< items << endl;}
                        break;
                case 3: for( string items : appointments)
                        {cout<< items << endl;}
                        break;
                case 4: cout << "Exiting..." << endl;
                        return;
                default:throw out_of_range("Invalid choice! Please select a number between 1 and 4.\n");
                        clear_cin();
            }
        }catch (const exception &e) 
        {
            cout << "Error: " << e.what() << "Please try again.\n";
            clear_cin();
        }
    }
    
}

// Function to view all records for administrator
void view_records_administrator() {
    int num;
    while(cin.fail() || num != 4)
    {
        try{
            cout << "press 1 to see records of pets" << endl;
            cout << "press 2 to see records of owners" << endl;
            cout << "press 3 to see records of appointment" << endl;
            cout << "press 4 to Exit" << endl;
            cout << "Enter choice: ";
            cin >> num;
            
            if (cin.fail())
            {
                throw runtime_error("Invalid input! Please enter a number.\n");
            }
            
            switch (num) 
            {
                case 1: file_read("pets.txt");
                        break;
                case 2: file_read("owners.txt");
                        break;
                case 3: file_read("appointment.txt");
                        break;
                case 4: cout << "Exiting..." << endl;
                        return;
                default:throw out_of_range("Invalid choice! Please select a number between 1 and 4.\n");
                        clear_cin();
            }
        }catch (const exception &e) 
        {
            cout << "Error: " << e.what() << "Please try again.\n";
            clear_cin();
        }
    }
    
}

void administrator_menu() {
    int choice;
    while(cin.fail() || choice != 5)
    {
        try{
            cout << "Welcome to Veterinary Management System: " << endl;
            cout << "press 1 to Add Pet" << endl;
            cout << "press 2 to Add Owner" << endl;
            cout << "press 3 to Schedule Appointment" << endl;
            cout << "press 4 to View Record" << endl;
            cout << "press 5 to Exit" << endl;
            cout << "Enter choice: ";
            cin >> choice;
            
            if (cin.fail())
            {
                throw runtime_error("Invalid input! Please enter a number.\n");
            }
            
            switch (choice) 
            {
                case 1: add_pet();
                        break;
                case 2: add_owner();
                        break;
                case 3: schedule_appointment();
                        break;
                case 4: view_records_administrator();
                        break;
                case 5: cout << "Exiting..." << endl;
                        return;
                default:throw out_of_range("Invalid choice! Please select a number between 1 and 5.\n");
                        clear_cin();
            }
        }catch (const exception &e) 
        {
            cout << "Error: " << e.what() << "Please try again.\n";
            clear_cin();
        }
    }
    
}

void user_menu() {
    int choice;
    while(cin.fail() || choice != 5)
    {
        try{
            cout << "Welcome to Veterinary Management System: " << endl;
            cout << "press 1 to Add Pet" << endl;
            cout << "press 2 to Add Owner" << endl;
            cout << "press 3 to Schedule Appointment" << endl;
            cout << "press 4 to View Record" << endl;
            cout << "press 5 to Exit" << endl;
            cout << "Enter choice: ";
            cin >> choice;
            
            if (cin.fail())
            {
                throw runtime_error("Invalid input! Please enter a number.\n");
            }
            
            switch (choice) 
            {
                case 1: add_pet();
                        break;
                case 2: add_owner();
                        break;
                case 3: schedule_appointment();
                        break;
                case 4: view_records_user();
                        break;
                case 5: cout << "Exiting..." << endl;
                        return;
                default:throw out_of_range("Invalid choice! Please select a number between 1 and 5.\n");
                        clear_cin();
            }
        }catch (const exception &e) 
        {
            cout << "Error: " << e.what() << "Please try again.\n";
            clear_cin();
        }
    }
    
}

