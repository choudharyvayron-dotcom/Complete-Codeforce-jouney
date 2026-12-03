#include <iostream>
#include <random>
#include<climits>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t>0)
   { 
    int n;
    cin>>n;
    int a[n];
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<int> dist(0, INT_MAX);
    
    int sum=1;
    for(int i=0;i<n;i++)
    {
        a[i]= dist(gen);
        
       for(int j=0;j<i;j++)
       {
        if(sum%a[j]==0)
        {
            a[i]=dist(gen);
             sum+=a[i];
        }
       }
    }
    for(int i=0;i<n;i++)
    {
        
    }
    

    
    t--;
    }
}