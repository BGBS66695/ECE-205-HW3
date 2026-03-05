#include <cmath>
#include <iostream>
#include <string>
#include <iomanip>
#include <fstream>

using namespace std;

void input_value(int &lb, int &oz){ //set the input
    cout << "Please type the lb: " << endl;
    cin >> lb;
    cout << "Please type the oz: " << endl;
    cin >> oz;
}

void conversion(int &lb, int &oz, double &kg, double &g){ //do the conversion
    double total_lb = lb + oz / 16.0;
    double total_kg = total_lb / 2.2046;
    kg = (int) total_kg;
    g = (total_kg - kg) * 1000;
}

void output(double &kg, double &g){ //set the output
    cout << "The kg is " << fixed << setprecision(0) << kg << "kg" << endl;
    cout << "The g is " << fixed << setprecision(0) << g << "g" << endl;
}

int main()
{
    while (1)
    {
        int lb;
        int oz;
        double kg;
        double g;
        char again;

        input_value(lb, oz);
        conversion(lb, oz, kg, g);
        output(kg, g);
        cout << "Continue? (Y/N)" << endl;
        cin >> again;
        if (again == 'Y' || again == 'y') //when to break
        {
            continue;
        }
        else
        {
            break;
        }
        
        
    }
    
}