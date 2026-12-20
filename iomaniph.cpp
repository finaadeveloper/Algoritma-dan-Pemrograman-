#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    cout << setfill('=') << setw(40) << "" << endl;
    cout << setfill(' ') 
         << setw(10) << "NIM"
         << setw(15) << "Nama"
         << setw(15) << "Nilai" << endl;
    cout << setfill('=') << setw(40) << "" << endl;

    cout << setfill(' ')
         << setw(10) << "23101"
         << setw(15) << "Ani"
         << setw(15) << setiosflags(ios::fixed) << setprecision(2) << 87.5 << endl;

    cout << setw(10) << "23102"
         << setw(15) << "Budi"
         << setw(15) << 92.75 << endl;

    cout << setfill('=') << setw(40) << "" << endl;

    return 0;
}

