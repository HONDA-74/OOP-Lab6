#include <iostream>
#include <string>
using namespace std;

class clac
{
    public:
        void sum(int a, int b) {
            cout << "Sum: " << a + b << endl;
        };

        void sum(float a, float b) {
            cout << "Sum: " << a + b << endl;
        };
};
