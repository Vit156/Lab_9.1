//////////////////////// Lab_9_1.cpp  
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

    cout << fixed;

    cout << "-------------------------------------------------------------" << endl;
    cout << "|" << setw(6) << "x" << "     |" << setw(10) << "s" << "         |" << setw(14) << "exp -x^2" << "     |" << setw(4) << "n" << "   |" << endl;
    cout << "-------------------------------------------------------------" << endl; 

    while (x <= x_k) {
        sum();
        cout << "|" << setw(10) << setprecision(4) << x << " |" << setw(18) << setprecision(12) << s << " |" << setw(18) << setprecision(12) << expl(-x * x) << " |" << setw(5) << n << "  |" << endl;
        x += dx;
    }
    cout << "-------------------------------------------------------------" << endl;

    cin.ignore();
    cin.get();

    return 0;
}