#include <bits/stdc++.h>
using namespace std;
int main() 
{
    int n;
    cin >> n;
    int prev, num;
    int max_Freq = 1;
    int curr_Freq = 1;
    int ans;
    cin >> prev;
    ans = prev;
    for (int i=1; i<n; i++)
     {
        cin >> num;
        if (num == prev) 
        {
            curr_Freq++;
        } 
        else
        {
            curr_Freq = 1;
        }
        if (curr_Freq > max_Freq) 
        {
            max_Freq = curr_Freq;
            ans = num;
        }
        prev = num;
    }
    cout << ans << " " << max_Freq << endl;
    return 0;
}
