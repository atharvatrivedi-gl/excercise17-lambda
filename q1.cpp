#include <iostream>
using namespace std;

int main(){
    int x=10;
    auto capture=[x]{return x;};
    x=x+10;
    cout<<"x in c1:"<<capture()<<endl;
    auto capture2=[&x]{return x;};
    x=x+10;
    cout<<"x in c2:"<<capture2()<<endl;
    return 0;
}