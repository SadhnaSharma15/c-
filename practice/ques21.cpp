// 1  
// 2 1  
// 3 2 1  
// 4 3 2 1  
// 5 4 3 2 1 

#include<iostream>
using namespace std;
int main(){
    // for(int i =1;i<=5;i++){
    //     for(int j = 1;j<=i;j++){
    //         cout<<j;
    //     }
    //     cout<<endl;
    // }
    int n = 5;         // number of rows
    for (int i = 1; i <= n; i++) {
        for(int j = i; j >= 1; j--){
            cout << j;
            if (j > 1) cout << " ";
        }
        cout << "\n";
    }
    return 0;
}

