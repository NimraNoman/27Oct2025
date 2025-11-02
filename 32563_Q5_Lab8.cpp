#include <iostream>
using namespace std;
int Transpose(int oldarray[4][3]) {
    int newarray[3][4];
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            newarray[i][j] = oldarray[j][i];
        }
    }
    cout << "Output Transpose : " << endl;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            cout << newarray[i][j] << " ";
        }
        cout << endl;
    }
}
int main () {
    int oldarray[4][3] = {{9,5,7},{1,3,6},{5,4,1},{0,8,2}};
    cout << "Input Matrix : " << endl;
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 3; j++) {
            cout << oldarray[i][j] << " ";
        }
        cout << endl;
    }
    Transpose(oldarray);
}