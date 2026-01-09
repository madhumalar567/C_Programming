#include<iostream>
using namespace std;
class father{
    public:
    string car="BMW";  
    void display() {
        cout<<"B"<<endl;
    }
};
class mother{
    public:
    string car="benz";  
};

class son:public father, public mother{
    public:
    string car1="audi";

};

int main(){
    son s1;
    cout<<s1.mother::car<<endl;
    cout<<s1.car1<<endl;
    cout<<s1.father::car<<endl;
}