#include "colors.h"
#include <iostream>

void colors(){
    const std::string colors[8] = {
    "\e[0;30m", // Black
    "\e[0;31m", // Red
    "\e[0;32m", // Green
    "\e[0;33m", // Yellow
    "\e[0;34m", // Blue
    "\e[0;35m", // Purple
    "\e[0;36m", // Cyan
    "\e[0;37m"  // White
    };
    const char* reset = "\e[0m";
    const char* block = "\u2588";
    for(int i=0;i<8;i++){
        std::cout << colors[i] << block << block;
    }
    std::cout << reset;
}
