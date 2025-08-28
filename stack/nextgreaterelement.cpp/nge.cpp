#include <iostream>
#include <stack>
using namespace std;

int main() {
    int arr[] = {3,1,2,7,4,6,2,3};
    int n = sizeof(arr) / sizeof(arr[0]);

    // Print input array
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl << "Next Greater Element" << endl;

    int ans[n];  // Next Greater Elements array
    stack<int> st;

    ans[n - 1] = -1;  // Last element always has no next greater element
    st.push(arr[n - 1]);  // Push the last element to stack

    for (int i = n - 2; i >= 0; i--) {
        while (!st.empty() && st.top() <= arr[i]) {
            st.pop();
        }
        ans[i] = (st.empty()) ? -1 : st.top();
        st.push(arr[i]);  // Push current element to stack
    }

    // Print Next Greater Elements
    for (int i = 0; i < n; i++) {
        cout << ans[i] << " ";
    }
    cout << endl;

    return 0;
}
