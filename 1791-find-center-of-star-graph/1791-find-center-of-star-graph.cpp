class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int result =0;
        int b=0;
        for(int i=0;i<edges.size();i++){
            if(i==0){
                result = edges[0][0];
                b=edges[0][1];
            }
            if(b!=0 && i!=0){
                if(edges[i][0]==result && edges[i][1]==b){
                    continue;
                }
                else if(edges[i][1]==result && edges[i][0]==b){
                    continue;
                }
                else if(edges[i][0]==result || edges[i][1]==result){
                    b=0;
                }
                else if(edges[i][0]==b || edges[i][1]==b){
                    result=b;
                    b=0;
                }
            }
            else if(edges[i][0]==result || edges[i][1]==result){
                continue;
            }
        }
        return result;
    }
};