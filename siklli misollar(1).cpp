#include <iostream>
#include <math.h>
using namespace std;

int main() {
    int N, yigindi = 0;

    cout << "N natural sonni kiriting: "; cin >> N;
    cout << "Bo'luvchilari: ";
    for (int i = 1; i <= N; ++i) {
        if (N % i == 0) {
            yigindi += i;
            cout << i << " " ;
        }
    }

    cout << "\nBo'luvchilar yig'indisi: " << yigindi << endl;

    return 0;
}

