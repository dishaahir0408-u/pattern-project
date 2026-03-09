#include <iostream>
using namespace std;
int main(){
    // upward pyramid
    for(int i=1;i<=4;i++){
        int start;

        if(4%2==0)
        start = 0;
        else
        start = 1;

        for (int j=1;j<=i;j++){
            cout<<start<<" ";
            start=1-start; 
        }
        cout<<endl;
        }
    }
