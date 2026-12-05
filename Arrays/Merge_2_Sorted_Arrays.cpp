#include<iostream>
#include <vector>
using namespace std;
int main(){
    int a[]={10,20,40,70,90};
    int b[]={30,50,60,80};
    int n = sizeof(a)/4;
    int m = sizeof(b)/4;
    int c[m+n];
    
    int i=0,j=0,k=0;
    while(i<n && j<m){
        if(a[i]<b[j]){
            c[k]=a[i];
            i++;
            k++;
        }
        else{
            c[k]=b[j];
            j++;
            k++;
        }
    }
    while(i<n) {
        c[k]=a[i];
        i++;
        k++;
    }

    while(j<m) {
        c[k]=b[j];
        j++;
        k++;
    }
    for(int ele:c){
        cout<<ele<<" ";
    }
    return 0;
}