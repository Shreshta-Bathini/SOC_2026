#include<iostream>
using namespace std;
class Rectangle {
private:
    int length, width;
public:
    Rectangle() : length(1), width(1) {}
    Rectangle(int l, int w) : length(l), width(w) {}
    int computeArea() {
        int area = length * width;
        return area;
    }
};
int main() {
    Rectangle rect1;
    cout << rect1.computeArea();
    Rectangle rect2(5, 3);
    cout << rect2.computeArea();
}

