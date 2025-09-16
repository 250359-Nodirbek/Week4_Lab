#include <iostream>;
#include <math.h>;
int main() {
    int x,y,length;
    std::cout<<"Enter points: "<<"\n";
    std::cin >> x >> y;
    length=sqrt(x*x+y*y);
    if (length<10) {
        std::cout<<"Point ("<<x<<","<<y<<") is in circle"<<"\n";
    }
    else {
        std::cout<<"Point ("<<x<<","<<y<<") is not in circle"<<"\n";
    }
    return 0;
}