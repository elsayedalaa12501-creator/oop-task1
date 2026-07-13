#include <iostream>
using namespace std;
class circle{
    double radius=1.0;
    string color="red";
    public:
    int circle1(){}
    void circle2(double radius){}
    void circle3(double radius,string color){}
    void set_radius(double Radius){
        radius=Radius;
    }
    void set_color(string Color){
        color=Color;
    }
    double get_raduis(){
        return radius;
    }
    string get_color(){
        return color;
    }
    double get_area(){
        double area=radius*radius*3.14;
        return area;
    }
} ;
int main(){
    
} 