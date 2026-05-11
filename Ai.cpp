#include <iostream>
#include <stack>

using namespace std;

bool balancedAI(string s) {

    stack<char> st;

    for(char c : s) {

        // Jika bracket buka
        if(c == '(' || c == '{' || c == '[') {

            st.push(c);

        } else {

            // Jika stack kosong
            if(st.empty()) {
                return false;
            }

            // Ambil data paling atas
            char top = st.top();
            st.pop();

            // Cek pasangan bracket
            if((c == ')' && top != '(') ||
               (c == '}' && top != '{') ||
               (c == ']' && top != '[')) {

                return false;
            }
        }
    }

    // Jika stack kosong berarti balanced
    return st.empty();
}

int main() {

    string input;

    cout << "Masukkan bracket: ";
    cin >> input;

    if(balancedAI(input)) {

        cout << "Balanced" << endl;

    } else {

        cout << "Not Balanced" << endl;
    }

    return 0;
}