#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
#include <cmath>
using namespace std;
int* RandomNumber(int N, int R) {
    srand(time(0));
    static int randnumarray[1000];
    for (int i = 0; i < N; i++) {
        randnumarray[i] = rand() % (R + 1);
    }
    return randnumarray;
}
int main() {
    int N;
    int R;
    double sum = 0;
    double squaresum = 0;
    double mean;
    double SD;
    cout << "Enter the amount of random numbers required: ";
    cin >> N;
    cout << "Enter the max limit of random numbers: ";
    cin >> R;
    int* sumarray = RandomNumber(N, R);
    for (int i = 0; i < N; i++) {
        sum += sumarray[i];
        squaresum += pow(sumarray[i], 2);
    }
    mean = (sum)/N;
    SD = sqrt(((N*squaresum) - pow(sum,2))/(N*(N-1)));
    cout << "Numbers: ";
    for (int i = 0; i < N; i++) {
        cout << sumarray[i] << " ";
    }
    cout << endl;
    cout << "Mean = " << mean << endl;
    cout << "Standard Deviation = " << SD << endl;
}