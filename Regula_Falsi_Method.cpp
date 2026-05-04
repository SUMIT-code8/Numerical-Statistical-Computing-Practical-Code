#include<iostream>
#include<climits>
#include<cmath>
using namespace std;
float f(float x){
    return x*x - 10;
}
int main(){
    float i = 0;
    while(true){
        if(f(i) * f(i+1) <= 0) break;
        i++;
    }
    float a = i , b = i+1;
    float f_a = f(a) , f_b = f(b);
    if(f_a == 0){
        cout<<"Root is = "<<a;
        return 0;
    }
    else if(f_b == 0){
        cout<<"Root is = "<<b;
        return 0;
    }
    int iterations = 10;
    float x = -1;
    for(int i=0;i<iterations;i++){
        x = (a * f_b - b * f_a)/(f_b - f_a);
        float f_x = f(x);
        if(f_x == 0) break;
        if(f_x * f_a > 0){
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