
// Lab_13_1.cpp  


#include <iostream>
#include <cmath>
#include <iomanip>

#include "dod.h" 
#include "sum.h" 
#include "var.h" 

using namespace std;

using namespace nsDod;
using namespace nsSum;
using namespace nsVar;

int main()
{
    cout << "x_p = "; cin >> x_p;
    cout << "x_k = "; cin >> x_k;
    cout << "dx  = "; cin >> dx;
    cout << "e   = "; cin >> e;
    cout << endl;

    x = x_p;

    cout << fixed << setprecision(5);
    cout << "---------------------------------------------" << endl;
    cout << "|" << setw(7) << "x" << " |"
        << setw(12) << "ln(x) Math" << " |"
        << setw(12) << "ln(x) Sum" << " |"
        << setw(5) << "n" << " |" << endl;
    cout << "---------------------------------------------" << endl;

    while (x <= x_k) {
        if (x <= 0) {
          
            cout << "|" << setw(7) << x << " |" << " Error: x must be > 0            |" << endl;
        }
        else {
            sum(); 

            cout << "|" << setw(7) << x << " |"
                << setw(12) << log(x) << " |"  
                << setw(12) << s << " |"
                << setw(5) << n << " |" << endl;
        }
        x += dx;
    }
    cout << "---------------------------------------------" << endl;

    cin.get();
    return 0;
}