#include<iostream>
using namespace std;
class A
{
    public:
    void display()
    {
        cout<<"Class A display()"<<endl;
    }
};
class B:virtual public A
{
    public:
    void show()
    {
        cout<<"Class B show()"<<endl;
    }
};
class C:virtual public A
{
    public:
    void visible()
    {
        cout<<"Class C visible()"<<endl;
    }
};
class D:public B,public C
{
    public:
   void content()
   {
    cout<<"hello from class D"<<endl;
   }
};
int main()
{
    D d;
    d.display();
    d.show();
    d.visible();
    d.content();
}
