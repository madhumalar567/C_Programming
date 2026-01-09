#include<iostream>
using namespace std;
class A{
    protected:
    string bag="genei";
};
class B:public A{
    public:
    void display(){
        cout<<bag<<endl;
    }
};
int main(){
    B b;
    b.display();
}