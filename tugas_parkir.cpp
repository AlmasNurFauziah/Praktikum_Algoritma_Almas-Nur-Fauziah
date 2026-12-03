#include <iostream>
using namespace std;

int main() {
    int jam;
    int biaya;

    cin >> jam;

    if (jam <= 2){
        biaya = 3000;
    } else {
        biaya = 3000 + (jam - 2) * 1500;
    }

    cout << biaya << endl;

    return 0;
}
