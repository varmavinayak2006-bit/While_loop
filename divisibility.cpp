#include<bits/stdc++.h>
using namespace std ;
int main ()

{
    int N,K ;
    cout<<"Enter a number :"<<endl;
    cin>>N;
    cout<<"Enter the number to check whether each digit is divisble by it or not :"<<endl;
    cin>>K ;
    int   l ; 
    int found = 1 ;
    while (N > 0){
        l = N %10 ;
        
        if (l%K!=0){
            found = 0 ;
        }
        N = N / 10 ;
    }
        if (found == 1){
            cout<<"Each digit is divisible by "<<K;
        }
        else {
            cout<<"All digits are not divisible by "<<K;
        }

}