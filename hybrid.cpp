#include<iostream>
using namespace std;
class father{
    public:
    string car="BMW";  
};
class mother{
    public:
    string car="benz";  
};

class son:public father, public mother{
    public:
    string car1="audi";

};
class grandson:public son{
    public:
    string car2="benz";
};
class grandson2: public son{

};
int main(){
    son s1;
    grandson g1;
    grandson g2;
    cout<<s1.father::car<<endl;
    cout<<g1.car1<<endl;
    cout<<g2.car1<<endl;
    cout<<g1.father::car<<endl;
    cout<<g2.mother::car<<endl;
}