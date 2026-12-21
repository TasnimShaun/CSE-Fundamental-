#include<bits/stdc++.h>
using namespace std;
int row, col;
char grid[1005][1005];
bool vis[1005][1005];
int co_unt;
vector<pair<int,int>> direction={{-1,0},{1,0},{0,-1},{0,1}};

bool valid(int i, int j)
{
if(  i<0 || i>=row ||  j<0 || j>=col ){
return false;
} else
return true;
}


void dfs(int src_r,int src_c)
{
    
vis[src_r][src_c] =true;
 co_unt ++;
   for(int i =0;i<4;i++)
     {
    int child_r = src_r + direction[i].first;
    int child_c = src_c + direction[i].second;
    if(valid (child_r,child_c) && vis[child_r][child_c] == false && grid[child_r][child_c] == '.')
     dfs(child_r,child_c);

     }

}

int main()
{
    cin >> row >> col;
    for(int i=0; i<row;i++)
    {
        for(int j= 0; j<col; j++)
        {
            cin >> grid[i][j];
        }
    }
    memset(vis,false,sizeof(vis));
    int mini= INT_MAX;
    for(int i =0;i<row;i++)
    for(int j =0;j<col;j++)
    {
        if(!vis[i][j] && grid[i][j] == '.')
        {
            co_unt=0;
            dfs(i,j);
            mini = min(co_unt,mini);
        }
    }
    if(mini == INT_MAX)
    cout << "-1";
    else
    cout << mini <<endl;

    return 0;
}