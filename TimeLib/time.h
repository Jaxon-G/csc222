#ifndef TIME_H
#define TIME_H

#include <string>
using namespace std;

struct Time {
    int hour, minute;
    double second;

    Time();
    
    Time(double secs);

    Time(int h, int m)

    Time(int h, int m, double s)

    string to_string() const;
};
#endif
