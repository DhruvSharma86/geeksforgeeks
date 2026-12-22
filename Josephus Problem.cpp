// Using Linked List -> 

class Solution {
  public:
  struct Node {
    int data;
    Node* next;
    Node(int val) : data(val), next(nullptr) {}
};
  
    int josephus(int n, int k) {
       if (n == 1) return 1;

           Node* head = new Node(1);
           Node* prev = head;
           for (int i = 2; i <= n; i++) {
               prev->next = new Node(i);
               prev = prev->next;
           }
           prev->next = head;

           Node* curr = head;
           while (curr->next != curr) {
               for (int count = 1; count < k; count++) {
                   prev = curr;
                   curr = curr->next;
               }
               prev->next = curr->next;
               delete curr;
               curr = prev->next;
           }

           int survivor = curr->data;
           delete curr;
           return survivor;
    }
};  

