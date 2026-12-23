#include<iostream>
using namespace std;

struct ListNode{
    int val;
    struct ListNode* next;
};
typedef struct ListNode node;

ListNode* reverseList(node* head) {
        node* prev = nullptr;
        node* current = head;
        node* next = nullptr;

        while(current != nullptr){
            next = current->next;
            current->next = prev;
            prev = current;
            current = next;

        }
        return head = prev;
    }
int main(){
    ListNode list;
}