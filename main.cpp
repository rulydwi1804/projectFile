#include <iostream>
#include <fstream>
using namespace std;

int main() {
    //TEST PERUBAHAN
    ofstream fileOutput("data.txt", ios::app); // buka file dalam mode append
    fileOutput << "Tambahan data baru.\n";
    fileOutput.close();
    cout << "Data berhasil ditambahkan!\n";
    return 0;
}
