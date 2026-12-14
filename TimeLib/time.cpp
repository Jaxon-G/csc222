#include "time.h"

Time::Time() {
    hour = 0;
    minute = 0;
    second = 0;
}

Time::Time(double secs) {
    hour = int(secs / 3600.0);
    secs -= hour * 3600.0;
    minute = int(secs / 60.0);
    secs -= minute * 60;
    second = secs;
}

Time::Time(int h, int m) {
    hour = h;
    minute = m;
    second = 0.0;
}

Time::Time(int h, int m, double s) {
    hour = h;
    minute = m;
    second = s;
}

double Time::convert_to_seconds() const {
    int minutes = hour * 60 + minute;
    double seconds = minutes * 60 + second;

    return seconds;
}

Time Time::operator+(const Time& other) const {
    return Time(convert_to_seconds() + other.conver_to_seconds());
}

string Time::to_string() const {
    string m = std::to_string(minute);
    string s = std::to_string(int(second));
    if (m.length() < 2) m = "0" + m;
    if (s.length() < 2) s = "0" + s;
    return std::to_string(hour) + ":" + m + ":" + s;
}


