#include <iostream>

using namespace std;

int main()
{
    int h1,h2,h3,w1,w2,w3;
    cin>>h1>>h2>>h3>>w1>>w2>>w3;

    if (h1+h2+h3 != w1+w2+w3) {
    cout<<0<<endl;
    return 0;
    }

    int count=0;

   for (int a=1;a<=30;a++) {
        for (int b=1;b<=30;b++) {
         for (int c=1;c<=30;c++) {
            for (int d=1;d<=30;d++) {
                int e = h1-a-b;
                int f = h2-c-d;
                int g = w1-a-c;
                int h = w2-b-d;
                int k = h3-g-h;

            if (e>0 && f>0 && g>0 && h>0 && k>0) {
                        count++;
            }

          }
        }
    }
   }
    cout << count << endl;
    return 0;
   }

