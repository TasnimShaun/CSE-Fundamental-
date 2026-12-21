#include<bits/stdc++.h>
using namespace std;
 char grid[105][105];
 bool vis[105][105];
 int level[105][105];
 int row, col;
 vector<pair<int,int>> direction ={{2,-1},{1,-2},{-1,-2},{-2,-1},{-2,1},{-1,2},{1,2},{2,1}};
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
    level[source_i][source_j]= 0;
    while(!q.empty())
    {
        pair<int,int> parent = q.front();
        q.pop();
        int parent_i = parent.first;
        int parent_j = parent.second;

        for(int i = 0; i<8;i++)
        {
            int child_i = parent_i + direction[i].first;
            int child_j = parent_j + direction[i].second;
            if (valid(child_i,child_j)  && !vis[child_i][child_j])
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
     
     int t;
     cin >> t;
     while(t--){
        cin >> row >> col;
     int source_i,source_j;
     int destination_i,destination_j;
     cin >> source_i >>source_j;
     cin >> destination_i >> destination_j;


       memset(vis,false,sizeof(vis));
     memset(level,-1,sizeof(level));
     bfs(source_i,source_j);
     cout << level[destination_i][destination_j] << endl;
     }
    return 0;
}