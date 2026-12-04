#include <iostream>

using namespace std;

int main()
{
    long long n;
    int k;
    cin>>n>>k;

    int count = 0;
    while (n>0) {
        n=n/k;
        count++;
    }
    cout<<count;
    return 0;
}
