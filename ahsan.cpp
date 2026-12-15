
#include <iostream>
using namespace std;

int calculateBill(int units, int rate) {   // units, rate = FORMAL parameters
    int bill = units * rate;               // bill nikala
    return bill;                           // bill wapas main() ko bheja
}

int main() {
    int myUnits = 100;
    int myRate = 25;

    int total = calculateBill(myUnits, myRate);   // myUnits, myRate = ACTUAL parameters

    cout << "Total Bill: " << total << " rupees";
    return 0;                              // program kamyabi se khatam
}