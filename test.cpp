#include<iostream>
#include<time.h>
#include<unistd.h>
using namespace std;
clock_t start;

float restart(){
    sleep(1);
    clock_t end;
    end = clock();  //current time

    float dt = (float)end - start;
    start = end;
    return dt;
}
int main(){
    start= clock(); // Clock clock
    float dt;
    dt = restart();
    cout<<"S1: "<<dt<<endl;
    dt = restart();
    cout<<"S1: "<<dt<<endl;

    // cout<<dt<<endl;
    // cout<<dt/CLOCKS_PER_SEC<<endl;

return 0;

}