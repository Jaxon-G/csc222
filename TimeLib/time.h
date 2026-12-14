#ifndef TIME_H
#define TIME_H

#include <string>
using namespace std;

struct Time {
    int hour, minute, second;

    Time();
    Time(int total_seconds);

    string to_string() const;
};
#endif
