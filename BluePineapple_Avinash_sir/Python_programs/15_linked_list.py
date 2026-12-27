class LLNode:
    def __init__(self, val=0,next=None):
        self.val = val 
        self.next = None 

class LinkedList:
    def __init__(self):
        self.head = None

    def insert(self, val,next=None):
        new_node = LLNode(val,next)
        if self.head is None:
            self.head = new_node
        else:
            curr = self.head
            while curr.next is not None:
                curr = curr.next

            curr.next = new_node

        return new_node


    def traverse(self):
        if not self.head:
            return "empty LL"
        curr = self.head
        while curr is not None:
            print(f"{curr.val}->",end="")
            curr = curr.next

        print()
        
    def remove_node(self, node):
        if node.next is None:
            node = None
        
        node.val = node.next.val
        node.next = node.next.next

        

    def reverse(self):
        prev = None
        curr = self.head

        # Can't delete the last node
        # if curr.next is None:
        #     curr = None
        #     return

        while curr is not None:
            next_node = curr.next  
            curr.next = prev
            prev = curr
            curr = next_node

        self.head = prev 


ll = LinkedList()

ll.insert(1)
ll.insert(2)        
node = ll.insert(3)
ll.insert(4)
ll.insert(5)

print("original list")
ll.traverse()

print("removing an element from linked list")
ll.remove_node(node)
ll.traverse()

ll.reverse()
print("reversing the linked list")
ll.traverse()