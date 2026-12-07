//https://codeforces.com/problemset/problem/2264/B
#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, m;
    cin >> n >> m;
    vector<long long> a(n);
    for (int i =0 ; i<n;i++) cin>>a[i];
    priority_queue<long long> pq;
    long long sum =0;
    long long ans=-4e18;
    for (int i=0;i<n;i++){
        if (i>=m-1){
            ans=max(ans,(long long)m*a[i]-sum);
        }
        if (m>1){
            pq.push(a[i]);
            sum+=a[i];
            if ((int)pq.size()>m-1){
                sum-=pq.top();
                pq.pop();
            }
        }
    }
    cout<<ans<<"\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}
