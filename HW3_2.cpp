#include <cmath>
#include <iostream>
#include <string>
#include <iomanip>
#include <fstream>

using namespace std;

void trian_cal(double a, double b, double c, int &perim, double &area){
    if (a+b > c && a+c > b && b+c > a)//determine wheather is the triangle
    {
        double s;
        perim = a + b + c;
        s = (a + b + c)/2;
        area = sqrt(s*(s-a)*(s-b)*(s-c));//calculate the area
    }
    else //not a triangle
    {
        perim = 0;
        area = 0;
    }
}

int main()
{
    double a, b, c;
    int perim;
    double area;
    cout << "Please type a" << endl;
    cin >> a;
    cout << "Please type b" << endl;
    cin >> b;
    cout << "Please type c" << endl;
    cin >> c;

    trian_cal(a, b, c, perim, area); //call the function

    cout << "Perimeter is " << perim << endl;
    cout << "Area is " << fixed << setprecision(2) << area << endl;

    return 0;
}