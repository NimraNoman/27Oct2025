#include <iostream>
using namespace std;
int SumColumn(int array[3][3],int colnumber) {
    int sum  = 0;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (j == colnumber) {
                sum += array[i][j];
            }
        }
    }
    return sum;
}
int main() {
    int colnumber;
    int matrixarray[3][3];
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << "enter element to add to matrix : ";
            cin >> matrixarray[i][j];
        }
    }
    cout << "Matrix : " << endl;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << matrixarray[i][j] << " ";
        }
        cout << endl;
    }
    cout << "enter your column summation number : ";
    cin >> colnumber;
    cout << "Input : column " << colnumber << endl;
    cout << "Output : Sum = " << SumColumn(matrixarray,colnumber);
}