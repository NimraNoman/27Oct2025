#include <iostream>
#include <string>
using namespace std;
int WordCount (string sentence) {
    int count = 0;
        for (int i = 0; i < sentence.length(); i++) {
            if (sentence[i] == ' ') {
                count++;
            }
        }
        return count;
    }
int main () {
    string sentence;
    cout << "enter a line of text : ";
    getline(cin, sentence);
    cout << "Number of words : " << WordCount(sentence)+1 << endl;
}