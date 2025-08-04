#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));
    int r = rand() % 256;
    int g = rand() % 256;
    int b = rand() % 256;

    cout << "Random color: #" 
         << hex << uppercase << setfill('0') 
         << setw(2) << r 
         << setw(2) << g 
         << setw(2) << b << endl;

    return 0;
}
