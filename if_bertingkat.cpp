#include <iostream>
using namespace std;
int main() {
float Nilai;
cin >> Nilai;

if (Nilai >= 85) {
    cout << "A" << endl;
    
   }else if (Nilai >= 75) {
     cout << "B" << endl;
    
   }else if (Nilai >= 65) {
     cout << "C" << endl;
    
   }else if (Nilai >= 55) {
     cout << "D" << endl;
    
   }else {
     cout << "E" << endl;

 }

    return 0;
}
