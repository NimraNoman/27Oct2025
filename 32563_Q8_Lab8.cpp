#include <iostream>
#include <string>
using namespace std;
string isMagicSquare (int matrixarray[3][3]) {
    int rowsum, colsum, diagonalsum;
    int firstsum, nextsum;
    firstsum = 0;
    nextsum = 0;
    string row, col, diagonal;
    row = "true";
    col = "true";
    diagonal = "true";
    for (int j = 0; j < 3; j++) {
            firstsum+= matrixarray[0][j];
    }
    for (int i = 1; i < 3; i++) {
        int nextsum = 0;
        for (int j = 0; j < 3; j++) {
            nextsum += matrixarray[i][j];
        }
        if (firstsum != nextsum) {
            row = "false";
        }
    }

    for (int i = 0; i < 3; i++) {
        int nextsum = 0;
        for (int j = 0; j < 3; j++) {
            nextsum += matrixarray[j][i];
        }
        if (firstsum != nextsum) {
            col = "false";
        }
    }
    
    if ((matrixarray[0][0] + matrixarray[1][1] + matrixarray[2][2] == firstsum) && (matrixarray[0][2] + matrixarray[1][1] + matrixarray[2][0] == firstsum)) {
        diagonal = "true";
    }
    
    if (row != "false" && col != "false" && diagonal == "true") {
        return "true";
    }
    
    return "false";
    
}
int main () {
    int matrixarray[3][3] = {{2,7,6},{9,5,1},{4,3,8}};
    cout << "Matrix : " << endl;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << matrixarray[i][j] << " ";
        }
        cout << endl;
    }
    if (isMagicSquare(matrixarray) == "false") {
        cout << "Output : ";
        cout << "false";
    }
    else {
        cout << "Output : ";
        cout << "true";
    }
}