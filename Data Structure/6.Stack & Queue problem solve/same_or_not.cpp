#include<bits/stdc++.h>
using namespace std;
int main()
{
    stack<int>stack_1;
    queue<int>queue_1;
    int n,m;
    cin >> n >> m;
    
    for(int i=0;i<n;i++)
     {
        int value ;
        cin >> value;
       stack_1.push(value);

     }
     for(int i =0;i<m;i++)
     {
        int value ;
        cin >> value;
       queue_1.push(value);
     }
     if( n!=m)
     {
        cout << "NO" << endl;
        return 0;
     }
     bool same = true;
     while(! stack_1.empty() && ! queue_1.empty())
     { 
         if(stack_1.top () != queue_1.front())
        {
             same = false;
         break ;
     }
    stack_1.pop();
    queue_1.pop();
     }
    if(same)
    {
        cout << "YES" << endl;
    }
    else
    cout << "NO" << endl;
    return 0;
}