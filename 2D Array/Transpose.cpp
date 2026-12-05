#include<iostream>
using namespace std;
int main(){
    int arr[][4] = {{0,1,2,4},{2,6,5,2},{3,4,5,1}};
    for(int j=0;j<4;j++){
        for(int i=0;i<3;i++){
            cout<<arr[i][j];
        }
        cout<<endl;
    }
    
}