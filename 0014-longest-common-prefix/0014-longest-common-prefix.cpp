class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string store = strs[0];
        for (int i=1; i<= strs.size() -1; i++){
            string temp = "";
            for(int j =0;j < store.size() && strs.size(); j++ ){
                if (store[j] == strs[i][j]){
                    temp+=store[j];
                }
                else
                break;
            }
             store = temp;
        if(store ==""){
            return "";
        }
        }
       
        return store;
    }
};