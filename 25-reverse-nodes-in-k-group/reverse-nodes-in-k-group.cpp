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
    ListNode* reverse(ListNode* temp){
        if(temp == NULL || temp->next == NULL) return temp;
        ListNode* newHead = reverse(temp->next);
        ListNode* front = temp->next;
        front->next = temp;
        temp->next = NULL;
        return newHead;
    }

    ListNode* findKthNode(ListNode* temp, int k){
        while(temp && k > 1){
            temp = temp->next;
            k--;
        }
        return temp;
    }
public:
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode* temp = head;
        ListNode* nxtNode = NULL;
        ListNode* prevNode = NULL;
        while(temp){
            ListNode* kthNode = findKthNode(temp,k);
            if(kthNode == NULL){
                if(prevNode){
                    prevNode->next = temp;
                }
                break;
            }
            nxtNode = kthNode->next;
            kthNode->next = NULL;
            reverse(temp);
            if(temp == head){
                head = kthNode;
            }
            else{
                prevNode->next = kthNode;
            }

            prevNode = temp;
            temp = nxtNode;
        }

        return head;
    }
};