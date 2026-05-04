#include<iostream>
#include<climits>
using namespace std;
float f(float x){
    return x * x - 10;
}
int main(){
    float i = 0;
    while(true){
        if(f(i) * f(i+1) <= 0) break;
        i++;
    }
    if(f(i) == 0){
        cout<<"Root is = "<<i;
        return 0;
    }
    else if(f(i + 1) == 0){
        cout<<"Root is = "<<i+1;
        return 0;
    }
    float a = i , b = i+1;
    float f_a = f(a) , f_b = f(b);
    int iterations = 1000;
    float x = INT_MAX;
    for(int i=0;i<iterations;i++){
        x = (a + b)/2;
        float f_x = f(x);
        if(f_x == 0) break;
        else if(f_x * f_a > 0){
            a = x;
            f_a = f_x;
        }
        else{
            b = x;
            f_b = f_x;
        }
    }
    cout<<"Root is = "<<x;
}