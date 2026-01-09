#include<iostream>
using namespace std;
class father{
    public:
    string car="BMW";
};
class son:public father{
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
    cout<<s1.car<<endl;
    cout<<g1.car1<<endl;
    cout<<g2.car1<<endl;
}