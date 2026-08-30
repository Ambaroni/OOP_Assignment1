#include <iostream>
#include <string>
using namespace std;

//Assignment 1 - Object Oriented Programming (Default Constructor)
//Zafaroni FIkri Alfatta (25/555915/TK/62689)

//1. Creating the "Guru" class:
class Guru {

    private:
        string nip;

        //First Function: Function for validating NIP
        bool validasiNIP(){
            cout << "Pretend this function is actually doing something lol" << endl;
            cout << "Status NIP untuk guru ini adalah: ";
            return true;
            
        }

    protected:
        string nama;

    public:
        string namaSekolah;

        //Second Function: Function for showing teacher data:
        void tampilkanProfil(){
            cout << "=========== Data Guru ===========" << endl;
            cout << "NIP: " << nip << endl;
            cout << "Nama: " << nama << endl;
            cout << "Nama Sekolah: " << namaSekolah << endl;
        }


};

//2. Implementing the Class using a default constructor:
int main(){

    //Creating guru1 object from the Guru class
    Guru guru1;

    //Trying to validate the NIP for default-constructed object:
    //guru1.validasiNIP(); -> This won't work because validasiNIP is a private function
    
    //Trying to show the data for default-constructed object
    guru1.tampilkanProfil(); //--> this one will actually work since tampilkanProfil is a public function

    return 0;
}