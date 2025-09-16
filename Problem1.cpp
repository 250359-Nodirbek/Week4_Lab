#include <iostream>;
int main() {
    int number;
    std::cout<<"Enter number: "<<"\n";
    std::cin >> number;
    if (number>=0) {
        std::cout<<"Positive";
    }
    else {
        std::cout<<"Negative";
    }
    return 0;
    }
