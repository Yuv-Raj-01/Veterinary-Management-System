#include <iostream>
#include <vector>
#include <fstream>
using namespace std;

vector<string> pets;
vector<string> owners;
vector<string> appointments;


class Pet
{
    public:
        string name, breed, medical_history, ownerID, petID;
        int age;
        bool vaccination_status;

        // Constructor for pet details
        Pet(string name, string breed, int age, bool vaccination_status, string medical_history,string petID, string ownerID)
        {
            this-> name = name;
            this-> breed = breed;
            this-> age = age;
            this-> vaccination_status = vaccination_status;
            this-> medical_history = medical_history;
            this-> petID = petID;
            this-> ownerID = ownerID;
        }

        //Deconstructor
        ~Pet(){}

        void display_pet_details() 
        {
            cout << "Pet Name: " << name << ", Breed: " << breed << ", Age: " << age << ", Vaccinated: " << (vaccination_status ? "Yes" : "No") <<
             ", Medical History: "<< medical_history<<"pet ID: "<< petID <<", owner ID: "<< ownerID<< endl;
        }

        void push_back_pets()
        {
            pets.push_back("Pet Name: " + name+ ", Breed: "+ breed+ ", Age: " + to_string(age) + ", vaccination status: "+ 
            string(vaccination_status? "Yes" :   "No") + ", Medical History: " +  medical_history + ", pet ID: " + petID + ", owner ID: " + ownerID);
        }


        void file_write(){
            string pet = "Pet Name: " + name+ ", Breed: "+ breed+ ", Age: " + to_string(age) + ", vaccination status: "+ 
            string(vaccination_status? "Yes" :   "No") + ", Medical History: " + medical_history +  ", pet ID: " + petID + ", owner ID: " + ownerID;
            ofstream write("pets.txt",ios::app);
            write << pet << endl;
            write.close();
        }

};

class Owner 
{
    public:
        string owner_name, address, phone_no, email,ownerID, petID;

        // Constructor for owner details
        Owner(string owner_name, string address, string phone_no, string email,string ownerID, string petID)
        {
            this-> owner_name = owner_name;
            this-> address = address;
            this-> phone_no = phone_no;
            this-> email = email;
            this-> petID = petID;
        }

        //Deconstructor
        ~Owner(){}

        void display_owner_details()
        {
            cout << "Owner name: " << owner_name << ", address: " << address << ", phone: " << phone_no << ", email: "<< email <<", owner ID: "<<ownerID<<", petID: " << petID <<endl;  
        }
        
        void push_back_to_owners()
        {
            owners.push_back("Owner name: "+ owner_name + ", address: " + address + ", phone: " + phone_no + ", email: " + email + ", owner ID: " + ownerID + ", petID: " + petID);
        }

        void file_write(){
            string pet = "Owner name: "+ owner_name + ", address: " + address + ", phone: " + phone_no + ", email: " + email + ", owner ID: " + ownerID +  ", petID: " + petID;
            ofstream write("owners.txt",ios::app);
            write << pet << endl;
            write.close();
        }

        
};

// Class to manage appointments
class Appointment 
{
    public:
        string date, time, status, petID, ownerID;
        
    
        // Constructor for appointment details
        Appointment(string date, string time, string petID, string ownerID, string status = "Scheduled")
        {
            this-> date = date;
            this-> time = time;
            this-> status = status;
            this-> petID = petID;
            this-> ownerID = ownerID;
        }

        //Deconstructor
        ~Appointment(){}

        void display_appointment_detail()
        {
            cout << "date: " << date << ", time: " << time <<", pet ID: "<<petID<<", owner ID: "<<ownerID<<", status: "<< status << endl;
        }

        void push_back_to_appointments()
        {
            appointments.push_back("date: " + date + ", time: " + time + ", pet ID: "+ petID + ", owner ID: " + ownerID +", status: " + status);
        }

        void file_write(){
            string pet = "date: " + date + ", time: " + time + ", pet ID: "+ petID + ", owner ID: " + ownerID +", status: " + status;
            ofstream write("appointment.txt",ios::app);
            write << pet << endl;
            write.close();
        }
};