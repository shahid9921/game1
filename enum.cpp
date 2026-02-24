#include<iostream>
using namespace std;

enum class hand{
    RIGHT,
    LEFT
};
enum class Direction{
    TOP,
    BOTTOM,
    RIGHT,
    LEFT
};

int main(){
    cout<<"Enter your hand (0/1): ";
    int n;
    cin>>n;
    // hand a;
    // a = RIGHT;
    if(n==hand::RIGHT){
        cout<<"You have chposen Right hand\n";
    }else{
        cout<<"You have chposen Left hand\n";
    }
    Direction::RIGHT
    return 0;
}