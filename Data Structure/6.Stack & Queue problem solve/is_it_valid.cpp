#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t; 
    cin >> t;
    while(t--)
    {
        string string_1;
        cin >> string_1;
        stack<char>stack_1;
        for(char c : string_1)
        {
            if(! stack_1.empty())

             {
                if (stack_1.top() == '0' && c =='1')
                {
                    stack_1.pop();
                }
                else if(stack_1.top() == '1' && c == '0')
                {
                    stack_1.pop();
                }
                else {
                    stack_1.push(c);
                }
              }
                else {
                    stack_1.push(c);
                }
        }
            if (stack_1.empty())
             {
            cout << "YES" << endl;
                 } 
                 else 
                 {
            cout << "NO" << endl;
                }
        
    }
    return 0;
}