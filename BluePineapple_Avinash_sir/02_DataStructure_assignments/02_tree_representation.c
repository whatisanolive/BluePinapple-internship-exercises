#include <stdio.h>
#include <stdlib.h>

// printing array
void arrPreorder(const int* arr, int n, int i){
    if (i >= n)return;
    printf("%d ", arr[i]);
    arrPreorder(arr, n, i*2 + 1);
    arrPreorder(arr, n, i*2 + 2);
}

void arrInorder(const int* arr, int n, int i){
    if (i >= n) return;
    arrInorder(arr, n, i*2 + 1);
    printf("%d ", arr[i]);
    arrInorder(arr, n, i*2 + 2);
}

void arrPostorder(const int* arr, int n, int i){
    if(i >= n) return;
    arrPostorder(arr, n, i*2 + 1);
    arrPostorder(arr, n, i*2 + 2);
    printf("%d ", arr[i]);
}

// Linked List 

typedef struct listNode {
    int val;
    struct listNode* next;
} listNode;

listNode* createListNode(int val){
    listNode* node= malloc(sizeof(listNode));
    if (!node) return NULL;
    
    node->val = val;
    node->next = NULL;
    return node;
}

listNode* listAppend(listNode *head, int val){
    listNode* node = createListNode(val);
    if(!head) {
        return node;
    }
    struct listNode* curr = head;
    while(curr->next){
        curr = curr->next;
    }
    curr->next = node;
    return head;
}

int getValueAt(listNode* head, int index){
    for(int i =0; i < index && head != NULL; i++){
        head = head->next;
    }
    
    return head ? head->val : 0;
}

void listPreorder(listNode* head, int n, int i){
    if (i >= n) return;
    printf("%d ", getValueAt(head, i));
    listPreorder(head, n, i*2 + 1);
    listPreorder(head, n, i*2 + 2);
}

void listInorder(listNode* head, int n, int i){
    if(i >= n) return;
    listInorder(head, n, i*2 + 1);
    printf("%d ", getValueAt(head, i));
    listInorder(head, n, i*2 + 2);
}

void listPostorder(listNode* head, int n, int i){
    if(i >= n) return;
    listPostorder(head, n, i*2 + 1);
    listPostorder(head, n, i*2 + 2);
    printf("%d ", getValueAt(head, i));
}

// Tree - here I'm just building a complete tree 

typedef struct treeNode {
  int val;
  struct treeNode* right;
  struct treeNode* left;
} treeNode;

treeNode* createTreeNode(int val){
    treeNode* node = malloc(sizeof(treeNode));
    if (node == NULL) return NULL;
    node->val = val;
    node->right = NULL;
    node->left = NULL;
    
    return node;
}

treeNode* createCompleteTree(const int *arr, int n, int i){
    if (i >= n ){
        return NULL;
    }
    
    treeNode* node = createTreeNode(arr[i]);
    node->left = createCompleteTree(arr, n, 2*i + 1);
    node->right = createCompleteTree(arr, n, 2*i + 2);
    return node;
     
}

void treePreorder(treeNode* root){
   if (!root) return;
   printf("%d ", root->val);
   treePreorder(root->left);
   treePreorder(root->right);
}

void treeInorder(treeNode* root){
   if (!root) return;
   treeInorder(root->left);
   printf("%d ", root->val);
   treeInorder(root->right);
}

void treePostorder(treeNode* root){
   if (!root) return;
   treePostorder(root->left);
   treePostorder(root->right);
   printf("%d ", root->val);
}

void printTabs(int numTabs){
    for(int i = 0; i < numTabs; i++){
        printf("\t");
    }
}



int main(){

    int n;
    printf("Enter the number of elements you want to insert: \n");
    
    if(scanf("%d", &n) != 1 || n <= 0){
        printf("Invalid number\n");
        return 1;
    }
    
    int array[n];
    listNode* list_head = NULL;
    
    printf("Enter %d integers: \n",n);
    
    for (int i = 0; i<n; i++){
        int val;
        if (scanf("%d", &val ) != 1){
            printf("Invalid input \n");
            return 1;
        } 
            list_head =listAppend(list_head, val);
            array[i] = val;
        
        
    }
    
    treeNode* root = createCompleteTree(array,n, 0);
    
    printf("Tree : \n");
    printf("Preorder\n");
    treePreorder(root);
    printf("\nInorder\n");
    treeInorder(root);
    printf("\nPostorder\n");
    treePostorder(root);
    
    
    printf("\n\nArray : \n");
    printf("Preorder\n");
    arrPreorder(array, n ,0);
    printf("\nInorder\n");
    arrInorder(array,n,0);
    printf("\nPostorder\n");
    arrPostorder(array,n,0);
    
    printf("\n\nLinked list : \n");
    printf("Preorder\n");
    listPreorder(list_head, n ,0);
    printf("\nInorder\n");
    listInorder(list_head,n,0);
    printf("\nPostorder\n");
    listPostorder(list_head,n,0);
    
    return 0;
}
    
    
    

