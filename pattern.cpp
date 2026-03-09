#include <iostream>
using namespace std;
int main(){
    for (int i=3;i>=1;i--){
    
        for(int j=1;j<=3-i;j++){
            cout<<" ";
        }
        for(int l=1;l<=(2*i-1);l++){
            cout<<"*";
        }
        cout<<endl;
    }
    return 0;
}