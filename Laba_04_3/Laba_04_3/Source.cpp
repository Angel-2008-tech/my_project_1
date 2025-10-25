#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    double a, b, c, X_start, X_end, dX;
    cout << " a: ";
    cin >> a;
    cout << " b: ";
    cin >> b;
    cout << " c: ";
    cin >> c;
    cout << " X_Start: ";
    cin >> X_start;
    cout << " X_End: ";
    cin >> X_end;
    cout << " dX: ";
    cin >> dX;



    cout << "\n--------------------------" << endl;
    cout << "|    x    |    F(x)    |" << endl;
    cout << "--------------------------" << endl;

    // Обчислення та виведення значень функції
    cout << fixed << setprecision(3);

    for (double x = X_start; x <= X_end; x += dX) {
        double F;
        if (x + c < 0 && a != 0) {
            F = -a * x * x - b;
        }
        else if (x + c > 0 && a == 0) {
           
            if (x - c == 0) {
                cout << "|" << setw(8) << x << " |  undefined  |" << endl;
                continue;
            }
            F = (x - a) / (x - c);
        }
        else {
           
            if (c == 0) {
                cout << "|" << setw(8) << x << " |  undefined  |" << endl;
                continue;
            }
            F = (x + c) / c;
        }

      
        cout << "|" << setw(8) << x << " |" << setw(11) << F << " |" << endl;
    }

    cout << "--------------------------" << endl;

    return 0;
}