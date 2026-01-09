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
int main(){
    father f;
    son s1;
    cout<<f.car<<endl;
    cout<<s1.car<<endl;
    cout<<s1.car1<<endl;
}