// You are using GCC
#include<iostream>
using namespace std;

struct match
{
    char name[50];
    int stime,ftime;
};

int main()
{
    int n;
    cin>>n;
    struct match m[n],temp;//temp is to sort
    for(int i=0;i<n;i++)
    {
     cin>>m[i].name>>m[i].stime>>m[i].ftime; //order to get i/p  
    }
    for(int i=0;i<n-1;i++)//to sort ftime
    {
        for(int j=i+1;j<n;j++)
        {
            if(m[i].ftime>m[j].ftime)
            {
                temp=m[i];
                m[i]=m[j];
                m[j]=temp;
            }
        }
    }
    cout<<"Selected Activities are:"<<endl;
    cout<<m[0].name<<" ";
    int k=0;//to check s and f of activities,k to store 1st attribute val
    for(int i=0;i<n;i++)
    {
        if(m[i].stime>=m[k].ftime)
        {
            cout<<m[i].name<<" ";
            k=i;
        }
    }
}
