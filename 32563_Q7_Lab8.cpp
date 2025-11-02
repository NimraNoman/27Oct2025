#include <iostream>
#include <string>
using namespace std;
int LongestRun1 (string IntegerLine) {
        int longest = 1;
        int count = 1;
        for (int i = 1; i < IntegerLine.length(); i++) {
            if (IntegerLine[i] == IntegerLine[i-1]) {
                count++;
                if (count > longest) {
                    longest = count;
                }
            }
            else {
                count = 1;
            }
        }
        return longest;
}
char LongestRun2 (string IntegerLine) {
    int longest = 1;
    int count = 1;
    char longestdigit = IntegerLine[0];;
    for (int i = 1; i < IntegerLine.length(); i++) {
        if (IntegerLine[i] == IntegerLine[i-1]) {
            count++;
            if (count > longest) {
                longest = count;
                longestdigit = IntegerLine[i];
            }
        }
        else {
            count = 1;
        }
    }
    return longestdigit;
}
int main() {
    string IntegerLine;
    cout << "enter your line of numbers : ";
    getline(cin, IntegerLine);
    cout << "longest run : " << LongestRun1(IntegerLine) << endl;
    cout << "longest run digit : " << LongestRun2(IntegerLine) << endl;
}