#include<iostream>
using namespace std;
int main()
{
    cout<<"program start"<<endl;
     int r,c;
     for(r=1;r<=5;r++)
     {
        for(c=1;c<=5;c++)
        {
            if(c<=r){
            cout<<"*";
            }
            else{
                cout<<"";
            }
        }
        cout<<endl;
     }



    cout<<"program End"<<endl;
    return 0;
}