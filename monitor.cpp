#include <iostream>
#include <fstream>
#include <string>
#include <unistd.h>

using namespace std;

void getCPUUsage() {
    ifstream file("/proc/stat");
    string cpu;
    long user, nice, system, idle;

    file >> cpu >> user >> nice >> system >> idle;

    cout << "CPU Usage Info:\n";
    cout << "User: " << user << " System: " << system << " Idle: " << idle << endl;
}

void getMemoryUsage() {
    ifstream file("/proc/meminfo");
    string key;
    long value;
    string unit;

    cout << "\nMemory Info:\n";

    for (int i = 0; i < 3; i++) {
        file >> key >> value >> unit;
        cout << key << " " << value << " " << unit << endl;
    }
}

void getProcessInfo() {
    cout << "\nProcess Info:\n";
    system("ps -e | head -5");
}

int main() {
    while (true) {
        system("clear");

        cout << "===== Linux System Monitoring Tool =====\n\n";

        getCPUUsage();
        getMemoryUsage();
        getProcessInfo();

        sleep(2);
    }
    return 0;
}
