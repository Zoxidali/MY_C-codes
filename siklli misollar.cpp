#include <iostream>
#include <math.h>
using namespace std;

int main() {
    int N;
    cout << "N natural sonni kiriting: ";
    cin >> N;

    cout << "Bo'luvchilari: ";
    
    for (int i = 1; i <= N; ++i) {
        if (N % i == 0) {
            cout << i << " ";
        }
    }

    return 0;
}

