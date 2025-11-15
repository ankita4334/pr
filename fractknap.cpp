#include<iostream>
#include<algorithm>
using namespace std;
struct item{
    float value,weight;
};

bool compare(item a,item b)
{
    return(a.value/a.weight)>(b.value/b.weight);
}

float factknap(item a[],int n,int capacity)
{
    sort(a,a+n,compare);
    float totalval=0.0;

    for(int i=0;i<n;i++)
    {
        if(a[i].weight<capacity)
        {
            capacity-=a[i].weight;
            totalval+=a[i].value;
        }
        else
        {
            totalval+=capacity/a[i].weight*a[i].value;
            break;
        }
    }

    return totalval;
}


int main(){
    int n;
    float capacity;
    cout<<"enter n :"<<endl;
    cin>>n;
    item a[n];
    for(int i=0;i<n;i++)
    {
        cin>>a[i].value>>a[i].weight;
    }
   cout<<"enter capacity :"<<endl;
    cin>>capacity;
    float maxvalue=factknap(a,n,capacity);
    cout<<maxvalue;
}