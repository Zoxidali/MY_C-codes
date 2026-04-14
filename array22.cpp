#include <iostream>

using namespace std;

int main() {
    const int N = 10; 
    int array[N] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10}; 
    int K, L;
    
    
    cout << "K va L ni kiriting (0<=K<=L<N): ";
    cin >> K >> L;

    
    if (K < 0 || L >= N || K > L) {
        cout << "Xatolik: K va L qiymatlari noto'g'ri kiritildi!";
        return 1; 
    }

    int sum = 0;
    
    for (int i = K; i <= L; i++) {
    	
        sum = ((sum+array[i]));
    }

    
    cout << "K va L orasidagi elementlardan tashqari elementlar yig'indisi: " << sum ;

    return 0;
}

