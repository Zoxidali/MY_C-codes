#include <iostream>
using namespace std;

int main() {
    int son,yuz,on,bir;
    cout << "Son kiriting: ";
    cin >> son;
    yuz=son/100%10;
    on=son/10%10;
    bir=son%10;
    cout<<yuz<<endl;
    cout<<on<<endl;
    cout<<bir<<endl;

    if (yuz==bir) {
        cout << son << " polindrom sondir." << endl;
    } else {
        cout << son << " polindrom son emas." << endl;
    }

    return 0;
}