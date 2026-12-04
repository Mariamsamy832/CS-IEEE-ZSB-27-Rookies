#include <iostream>

using namespace std;
int noOfAttacks(int H, int A){
int count =0;
while(H>0){
    H=H-A;
    count++;
}

return count;
}
int main()
{
    int H,A;
    cin>>H>>A;
    cout<<noOfAttacks(H,A)<<endl;
    return 0;
}
