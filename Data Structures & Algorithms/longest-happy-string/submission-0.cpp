class Solution {
public:
    string longestDiverseString(int a, int b, int c) {
         // basically the idea to solve this is using max heap as we need the max freq char everytime greedily and if we use a char and its count is not equal to zero then we decrease its frequency and if frequency is not equal to zero then we have to push it again into the heap 

        priority_queue<pair<int,char>>maxh;
        
        if(a>0){
            maxh.push({a,'a'});
        }
        if(b>0){
            maxh.push({b,'b'});
        }
        if(c>0){
            maxh.push({c,'c'});
        }
        string result = "";
        while(!maxh.empty()){
        int currcount=maxh.top().first;
        char currchar=maxh.top().second;
        maxh.pop();
        if(result.length()>=2 && (currchar==result[result.length()-1] && currchar==result[result.length()-2]))// if new char is equal to char which  has already appeared two times already then skip to push that   
            { 
                if(maxh.empty()){ // if heap is empty then break 
                break;
            }
           // else 
            int nextcount = maxh.top().first; 
            char nextchar = maxh.top().second;
            maxh.pop();
            result.push_back(nextchar);
            nextcount--;
            if(nextcount!=0){ // push that char again if its count is not zero 
                maxh.push({nextcount,nextchar}); // again push 
            }

        }
        else {
          result.push_back(currchar);
          currcount--;
        }
        if(currcount>0){
            maxh.push({currcount,currchar}); // again push 
        }
        }
        return result ;
    }
};