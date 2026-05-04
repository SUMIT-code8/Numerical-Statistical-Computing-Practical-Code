#include<iostream>
using namespace std;
float fact(int n){
    if(n <= 1) return 1;
    return n * fact(n-1);
}
int main(){
    float x[] = {2,3,4,5,6};
    int n = sizeof(x)/sizeof(x[0]);
    float y[n][n];
    y[0][0] = 17;
    y[1][0] = 46;
    y[2][0] = 97;
    y[3][0] = 176;
    y[4][0] = 289;
    for(int i=1;i<n;i++){
        for(int j=0;j<n-i;j++){
            y[j][i] = y[j+1][i-1] - y[j][i-1];
        }
    }
    float target = 2.3;
    float h = x[1] - x[0];
    float u = (target - x[0])/h;
    float ans = y[0][0];
    float u_term = 1;
    for(int i=1;i<n;i++){
        u_term *= (u-i+1);
        ans += u_term * y[0][i] / fact(i);
    }
    cout<<ans<<endl;
}
