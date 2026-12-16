#include<bits/stdc++.h>
using namespace std;
int main()
{
    int q;
    cin >> q;
    queue<string>queue_line;
    while(q--)
    {
        int cmd;
        cin >> cmd;
        if(cmd == 0){
        string person ;
        cin >> person;
        queue_line.push(person);
        }else if(cmd == 1){
            if(!queue_line.empty())
            {
                cout << queue_line.front() <<endl;
                queue_line.pop();
            } else 
            {
                cout << "Invalid" << endl;
            }
        }   
    }
    return 0;
}