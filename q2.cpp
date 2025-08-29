#include <iostream>
using namespace std;

int main(){
    int x=10;
    auto capture=[x]()mutable{return x++;};
    cout<<"x in c1:"<<capture()<<endl;
    cout<<"x in c1:"<<capture()<<endl;
    cout<<"x in c1:"<<capture()<<endl;
    return 0;
}