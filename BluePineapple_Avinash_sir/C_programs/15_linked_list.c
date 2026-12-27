#include <stdio.h>
#include <stdlib.h>
struct ll_node{
    int data ;
    struct ll_node* next ;
};

void print_list(struct ll_node* head){
    struct ll_node* curr = head;

    while (curr != NULL){
        printf("%d -> ",curr->data);
        curr = curr->next;
    }
    printf("NULL \n");
}

void delete_node(struct ll_node* node){
    // doesnt work for last node
    // if(node->next == NULL){
    //     free(node);
    // } 
    node->data = node->next->data;
    node->next = node->next->next;
}

struct ll_node* reverse_list(struct ll_node* head){
    
    struct ll_node* curr = head;
    struct ll_node* prev = NULL;
    struct ll_node* next_node = NULL;
    
    while(curr != NULL){
    next_node = curr->next;
    curr->next = prev;
    prev = curr;
    curr = next_node;
    }
    
    return prev;
    
}

int main() {

    struct ll_node d = {4, NULL};
    struct ll_node c = {3, &d};
    struct ll_node b = {2, &c};
    struct ll_node a = {1, &b};
    
    struct ll_node* z ;
    
    print_list(&a);
    delete_node(&c);
    print_list(&a);
    
    z= reverse_list(&a);
    print_list(z);
    
    
    return 0;
}
