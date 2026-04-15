#include <iostream>
#include <math.h>

using namespace std;

int main() {
    double x0, x1;
    int max_iter = 1000;
    double tolerance = 1e-7;

    cout << "Boshlang'ich taxminni kiriting: ";
    cin >> x0;

    for (int i = 0; i < max_iter; ++i) {
        // f(x) ni hisoblash
        double fx = 2 * pow(x0, 3) - 7 * x0 + 3;

        // f'(x) ni hisoblash
        double dfx = 6 * pow(x0, 2) - 7;

        // Newton-Raphson formulasi
        x1 = x0 - fx / dfx;

        // Agar yangi hisoblangan qiymat va eski qiymat o'rtasidagi farq aniqlikdan kichik bo'lsa
        if (fabs(x1 - x0) < tolerance) {
            break;
        }

        // Yangi qiymatni eski qiymatga tayinlaymiz
        x0 = x1;
    }

    cout << "Ildiz: " << x1 << endl;

    return 0;
}
