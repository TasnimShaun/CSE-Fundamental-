#include<bits/stdc++.h>
using namespace std;
 char grid[1005][1005];
 bool vis[1005][1005];
 int level[1005][1005];
 int row, col;
 vector<pair<int,int>> direction ={{-1,0},{1,0},{0,-1},{0,1}};
 int valid(int i, int j)
 {
    if(i<0 || i>=row || j<0 || j>=col)
    return false;
      return true;
 }
 void bfs(int source_i, int source_j)
 {
    queue<pair<int,int>> q;
    q.push({source_i,source_j});
    vis[source_i][source_j] = true;
    level[source_i][source_j];
    while(!q.empty())
    {
        pair<int,int> parent = q.front();
        q.pop();
        int parent_i = parent.first;
        int parent_j = parent.second;

        for(int i = 0; i<4;i++)
        {
            int child_i = parent_i + direction[i].first;
            int child_j = parent_j + direction[i].second;
            if (valid(child_i,child_j)  && !vis[child_i][child_j] && grid[child_i][child_j] == '.')
            {
                q.push({child_i,child_j});
                  vis[child_i][child_j] = true;
                level[child_i][child_j] = level[parent_i][parent_j] + 1;
            }

        }
    }
 }

int main()
{
        cin >> row >> col;
        for(int i =0;i<row;i++)
        {
          for(int j=0;j<col;j++)
          {
            cin >> grid[i][j];
          }
        }
     int source_i,source_j;
     int destination_i,destination_j;
     cin >> source_i >>source_j;
     cin >> destination_i >> destination_j;


       memset(vis,false,sizeof(vis));
     memset(level,-1,sizeof(level));
     bfs(source_i,source_j);
    
     
if(vis[destination_i][destination_j])
cout <<"YES";
else
cout <<"NO";


    return 0;
}