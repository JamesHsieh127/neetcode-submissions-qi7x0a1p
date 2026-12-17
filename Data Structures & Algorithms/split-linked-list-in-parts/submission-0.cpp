/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

class Solution {
public:
    vector<ListNode*> splitListToParts(ListNode* head, int k) {
        vector<ListNode*> ans(k);
        int n=0;
        ListNode* cur=head;
        while(cur){
            n++;
            cur=cur->next;
        }
        cur=head;
        int avg=n/k, rem=n%k;
        for(int i=0; cur&& (i<n); i++){
            ans[i]=cur;
            int sz=avg+(i<rem?1:0);
            for(int j=1; j<sz; j++){
                cur=cur->next;
            }
            ListNode* nxt=cur->next;
            cur->next=nullptr;
            cur=nxt;
        }
        return ans;
    }
};
