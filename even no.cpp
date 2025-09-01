#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"enter the natural no.:";
    cin>>n;
    cout<<"even numbers b/w 1-"<<n<<endl;
    for(int i=1;i<n;i++)
    {
        if(i%2==0)
        {
            cout<<i<<" ";
        }
    }
    return 0;
}