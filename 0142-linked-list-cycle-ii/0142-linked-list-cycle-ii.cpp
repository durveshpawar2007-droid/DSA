class Solution {
public:
    #define Node ListNode
    #define null NULL
    
    ListNode *detectCycle(ListNode *head) {
        if (head == null || head->next == null) return null;
        
        Node* slow = head;
        Node* fast = head;
        
        // Phase 1: Detect if a cycle exists
        while (fast != null and fast->next != null) {
            slow = slow->next;
            fast = fast->next->next;
            
            // Cycle found
            if (slow == fast) {
                // Phase 2: Find the exact starting node of the cycle
                slow = head;
                while (slow != fast) {
                    slow = slow->next;
                    fast = fast->next;
                }
                return slow;
            }
        }
        
        return null;
    }
};
