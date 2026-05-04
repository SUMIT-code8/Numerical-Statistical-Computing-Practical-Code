#include<iostream>
#include<cmath>
#include<climits>
using namespace std;
float f(float x){
    return x*x*x-10;
}
float df(float x){
    return 3 * x * x;
}
int main(){
    float i = 0;
    while(true){
        if(f(i) * f(i+1) <= 0) break;
        i++;
    }
    float x0 = min(fabs(i) , fabs(i+1));
    if(x0 == 0){
        cout<<"Root is = "<<x0;
        return 0;
    }
    int iterations = 10;
    for(int i=0;i<iterations;i++){
        if(f(x0) == 0) break;
        x0 = x0 - f(x0)/df(x0);
    }
    cout<<"Root is = "<<x0;
}