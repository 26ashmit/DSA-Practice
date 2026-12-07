#include<iostream>
using namespace std;
int main(){
    int arr[][4] = {{0,1,2,4},{2,6,5,2},{3,4,5,1}};
    int maxsum=INT16_MIN,maxrow=-1;
    for(int i=0;i<3;i++){
        int sum = 0;
        for(int j=0;j<4;j++){
            sum+=arr[i][j];
        }
        if(sum>maxsum){
            maxsum = sum;
            maxrow = i;
        }
    }
    cout<<"Maximum Sum is: "<<maxsum<<endl;
    cout<<"Row with maximum sum is: "<<maxrow<<endl;
    

}