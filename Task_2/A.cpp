#include <iostream>

using namespace std;

int main()
{
   int t,n;
   string s;
   cin>>t;
   for(int i=0;i<t;i++){
    cin>>n>>s;
    string seen="";
    int count=0;

    for(int j=0;j<n;j++){
       bool found=false;
       for (int k=0;k<seen.size();k++) {
        if (seen[k]==s[j]) {
        found=true;
    }
    }
    if(found==false){
        count+=2;
        seen+=s[j];
    }else{
    count+=1;
    }
   }
   cout<<count<<endl;
   }
    return 0;
}
