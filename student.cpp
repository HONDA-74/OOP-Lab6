#include <iostream>
#include <string>
using namespace std;

class student
{
    int id;
    string name;
    int age;
    float marks;
public:
    void setMarks(float m) {
        marks = m;
    }
    float getMarks() {
        return marks;
    }
};

