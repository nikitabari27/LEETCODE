class Solution {
public:
    vector<string> findWords(vector<string>& words) {
        
        vector<string> ans;

   
        for(int i=0; i<words.size(); i++){
              
                 string str= "";

                 for(char c : words[i]){
                      str.push_back(tolower(c));
                 }
             string row1 = "qwertyuiop";
             string row2 = "asdfghjkl";
             string row3 = "zxcvbnm";

             int count1 =0;
             int count2 =0;
             int count3 =0;

             for(int i=0; i<str.size(); i++){

                bool isPresent1 = row1.contains(str[i]);

                if(isPresent1){
                    count1++;
                }
                bool isPresent2 = row2.contains(str[i]);

                if(isPresent2){
                    count2++;
                }
                bool isPresent3 = row3.contains(str[i]);

                if(isPresent3){
                    count3++;
                }
             }

             if(count1==str.length() || count2==str.length() || count3==str.length()){
                ans.push_back(words[i]);
             }
        }
        return ans;
    }
};