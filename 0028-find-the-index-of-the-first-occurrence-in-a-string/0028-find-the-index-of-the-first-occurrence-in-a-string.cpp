class Solution {
public:
    int strStr(string haystack, string needle) {
        int first = 0;
        int second = 0; 
        int next = 0;
        while( second <= haystack.size()){
            if(haystack[second] == needle[next]){
                second++; next++;
                if(next >= needle.size()){
                    return first;
                }
            }
            else{
                first++;
                second = first;
                next = 0;
            }
        }
        return -1;
    }
};