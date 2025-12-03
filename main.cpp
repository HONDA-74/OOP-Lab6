#include <iostream>
#include <string>
#include "calc.cpp"

using namespace std;

int main() {
    struct student
    {   
        int id;
        string name;
        int age;
        float marks;

        void setMarks(float m) {
            marks = m;
        }
        float getMarks() {
            return marks;
        }
    };

    clac calculator;
    calculator.sum(10, 20);
    calculator.sum(10.5f, 20.5f);
    return 0;
}
