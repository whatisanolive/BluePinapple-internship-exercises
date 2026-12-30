#include <stdio.h>
#include <stdlib.h>

#define MAX(a,b) ((a > b) ? a: b)


struct treeNode {
  int val;
  struct treeNode* right;
  struct treeNode* left;
  int height;
};

struct treeNode *createNode(int val){
    struct treeNode* node = (struct treeNode*) malloc (sizeof(struct treeNode));
    node->val = val;
    node->right = NULL;
    node->left = NULL;
    node->height = 1;
    
    return node;
}

int getHeight(struct treeNode* node){
    if(node == NULL)
        return 0;
    
    return node->height;
}



void updateHeight(struct treeNode *node) {
    if (node != NULL) {
        node->height = 1 + MAX(getHeight(node->left), getHeight(node->right));
    }
}


int getBalanceFactor(struct treeNode* node){
    if(node == NULL)
        return 0;
        
    return getHeight(node->left) - getHeight(node->right);
}


struct treeNode* rightRotation(struct treeNode* parent){
    struct treeNode* new_parent = parent->left;
    struct treeNode* temp = new_parent->right;
    
    new_parent->right = parent;
    parent->left = temp;
    
    parent->height = MAX(getHeight(parent->right), getHeight(parent->left)) + 1;
    new_parent->height = MAX(getHeight(new_parent->right) , getHeight(new_parent->left)) + 1;
    
    return new_parent;
    
}


struct treeNode* leftRotate(struct treeNode* parent){
    struct treeNode* new_parent = parent->right;
    struct treeNode* temp = new_parent->left;
    
    new_parent->left = parent;
    parent->right = temp;
    
    parent->height = MAX(getHeight(parent->right), getHeight(parent->left)) + 1;
    new_parent->height = MAX(getHeight(new_parent->right) , getHeight(new_parent->left)) + 1;
    
    return new_parent;
    
}

// Recursively calling children nodes for balancing as well

struct treeNode* balance(struct treeNode* node){
    if (node == NULL){
        return NULL;
    }
    
    node->left = balance(node->left);
    node->right = balance(node->right);
    
    updateHeight(node);
    int balance_factor = getBalanceFactor(node);
    
    if (balance_factor > 1){
        
        if (getBalanceFactor(node->left) < 0){
            node->left = leftRotate(node->left);
        }
        return rightRotation(node);
    }
    
    else if(balance_factor < -1){
        if (getBalanceFactor(node->right) > 0){
            node->right = rightRotation(node->right);
        }
        
        return leftRotate(node);
    }
    
    return node;
}

struct treeNode *insert(struct treeNode* node, int val){
    if (node == NULL)
        return createNode(val);
        
    if (val < node->val)
        node->left = insert(node->left, val);
    else if (val > node->val)
        node->right = insert(node->right, val);
        
    updateHeight(node);
    return node;
}



void preorder(struct treeNode *root, int level) {
    if (root == NULL) {
        return;
    }
    
    preorder(root->left, level + 1);
    for (int i = 0; i < level; i++) {
        printf("    ");
    }
    printf("- %d\n", root->val);
    preorder(root->right, level + 1);
    
}



int main(){

    int n;
    printf("Enter the number of elements you want to insert: \n");
    
    if(scanf("%d", &n) != 1 || n <= 0){
        printf("Invalid number\n");
        return 1;
    }
    
    struct treeNode* root = NULL;
    
    printf("Enter %d integers: \n",n);
    
    for (int i = 0; i<n; i++){
        int val;
        if (scanf("%d", &val ) != 1){
            printf("Invalid input \n");
            return 1;
        }
        root = insert(root, val);
    }
    
    printf("\n unbalanced tree\n");
    preorder(root, 0);
    
    struct treeNode* balanced_tree;
    balanced_tree = balance(root);
    printf("\n balanced tree\n");
    preorder(balanced_tree,0);

    return 0;
}

// - 3 
//     -2
//         -5
//         -7
//     -4
    