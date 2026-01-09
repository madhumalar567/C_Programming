#include<iostream>
using namespace std;
class ATM {
    private:
    int pinnumber;
    int cardnumber;
    string username;

    public:
    ATM(int pinnumber,int cardnumber,string username)
    {
        this->pinnumber=pinnumber;
        this->cardnumber=cardnumber;
        this->username=username;
        cout<<pinnumber<<endl;
        cout<<cardnumber<<endl;
        cout<<username<<endl;
    }

};
int main()
{
    ATM(1234,101,"Madhu");
}