#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
 
const int mxN = 1e6 + 5;
const int MOD = 1e9 + 7;
 
int N, order[mxN];
bool A[mxN];
bool vis[mxN];
 
void solve() {
    cin >> N;
 
    int cnt_1 = 0, cnt = 1;
    stack<int> st;
 
    for (int i = 1; i <= N; i++) {
        cin >> A[i];
 
        if (A[i])
            cnt_1++;
 
        if (cnt_1 & 1) 
            st.push(i);
    }
        
    queue<int> ans;

    while (!st.empty()) {
        int curr = st.top();
        st.pop();
 
        if (vis[curr] || !A[curr])
            continue;
 
        vis[curr] = 1;
        ans.push(curr);
         
        if (curr > 1)
            A[curr - 1] = !A[curr - 1];
 
        if (curr < N) 
            A[curr + 1] = !A[curr + 1];
 
        if (A[curr - 1])
            st.push(curr - 1);
 
        if (A[curr + 1])
            st.push(curr + 1);
    }
 
    while (!ans.empty()) {
        cout << ans.front() << ' ';
        ans.pop();
    }

    cout << '\n';
}
 
int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    solve();
    return 0;
}