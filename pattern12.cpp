#include <iostream>
using namespace std; 
int main(){


    for(int i=1;i<=5;i++){

        for(int j=1;j<=5-i;j++){
            cout<<" ";
        }
        for(int l=1;l<=(2*i-1);l++);
            cout<<"*";
        
        cout<<endl;
    }
    
}