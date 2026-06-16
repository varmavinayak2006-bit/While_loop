#include<bits/stdc++.h>
using namespace std ;
int main ()
{
int L ,N , sum , ORI ;
cin>>N ;

    ORI = N ;
    sum = 0 ;
    while (N > 0 ){
        L = N % 10;
        sum = sum*10 + L ;
        N = N / 10 ;

    }
    if (ORI == sum ){
        printf("True");
    }
    else {
        printf("False");
    }
}