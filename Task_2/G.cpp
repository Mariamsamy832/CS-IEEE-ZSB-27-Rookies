#include <bits/stdc++.h>

using namespace std;

int main()
{
    int q,n;
    string s,t;
    cin>>q;
    for(int i=0;i<q;i++){
        cin>>n>>s>>t;

      sort(s.begin(), s.end());
      sort(t.begin(), t.end());
        if (s==t) {
            cout<<"YES"<< endl;
        }else{
            cout<<"NO"<< endl;
        }
    }
    return 0;
}
