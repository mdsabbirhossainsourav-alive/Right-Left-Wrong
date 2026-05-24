#include <bits/stdc++.h>
using namespace std;
int main() 
{
    int t;
    cin >> t;
    while (t--) 
    {
        int n;
        cin >> n;
        vector<long long> a(n);
        for(int i=0; i<n; i++) 
        {
            cin >> a[i];
        }
        string s;
        cin >> s;
        vector<long long> pref(n+1, 0);
        for(int i=0; i<n; i++) 
        {
            pref[i + 1] = pref[i] + a[i];
        }
        vector<int> l,r;
        for(int i=0; i<n; i++) 
        {

            if(s[i] == 'L') 
            {
                l.push_back(i);
            }
            if(s[i] == 'R') 
            {
                r.push_back(i);
            }
        }
        long long ans = 0;
        int i = 0;
        int j = r.size() - 1;
        while(i < l.size() && j >= 0) 
        {
            if(l[i] < r[j]) 
            {
                ans += pref[r[j] + 1] - pref[l[i]];

                i++;
                j--;
            }
            else 
            {
                break;
            }
        }
        cout << ans << endl;
    }
    return 0;
}