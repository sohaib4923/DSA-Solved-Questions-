class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        int top = -1;
        int an[tokens.size()+1];
        for(int i=0; i<tokens.size();i++){
          if(tokens[i]=="-"||tokens[i]=="+"||tokens[i]=="*"||tokens[i]=="/"){
           int first = an[top];
           top--;
           int second = an[top];
           top--; 
           if(tokens[i]=="-"){
             int ans = second-first;
             top++;
             an[top]=ans ;
           }
            else if(tokens[i]=="/"){
             int ans = second/first;
             top++;
             an[top]=ans ;
           }
             else if(tokens[i]=="+"){
             int ans = second+first;
             top++;
             an[top]=ans ;
           }
             else if(tokens[i]=="*"){
             int ans = second*first;
             top++;
             an[top]=ans ;
           }
          }

         else{
           top++;
          an[top]=stoi(tokens[i]);
         }
        }

        int answer=an[top];
        return answer;
    }
};