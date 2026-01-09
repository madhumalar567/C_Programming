#include<iostream>
using namespace std;
class car{
    public:
    virtual void ac()=0;
    virtual void enginestart()=0;
    virtual void gear()=0;
};
class base:public car{
    public:
    void ac(){
        cout<<"Manual"<<endl;
    }
    void enginestart()
    {
        cout<<"manual key"<<endl;
    }
    void gear(){
        cout<<"manual"<<endl;
    }
};
class medium:public car{
    public:
    void ac(){
        cout<<"automatic"<<endl;
    }
    void enginestart(){
        cout<<"push start"<<endl;
    }
    void gear(){
        cout<<"automatic"<<endl;
    }
};
class top:public car{
    public:
    void ac(){
        cout<<"automatic"<<endl;
    }
    void enginestart(){
        cout<<"automatic"<<endl;
    }
    void gear(){
        cout<<"automatic"<<endl;
    }
};
int main(){
    base s1;
    s1.ac();
    s1.enginestart();
    s1.gear();

    medium s2;
    s2.ac();
    s2.enginestart();
    s2.gear();

    top s3;
    s3.ac();
    s3.enginestart();
    s3.gear();
}

