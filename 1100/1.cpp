#include <bits/stdc++.h>
using namespace std;


void solve() {
    int n;
    cin >> n;
    string s;
    cin >> s;
    // erase first of second letter
    // number of distinct strings to find
    // first of all think like the for string of len i we have to remove n - i chars
    // if we cal the num of distinct string of len n and n - 1 and n - 2 ... and sum them we get the ans
    // now how do cal it?
    // assume we get to a string of len 3 the starting chars of all the strings are the distinct chars of the string without the last part of 3 - 1
    // we can use map
    
    vector<int> freq(26,0);
    vector<int> dist(n,0);
    int count = 0;
    for(int i = 0; i < n; i++) {
        freq[s[i] - 'a']++;
        if(freq[s[i] - 'a'] == 1) {
            count++;
        }
        dist[i] = count;
    }
    long long ans = 0;
    for(int i = 0;i < n; i++) ans += dist[i];
    cout << ans << '\n';
}
int main() {
	// your code goes here
	int t;
	cin >> t;
	while(t--) {
	    solve();
	}

}