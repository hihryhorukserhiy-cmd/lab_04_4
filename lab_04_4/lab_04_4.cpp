#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

int main()
{
    double R, xp, xk, dx;

    
    cout << "R: ";
    cin >> R;

    cout << "xp: ";
    cin >> xp;

    cout << "xk: ";
    cin >> xk;

    cout << "dx: ";
    cin >> dx;

    
    cout << "\nFunction value table\n";
    cout << "-------------------------------\n";
    cout << "|   x    |        y           |\n";
    cout << "-------------------------------\n";

    
    double x = xp;

    
    while (x <= xk)
    {
        double y;

       
        if (x <= -R)
            y = x + R;
        else if (x <= 0)
            y = sqrt(R * R - x * x);
        else if (x <= 6)
            y = -(R / 6.0) * x + R;
        else
            y = x - 6;

        
        cout << "| " << setw(6) << fixed << setprecision(2) << x
            << " | " << setw(18) << fixed << setprecision(6) << y << " |\n";

        
        x += dx;
    }

    cout << "-------------------------------\n";

    return 0;
}
