# We're keeping the first one and deleting the second one
# in de duplication method we're checking in a postorder fasion
# as leaf nodes are more likely to be recursively duplicate

# this is a complete tree, without balancing though

class BT_Node:
    def __init__(self, val= None):
        self.val = val
        self.right = None
        self.left = None

class Binary_Tree:

    def __init__(self, val):
        self.root = None
        self.insert(val)



    def insert(self,val):
        new_node = BT_Node(val)
        if not self.root:
            self.root = new_node
            return self.root
        
        queue = [self.root]

        while queue:
            top_popped = queue.pop(0)

            if not top_popped.left:
                top_popped.left = new_node
                return self.root
            else:
                queue.append(top_popped.left)
            
            if not top_popped.right:
                top_popped.right = new_node
                return self.root
            else :
                queue.append(top_popped.right)



    def inorder(self):
        print("Inorder traversal")

        def helper(curr,i):
            if not curr:
                return
            
            helper(curr.left,i+1)
            print("  "*i,"-",curr.val)
            helper(curr.right,i+1)

        helper(self.root,0)



    def de_duplication(self):
        seen = set()

        def helper(curr_node):
            if not curr_node:
                return None, '_'
            
            curr_node.left, left_subtree = helper(curr_node.left)
            curr_node.right, right_subtree = helper(curr_node.right)

            curr_subtree = f"[{curr_node.val},{left_subtree},{right_subtree}]"

            if curr_subtree in seen:
                return None, '_'
            else:
                seen.add(curr_subtree)

            return curr_node, curr_subtree
        
        self.root, _ = helper(self.root)


root = Binary_Tree(3)
root.insert(6)
root.insert(3)
root.insert(7)
root.insert(2)
root.insert(6)
root.insert(7)
root.insert(2)
root.insert(2)
print("Before deletion")
root.inorder()
print("After deletion")
root.de_duplication()
root.inorder()

