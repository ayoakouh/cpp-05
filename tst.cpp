#include <iostream>
using namespace std;

class Test {
public:
    int r;
    static int count;
    static void incerement(){
        count++;
        r++;
    }
};

int Test::count = 0;  // definition (required)

int main() {

    Test a, b, c;
    a.incerement();

    // a.count++;
    // b.count++;

    cout << Test::count << endl; // Output: 2
    cout << Test::r << endl; // Output: 2
}
