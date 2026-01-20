#include<iostream>
using namespace std;

class human {
    public:
    void speak (){
        cout<<" human speaks "<<endl;
    }
};

class vehicle {
    public :
    void drive (){
        cout<<" vehicle moves "<<endl;
    }
};

class hybrid : public human, public vehicle{
    public:
    void hybridfunction(){
        cout<<" hybrid does something special"<<endl;
    }
};

int main()
{
    hybrid myhybrid ;
    myhybrid.speak();
    myhybrid.drive(); 
    myhybrid.hybridfunction();

    return 0;
}