#include <iostream>
#include <ctime>
#include <typeinfo>

int main(){
    time_t timestamp;
    time(&timestamp);

    std::cout << ctime(&timestamp);
}