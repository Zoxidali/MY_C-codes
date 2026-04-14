#include <iostream>

using namespace std;

int main() {
    const int N = 10; // Massiv uzunligi
    int array[N] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10}; // Massiv
    int K, L;
    
    // K va L ni foydalanuvchidan olish
    cout << "K va L ni kiriting (0<=K<=L<N): ";
    cin >> K >> L;

    // Agar K va L to'g'ri kiritilmagan bo'lsa xatolik chiqaramiz
    if (K < 0 || L >= N || K > L) {
        cout << "Xatolik: K va L qiymatlari noto'g'ri kiritildi!";
        return 1; // Dasturni to'xtatamiz
    }

    int sum = 0;
    // Massiv elementlarini K va L orasida yig'indiyamiz
    for (int i = K; i <= L; i++) {
        sum += array[i];
    }

    // Yig'indini chiqaramiz
    cout << "K va L orasidagi elementlar yig'indisi: " << sum;

    return 0;
}

