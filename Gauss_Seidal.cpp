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
        x = f_x(y , z),y = f_y(x , z),z = f_z(x , y); 
    }
    cout<<"x is = "<<x<<endl<<"y is = "<<y<<endl<<"z is = "<<z<<endl;
}