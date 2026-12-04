
/*
    Company Tags     : Comming soon
    Leetcode Qn Link : https://leetcode.com/problems/first-matching-character-from-both-ends/description/
*/


class Solution {
public:
    int firstMatchingIndex(string s) {

        int i=0,j=s.size()-1;
        

        while(i<j){

            if(s[i]==s[j])return i;

            i++;
            j--;
        }

        if(s.size()&1)return i;


        return -1;
        
    }
};
