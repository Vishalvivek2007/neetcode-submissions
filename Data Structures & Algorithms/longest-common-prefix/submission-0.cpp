class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string temp=strs[0];
        for(int i=0;i<strs.size();i++){
            string temp2="";
            for(int j=0;j<max(strs[i].length() , temp.length());j++){
                if(temp[j]==strs[i][j]){
                    temp2+=temp[j];
                }
                else{
                    break;
                }
            }
            temp=temp2;
        }
        return temp;
    }
};