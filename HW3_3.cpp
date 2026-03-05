#include <cmath>
#include <iostream>
#include <string>
#include <iomanip>
#include <fstream>

using namespace std;

int cal_time(int start, int end){
    int dif_min;
    if (end < start)
    {
        int start_hour = start / 100;
        int start_min = start % 100;
        int end_hour = end / 100;
        int end_min = end % 100;

        dif_min = ((23 - start_hour) + end_hour) * 60 + (60 - start_min) + end_min; //calculate the time that cross overnight
    }
    else
    {
        int start_hour = start / 100;
        int start_min = start % 100;
        int end_hour = end / 100;
        int end_min = end % 100;

        dif_min = (end_hour - start_hour) * 60 + (end_min - start_min); //calculate the time
    }
    return dif_min;
}

int main()
{
    int start;
    int end;
    cout << "Please type start HHMM:" << endl;
    cin >> start;
    cout << "Please type end HHMM:" << endl;
    cin >> end;
    cout << cal_time(start, end) << endl;
    return 0;
}