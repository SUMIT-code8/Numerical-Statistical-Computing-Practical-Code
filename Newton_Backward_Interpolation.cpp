#include<iostream>
using namespace std;
int fact(int n){
    int mul = 1;
    for(int i=2;i<=n;i++){
        mul *= i;
    } 
    return mul;
}
int main(){
    float x[] = {1,2,3,4,5,6,7,8};
    int n = sizeof(x)/sizeof(x[0]);
    float y[n][n];
    y[0][0] = 1;
    y[1][0] = 8;
    y[2][0] = 27;
    y[3][0] = 64;
    y[4][0] = 125;
    y[5][0] = 216;
    y[6][0] = 343;
    y[7][0] = 512;
    for(int i=1;i<n;i++){
        for(int j=i;j<n;j++){
            y[j][i] = y[j][i-1] - y[j-1][i-1];
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<=i;j++){
            cout<<y[i][j]<<" ";
        }
        cout<<endl;
    }
    float h = x[1] - x[0];
    float target = 7.5;
    float u = (target - x[n-1])/h;
    float u_term = 1;
    float ans = y[n-1][0];
    for(int i=1;i<n;i++){
        u_term *= (u + i - 1);
        ans += u_term * y[n-1][i] / fact(i);
    }
    cout<<"Answer is "<<ans<<endl;
}