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
    private:
    ListNode* min(const vector<ListNode*>& list){
        ListNode* min = nullptr;
        for(int i = 0; i<list.size(); ++i){
            if(!min){
                min = list[i];
            }
            else{
                break;
            }
        }
        for(int i = 0; i<list.size(); ++i){
            if(list[i]){
                if(!min || list[i]->val < min->val) min = list[i];
            }            
        }
        return min;
    }
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        ListNode* head = nullptr;
        int list_count = lists.size();

        if(list_count == 0) return head;

        
        vector<ListNode*>store(list_count,nullptr);

        
        for(int i = 0; i<list_count; ++i){
            store[i] = lists[i];
        }
        
        ListNode* temp = min(store);
        for(int i = 0; i<list_count; ++i){
            if(temp && store[i] == temp){
                store[i] = temp->next;
            }
        }
        head = temp;
        ListNode* curr = head;
        while(min(store)){
            ListNode* Temp = min(store);
            for(int i = 0; i<list_count; ++i){
                if(store[i] == Temp){
                    store[i] = Temp->next;
                }
            }
            curr->next = Temp;
            curr = curr->next;
        }
        return head;
    }
};
