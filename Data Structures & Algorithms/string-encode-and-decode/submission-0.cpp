class Solution {
public:

    string encode(vector<string>& strs) {

        string encoded = "";

        for(int i=0;i<strs.size();i++){
            for(int j=0;j<strs[i].length();j++){
                int t = strs[i][j];
                if(t < 10){
                    encoded += "00";
                }
                else if(t < 100){
                    encoded += "0";
                }
                
                encoded += to_string(t);
                
            }
            encoded += "#";
        }

        // cout << encoded << endl;

        return encoded;
        
    }

    vector<string> decode(string s) {
        vector<string> ans;
        int i = 0;
        string temp = "";
        while(i < s.length()){
            if(s[i] == '#'){
                ans.push_back(temp);
                temp = "";
                i++;
                continue;
            }
            int t = 0;
            for(int k=0;k<3;k++,i++){
                t = t*10 + s[i]-'0';
            }

            temp += t;
        }

        return ans;

    }
};
