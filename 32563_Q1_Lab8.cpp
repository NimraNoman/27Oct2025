#include <iostream>
#include <climits>
using namespace std;
void check (int number, int &largest, int &smallest) {
    if (number > largest) {
    largest = number;
    }
    if (number < smallest) {
    smallest = number;
    }
}
int main () {
    int largest = INT_MIN;
    int smallest = INT_MAX;
    int number;
    while (number != -1) {
        cout << "enter a number (enter -1 to exit) : ";
        cin >> number;
        check(number,largest,smallest);
    }
    cout << "Max = " << largest << endl;
    cout << "Min = " << smallest << endl;
}