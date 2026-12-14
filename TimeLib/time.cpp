#include "time.h"

Time::Time() {
    hour = 0;
    minute = 0;
    second = 0;
}

Time::Time(double secs) {
    Time time;
    time.hour = int(secs / 3600.0);
    secs -= time.hour * 3600.0;
    time.minute = int(secs / 60.0);
    secs -= time.minute * 60;
    time.second = secs;
}

string Time::to_string() const {
    string m = std::to_string(minute);
    string s = std::to_string(int(second));
    if (m.length() < 2) m = "0" + m;
    if (s.length() < 2) s = "0" + s;
    return std::to_string(hour) + ":" + m + ":" + s;
}


