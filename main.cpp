#include <iostream>
using namespace std;
void pira(){
    int number = 5 ; 
    for (int i = 0 ; i<number; i++){
        for (int j = 0 ; j<number-i;j++){
            cout<<" ";
        }
        for (int k = 0 ; k<i*2+1;k++){
            cout<<"*";
        }
        cout<<"\n";
    }
}
int main() {

    cout<<"git and github"<<"\n";
    pira();
    return 0;
}