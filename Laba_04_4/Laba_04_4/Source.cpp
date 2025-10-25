#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main() {
    double X_start, X_end, dX;

    cout << "X_start: ";
    cin >> X_start;
    cout << "X_end: ";
    cin >> X_end;
    cout << "dX: ";
    cin >> dX;

    if (dX <= 0) {
        cout << "Eror, dx<0!" << endl;
        return 1;
    }

    if (X_start > X_end) {
        cout << "Eror, X star > X end" << endl;
        return 1;
    }


    cout << "\n========================================" << endl;
    cout << "          F(x)" << endl;
    cout << "========================================" << endl;
    cout << "|    x    |    F(x)    |   Gilka   |" << endl;
    cout << "========================================" << endl;

    cout << fixed << setprecision(3);

    for (double x = X_start; x <= X_end + 0.0001; x += dX) {
        double F;
        string branch;

        if (x < -3) {
            // парабола
            F = x * x - 2;  
            branch = "[x]";
        }
        else if (x >= -3 && x < 0) {
            //лінійна функція
            F = -x + 1;     
            branch = "[y]";
        }
        else if (x >= 0 && x < 2) {
            // тригонометрична
            F = sin(x) + 2; 
            branch = "[z]";
        }
        else {
            //експонента
            F = exp(x / 3);
            branch = "[x]";
        }
        cout << "|" << setw(8) << x << " |" << setw(11) << F << " |"
            << setw(9) << branch << " |" << endl;
    }

    cout << "========================================" << endl;

   

    return 0;
}
   