#include <iostream>
#include <stack>

using namespace std;

bool balancedManual(string s) {

    stack<char> data;

    for(int i = 0; i < s.length(); i++) {

        char ch = s[i];

        // Jika bracket buka
        if(ch == '(' || ch == '{' || ch == '[') {

            data.push(ch);

        }

        // Jika bracket tutup
        else if(ch == ')' || ch == '}' || ch == ']') {

            // Jika stack kosong
            if(data.empty()) {
                return false;
            }

            char atas = data.top();
            data.pop();

            // Cek pasangan
            if((ch == ')' && atas != '(') ||
               (ch == '}' && atas != '{') ||
               (ch == ']' && atas != '[')) {

                return false;
            }
        }
    }

    // Jika stack kosong berarti balanced
    return data.empty();
}

int main() {

    string input;

    cout << "Masukkan bracket: ";
    cin >> input;

    if(balancedManual(input)) {

        cout << "Balanced" << endl;

    } else {

        cout << "Not Balanced" << endl;
    }

    return 0;
}