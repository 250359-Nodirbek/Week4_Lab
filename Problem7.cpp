#include <iostream>;
int main() {
    int angle1, angle2, angle3;
    std::cout<<"Enter angles: "<<"\n";
    std::cin >> angle1 >> angle2 >> angle3;
    if(angle1+angle2+angle3 == 180) {
        std::cout<<"The triangle is valid"<<"\n";
    }
    else {
        std::cout<<"The triangle not is valid"<<"\n";
    }
    return 0;
}