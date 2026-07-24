#include <iostream>
#include <vector>

using namespace std;

int main(){
    vector<int> fact = {1, 1, 2, 6, 24, 120, 720, 5040, 40320, 362800};
    int n;
    cin >> n;
    int sum = 0, temp = n;
    while(n>0){
        int digit = n%10;
        sum += fact[digit];
        n/=10;
    }
    ret
    
}