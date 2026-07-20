#include <iostream>
#include <string>
#include <stack>
using namespace std;

int code(string s) {
    stack<int> st;
    st.push(-1);
    int maxLen = 0;

    for (int i = 0; i < (int)s.size(); i++) {
        if (s[i] == '(')
            st.push(i);
        else {
            st.pop();
            if (st.empty()){
                st.push(i);  // new base
            }else
                maxLen = max(maxLen, i - st.top());
        }
    }
    return maxLen;
}
int main() {
    cout << code("(()") << endl;    // 2
    cout << code(")()())") << endl; // 4
    cout << code("") << endl;        // 0
    return 0;
}