#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
void dfs(int r,int c,vector<vector<int>>& image,int color,int initial){
    int n=image.size();
    int m=image[0].size();
    image[r][c]=color;
    int dr[]={-1,0,1,0};
    int dc[]={0,1,0,-1};
    for(int i=0;i<4;i++){
        int nr=r+dr[i];
        int nc=c+dc[i];
        if(nr>=0&&nr<n&&nc>=0&&nc<m&&image[nr][nc]==initial){
            dfs(nr,nc,image,color,initial);
        }
    }
}
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int n=image.size();
        int initial=image[sr][sc];
        if(initial==color){
            return image;
        }
        dfs(sr,sc,image,color,initial);
        return image;
    }
};
int main(){
    Solution obj;

    int n;
    int m;
    cin>>n>>m;
    vector<vector<int>> image(n,vector<int>(m));
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>image[i][j];
        }
    }
int sr,sc;
cin>>sr>>sc;
int color;
cin>>color;
vector<vector<int>> ans=obj.floodFill(image,sr,sc,color);
 for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cout<<ans[i][j];
        }
        cout<<endl;
    }
    return 0;
}