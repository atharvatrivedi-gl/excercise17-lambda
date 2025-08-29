#include <iostream>
using namespace std;

int main(){
    int x=10;
    auto count=[]{static int cnt=0; return ++cnt;};
    cout<<"count():"<<count()<<endl;
    cout<<"count():"<<count()<<endl;
    cout<<"count():"<<count()<<endl;
    return 0;
}