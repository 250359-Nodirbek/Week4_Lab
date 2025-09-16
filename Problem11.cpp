#include <iostream>;
#include <math.h>;
int main() {
    float weight1, cost1, weight2, cost2;
    std::cout<<"Enter weight and price for package 1: "<<"\n";
    std::cin >> weight1 >> cost1;
    std::cout<<"Enter weight and price for package 2: "<<"\n";
    std::cin >> weight2 >> cost2;
    if (cost1/weight1 > cost2/weight2) {
        std::cout<<"Package 2 has a better price"<<"\n";
    }
    else if (cost2/weight2 > cost1/weight1) {
        std::cout<<"Package 1 has a better price"<<"\n";
    }
    else {
        std::cout<<"Two packages have the same price"<<"\n";
    }
    return 0;
}