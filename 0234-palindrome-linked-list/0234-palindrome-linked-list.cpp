class Solution {
public:
    #define Node ListNode
    #define null NULL
    
    bool isPalindrome(ListNode* head) {
        if (head == null || head->next == null) return true;
        
        Node* slow = head;
        Node* fast = head;
        while (fast != null && fast->next != null) {
            slow = slow->next;
            fast = fast->next->next;
        }
        
        Node* prev = null;
        Node* curr = slow;
        while (curr != null) {
            Node* nextTemp = curr->next;
            curr->next = prev;
            prev = curr;
            curr = nextTemp;
        }
        
        Node* firstHalf = head;
        Node* secondHalf = prev;
        while (secondHalf != null) {
            if (firstHalf->val != secondHalf->val) {
                return false;
            }
            firstHalf = firstHalf->next;
            secondHalf = secondHalf->next;
        }
        
        return true;
    }
};
