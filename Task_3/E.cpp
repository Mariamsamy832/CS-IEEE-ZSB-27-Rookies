#include <iostream>
#include <string>
using namespace std;

int main()
{
    int a, b;
    cin>>a>>b;

    string s1=string(b,'0'+a);
    string s2=string(a,'0'+b);

    if (s1<s2){
        cout<<s1<<endl;
    }
    else cout<<s2<<endl;
    return 0;
}
