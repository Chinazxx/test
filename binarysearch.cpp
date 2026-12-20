#include <iostream>
using namespace std;
int binarysearch(int key,int n,int arr[]){
    int l = 0;
    int r = n - 1;
    int mi = 0;
    while(l<=r){
        mi = (l+r)/2;
        if(key == arr[mi]) return mi;
        else if(key<arr[mi]){
            r = mi - 1;
        }
        else{
            l = mi + 1;
        }
    }
    return -1;
}