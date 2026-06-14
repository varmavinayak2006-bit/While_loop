#include <bits/stdc++.h> // header file includes every Standard library
using namespace std;

int main() {
    int num , total ,sum , count , i , j , k , old ;
    count = 0 ;
    k = 1 ;

   
    cin>>num ;
    if (num <= 9){
        cout<<"1";
    }
    else if (num >= 10){
        cout<<"1"<<" ";
   

      
    for (i = 10 ; i <= num ; i++){
        count = 0 ;
        sum = 0 ;
        old = i ;
        k = i ;
        j = 1 ;
        while (k > 0){
             count ++ ;
                k = k / 10 ;
                
            }
        while (old >0 ){
            total = 1 ;
            j = old % 10 ;
            for (k = count ; k > 0 ; k--){
                    total = total * j ;
          }  
          
          sum = sum + total;
          
             old = old / 10 ;
    }
            if (sum == i){
                cout<<i<<" ";
            }

    }
           
    }
    
	// Your code here
    return 0;
}
