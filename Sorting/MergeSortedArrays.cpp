#include <iostream>
#include <vector>

using namespace std;

int main(){

    int m,n;
    cin>>m>>n;
    vector<int> arr1(m+n), arr2(n);
    for(int i=0; i<m; i++){
        cin>>arr1[i];
    }
    for(int i=0; i<n; i++){
        cin>>arr2[i];
    }
    
    int i=m-1, j=n-1, k=m+n-1;

    while(j>=0){
        if(i>=0 && arr1[i]>arr2[j]){
            arr1[k--] = arr1[i--];
        }
        else{
            arr1[k--] = arr2[j--];
        }
    }
    
    for(int x: arr1){
        cout<<x<<" ";
    }
    cout<<endl;

    return 0;

}