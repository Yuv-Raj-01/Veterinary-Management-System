#include <iostream>
#include <fstream>
using namespace std;

void file_read(const char* filename){
    
    ifstream file_read(filename);
    if (!file_read) {
        cerr << "Error: Unable to open file!" << endl;
    }
    string line;
    while (getline(file_read, line)) {
        cout << line << endl;
    }

    file_read.close();
}
