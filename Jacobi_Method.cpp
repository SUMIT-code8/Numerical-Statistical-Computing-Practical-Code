#include<iostream>
using namespace std;
float f_x(float y , float z){
    return (17 + y + 2 * z)/20;
}
float f_y(float x , float z){
    return (-18 - 3 * x + z)/20;
}
float f_z(float x , float y){
    return (25 - 2 * x + 3 * y)/20;
}
int main(){
    float x = 0 , y = 0 , z = 0;
    int iterations = 10;
    for(int i=0;i<iterations;i++){
        float x1 = f_x(y , z); 
        float y1 = f_y(x , z); 
        float z1 = f_z(x , y); 
        x = x1;
        y = y1;
        z = z1;
    }
    cout<<"x is = "<<x<<endl;
    cout<<"y is = "<<y<<endl;
    cout<<"z is = "<<z<<endl;
}