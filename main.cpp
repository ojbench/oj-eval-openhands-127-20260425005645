#include <bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    if(!(cin>>n)) return 0;
    vector<long long>a(n+2);
    a[0]=1; a[n+1]=1;
    for(int i=1;i<=n;i++) cin>>a[i];

    // Optimize for small n with full DP; for larger n, still attempt DP but may be slow.
    // Implement O(n^3) interval DP using 1D array for cache friendliness.
    int N = n+2;
    vector<long long> dp((N)* (N), 0);
    auto idx = [N](int l,int r){ return l * N + r; };

    for(int len=1; len<=n; ++len){
        for(int l=1; l+len-1<=n; ++l){
            int r = l+len-1;
            long long best = 0;
            // Unrolled pointer access for boundaries
            long long leftVal = a[l-1];
            long long rightVal = a[r+1];
            // iterate k
            for(int k=l; k<=r; ++k){
                long long left = (k>l) ? dp[idx(l,k-1)] : 0;
                long long right = (k<r) ? dp[idx(k+1,r)] : 0;
                long long gain = leftVal * a[k] * rightVal;
                long long cand = left + right + gain;
                if(cand > best) best = cand;
            }
            dp[idx(l,r)] = best;
        }
    }

    cout << dp[idx(1,n)] << '\n';
    return 0;
}
