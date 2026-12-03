/*
    Company Tags     : Accolite, Amazon, Flipkart, MakeMyTrip, Microsoft, Qualcomm, Snapdeal
    Leetcode Qn Link : https://leetcode.com/problems/next-greater-node-in-linked-list/description/
*/

class Solution {
public:
    vector<int> nextLargerNodes(ListNode* head) {

        unordered_map<int,int>mp;

        stack<int>st;

        vector<int>temp;

        while(head){
             temp.push_back(head->val);
             head=head->next;
        }


        for(int i=0;i<temp.size();i++){
              
              while(!st.empty() && temp[st.top()]<temp[i]){
                   mp[st.top()]=i;
                   st.pop();
              }

              st.push(i);
        }

        while(!st.empty()){
             mp[st.top()]=INT_MAX;
             st.pop();
        }


        vector<int>ans(temp.size(),0);

        for(int i=0;i<temp.size();i++){
              
              if(mp[i]!=INT_MAX)ans[i]=temp[mp[i]];
        }

        return ans;
        
    }
};
