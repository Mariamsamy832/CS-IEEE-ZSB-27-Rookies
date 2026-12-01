#include <iostream>

using namespace std;

int main()
{
    string s;
    cin>>s;
    int upper=0;
    for(int i=0;i<s.size();i++){
        if(isupper(s[i])){
            upper++;
        }
    }
    if((upper==s.size()) || (islower(s[0])&&upper==s.size()-1)){
        for(int i=0;i<s.size();i++){
            if(isupper(s[i])){
            s[i]=tolower(s[i]);
        }else {
            s[i]=toupper(s[i]);
        }
        }
    }

    cout<<s;
    return 0;
}
