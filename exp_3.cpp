#include <iostream>
#include <vector>
#include <algorithm>
#include <unordered_map>
#include <map>
#include <string>
using namespace std;
int solve(string &s) {
    unordered_map<int, int> mp;
    int sum = 0, ans = 0;

    mp[0] = -1;

    for (int i = 0; i < s.size(); i++) {
        if (s[i] == 'P')
            sum += 1;
        else
            sum -= 1;

        if (mp.find(sum) != mp.end()) {
            ans = max(ans, i - mp[sum]);
        } else {
            mp[sum] = i;
        }
    }
    return ans;
}
int main() {
    string s = "PPAAPA";
    cout<<solve(s)<<'\n';
}