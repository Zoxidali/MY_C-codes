#include <iostream>
using namespace std;
int main() {
    const int SIZE = 5; // Toq sonlar soni
    int addNumbers[SIZE];
    int index = 0;
	// Massivni kiritish
    for (int i = 1; i <= 10; i++) {
        if (i % 2 != 0) {
            addNumbers[index] = i;
            index++;
        }
    }

    // Massivni chiqarish
	cout << "1 dan 10 gacha bo'lgan toq sonlar:\n";
    for (int i = 0; i < SIZE; i++) {
        cout << addNumbers[i] << " ";
    }
    
    return 0;
}