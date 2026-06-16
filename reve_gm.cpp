#include <bits/stdc++.h> // header file includes every Standard library
using namespace std;

int main() {
    int N ;
    cout<<"Enter how many numbers you want to find the difference of the number and it's palindrome :"<<endl;
    cin>>N ;
    int i ;
   
    for (i =0 ; i < N ; i++){
        int l ;
        int sum = 0 ;
        int j , diff , temp; 
        cout<<"Enter the number :"<<endl;
        cin>>j ;
        temp = j ;
        
        while (j>0){
        l = j % 10 ;
        sum = sum * 10 + l ;
        j = j / 10 ;}
        diff = abs( temp - sum ) ;

        cout<<"The absolute difference is : "<<diff<<endl;
    }
	// Your code here
    return 0;
}