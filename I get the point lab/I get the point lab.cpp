// I get the point lab.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <cmath>

using namespace std;

class Point {
private:
    double x;
    double y;

public:
    
    Point(double x = 0, double y = 0) {
        this->x = x;
        this->y = y;
    }

    double operator-(Point other) {
        return sqrt((x - other.x) * (x - other.x) +
            (y - other.y) * (y - other.y));
    }

   
    bool operator==(Point other) {
        return x == other.x && y == other.y;
    }

    bool operator!=(Point other) {
        return !(*this == other);
    }

    

    Point operator/(Point other) {
        return Point((x + other.x) / 2,
            (y + other.y) / 2);
    }

    
    Point& operator++() {
        x++;
        return *this;
    }

    

    Point operator++(int) {
        Point temp = *this;
        y++;
        return temp;
    }

    

    Point& operator--() {
        x--;
        return *this;
    }

    
    Point operator--(int) {
        Point temp = *this;
        y--;
        return temp;
    }

    
    double& operator[](int i) {
        if (i == 0)
            return x;
        return y;
    }

    
    friend ostream& operator<<(ostream& out, Point p) {
        out << "(" << p.x << ", " << p.y << ")";
        return out;
    }

    
    friend istream& operator>>(istream& in, Point& p) {
        char c1, c2, c3;
        in >> c1 >> p.x >> c2 >> p.y >> c3;
        return in;
    }
};

int main() {
    Point p1(3.2, 9.8);
    Point p2(5.5, -1.2);

    cout << p1 - p2 << endl;
    cout << (p1 == p2) << endl;
    cout << (p1 != p2) << endl;
    cout << p1 / p2 << endl;

    ++p1;
    p1++;

    --p2;
    p2--;

    cout << p1 << endl;
    cout << p2 << endl;

    cout << "Enter a point (x, y): ";
    cin >> p1;
    cout << p1 << endl;

    cout << p1[0] << " " << p1[1] << endl;

    return 0;
}


// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
