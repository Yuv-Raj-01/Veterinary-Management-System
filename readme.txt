Veterinary Management System

Overview:
The Veterinary Management System allows the management of pet details, owner information, and appointment scheduling. 
This system is designed to handle operations like adding new pets and owners, scheduling appointments, and viewing existing records.

Features:
- Add pet details (name, breed, age, medical history, vaccination status).
- Add owner details (name, phone number, email, address).
- Schedule appointments for pets (date, time, status).
- View records for pets, owners, and appointments.
- User and administrator login options.

Usage:
To run the Veterinary Management System, compile and execute the program:
Options in the System
•	Administrator Mode:
-	Add pets, and owners, and schedule appointments.
-	View All records for pets, owners, and appointments.
•	User Mode:
-	Add pets, and owners, and schedule appointments.
-	View only there records for pets, owners, and appointments.
Input Validation
•	The system includes multiple input validations to ensure that:
-	Pet and owner IDs must be less than 6 character.
-	Phone numbers are 11 digits long.
-	The dates and times are in the correct formats and should be in future not past or today(DD-MM-YYYY and HH:MM).
-	pet Names can be number or alphabet or any things.
-	owner name and pet breed should be alphabet only.
-	if your pet age is less then 1 then enter age as 1 only.
-	email addresses meet proper formatting standards.
User Authentication
The system provides authentication for administrators with a hardcoded username and password:
•	Username: admin
•	Password: 12345
Users can access the system with either normal user privileges or administrator privileges after a successful login.
Functions & Operations
•	Add Pet: Input pet details like name, breed, age, vaccination status, medical history, and IDs for the pet and owner.
•	Add Owner: Input owner details such as name, address, phone number, email, and ID.
•	Schedule Appointment: Input date, time, pet ID, and owner ID to schedule an appointment.
•	View Records: View pet, owner, or appointment records based on the user type (Administrator or Normal User).
File Storage
•	Pet Details: Stored in pets.txt
•	Owner Details: Stored in owners.txt
•	Appointment Details: Stored in appointments.txt
Setup info:
This code is written in Visual Studio Code so prefer to use this in Visual Studio Code.

Contact info:
Designed by Yuvraj Yadav.
rajyadav252501@gmail.com
