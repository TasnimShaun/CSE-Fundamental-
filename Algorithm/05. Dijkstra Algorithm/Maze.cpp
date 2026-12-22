#include<bits/stdc++.h>
using namespace std;
 char grid[1005][1005];
 bool vis[1005][1005];
 int level[1005][1005];
 pair<int,int> parent[1005][1005];
 int row, col;
 vector<pair<int,int>> direction ={{0,1},{0,-1},{-1,0},{1,0}};

 bool valid(int i, int j)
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
        pair<int,int> par = q.front();
        q.pop();
        int parent_i = par.first;
        int parent_j = par.second;

        for(int i = 0; i<4;i++)
        {
            int child_i = parent_i + direction[i].first;
            int child_j = parent_j + direction[i].second;
            if (valid(child_i,child_j)  && !vis[child_i][child_j] &&(grid[child_i][child_j] == '.' ||grid[child_i][child_j] == 'R' || grid[child_i][child_j] =='D'))
            {
                q.push({child_i,child_j});
                  vis[child_i][child_j] = true;
                level[child_i][child_j] = level[parent_i][parent_j] + 1;
                parent[child_i][child_j] = { parent_i,parent_j};

            }

        }
    }
 }

int main()
{
     cin >> row >> col;
     int source_i,source_j;
     int destination_i,destination_j;
     for(int i=0; i<row;i++)
        {
         for(int j= 0; j<col; j++)
         {
             cin >> grid[i][j];
     
             if(grid[i][j] == 'R')
             {
              source_i= i;
              source_j= j;
             }
              if(grid[i][j] =='D')
                {
                  destination_i = i;
                  destination_j = j;
                }
          }
        }
    memset(vis,false,sizeof(vis));
    memset(level,-1,sizeof(level));
    memset(parent,-1,sizeof(parent));
     bfs(source_i,source_j);

    int x = destination_i ;
    int y = destination_j ;

    if(vis[destination_i][destination_j])
    {
    while(1)
    { 
      pair<int,int> par = parent[x][y];
      x = par.first;
      y = par.second;

      if(grid[x][y] == 'R')
      {
        break;
      }
      grid[x][y]='X';
      
    }

    for(int i = 0; i <row; i++)
    {
      for(int j =0; j<col;j++)
      {
        cout << grid[i][j] ;
      }
      cout << endl;
    }
  }

  else
  {
  for(int i = 0; i <row; i++)
    {
      for(int j =0; j<col;j++)
      {
        cout << grid[i][j] ;
      }
      cout << endl;
    }
  }
        
    return 0;
}  