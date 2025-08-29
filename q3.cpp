#include <iostream>
using namespace std;

int getSquare(int x){
    auto square=[x](){return x*x;};
    return square();
}

int main(){
    int x=10;
    cout<<"Square of "<<x<<" is "<<getSquare(x)<<endl;
    return 0;

}