#include <iostream>
#include <ctime>
using namespace std;

int main() {
    time_t now = time(0);
    tm *ltm = localtime(&now);
    string months[] = {"January", "February", "March", "April", "May", "June",
                       "July", "August", "September", "October", "November", "December"};

    cout << months[ltm->tm_mon] << " "
         << ltm->tm_mday << ", "
         << 1900 + ltm->tm_year << " "
         << (ltm->tm_hour < 10 ? "0" : "") << ltm->tm_hour << ":"
         << (ltm->tm_min  < 10 ? "0" : "") << ltm->tm_min  << ":"
         << (ltm->tm_sec  < 10 ? "0" : "") << ltm->tm_sec;
    cout << endl;
    return 0;
}
