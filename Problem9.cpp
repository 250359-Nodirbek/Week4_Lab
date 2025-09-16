#include <iostream>;
int main() {
    int speed;
    std::cout<<"Enter the speed: "<<"\n";
    std::cin >> speed;
    if (speed<20) {
        std::cout<<"Too slow\n";
    }
    else if (speed>80) {
        std::cout<<"Too fast\n";
    }
    else {
        std::cout<<"Just right"<<"\n";
    }
    return 0;
}