#include <fstream>
#include <iostream>
#include <string>
#include <thread>

#include "modules/hostname.h"
#include "modules/kernel.h"
#include "modules/osname.h"
#include "modules/packages.h"
#include "modules/shell.h"
#include "modules/term.h"
#include "modules/uptime.h"
#include "modules/wm.h"
#include "modules/colors.h"

using namespace std;

void print_info() {
    cout << "Host: " << get_hostname() << endl;
    cout << "OS: " << get_osname() << endl;
    cout << "Kernel: " << get_kernel() << endl;
    cout << "Shell: " << get_shell() << endl;
    cout << "Term: " << get_term() << endl;
    cout << "WM: " << get_wm() << endl;
    cout << "Uptime: " << get_uptime() << endl;
    colors();
}

void print_ascii(const string& path) {
    ifstream input(path);
    string line;

    if (!input.is_open()) {
        cerr << "Failed to open file: " << path << endl;
        return;
    }

    while (getline(input, line)) {
        cout << line << endl;
    }
}

int main(int argc, char* argv[]) {
    if (argc < 2) {
        print_info();
        return 0;
    }

    thread t1(print_ascii, argv[1]);
    thread t2(print_info);
    t1.join();
    t2.join();
    print_info();
    return 0;
}
