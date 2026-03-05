#include <cmath>
#include <iostream>
#include <string>
#include <iomanip>
#include <fstream>

using namespace std;

void input_time(int &hour, int &min){ //set the input
    cout << "Please type the hour: " << endl;
    cin >> hour;
    cout << "Please type the minutes: " << endl;
    cin >> min;
}

void convert(int &hour,char &apm){
    if (hour >= 12) //determine am and pm
    {
        apm = 'P';
        if(hour > 12)
            hour -= 12;
    }
    else
    {
        apm = 'A';
        if(hour == 0)
            hour = 12;
    }
}

void output(int &hour, int &min, char &apm){ //set the output
    if(min < 10)
        cout << hour << ":0" << min << " " << apm << endl;
    else
        cout << hour << ":" << min << " " << apm << endl;
}

int main()
{
    while (1) //infinite loop
    {
        int hour, min;
        char apm;
        input_time(hour, min);
        if(hour < 0) //when to break
            break;
        convert(hour, apm);
        output(hour, min, apm);
    }

    return 0;
}