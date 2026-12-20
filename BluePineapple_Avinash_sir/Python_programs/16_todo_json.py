import json
import os


FILE = "todo.json"

def get_todos():
    if not os.path.exists(FILE):
        return []
    with open(FILE, "r") as f:
        return json.load(f)
    

def save_todos(todos):
    with open(FILE, 'w')as f:
        json.dump(todos, f)#, indent=2)

def next_id(todos):
    return max((t["id"] for t in todos), default=0) + 1


def list_todos(todos):
    if not todos:
        print("Empty")
        return
    for t in todos:
        mark = "x " if t["done"] else ""
        print(f"{t['id']}.({mark}{t['title']})")

def add_todo(todos, title):
    todo = {"id": next_id(todos), "title": title, "done": False}
    todos.append(todo)
    save_todos(todos)
    print("Added #", todo['id'], todo['title'])


def edit(todos, task_id, new_title):
    for t in todos:
        if t["id"] == task_id:
            t["title"] = new_title
            save_todos(todos)
            print("Updated")
            return 
    print(f"Task {task_id} not found")

def delete_todo(todos, task_id):
    for i,t in enumerate(todos):
        if t["id"] == task_id:
            removed = todos.pop(i)
            save_todos(todos)
            print("Deleted : ", task_id)
            return 
    print("Taks id not found ", task_id)

def mark_as_done(todos, task_id):
    for t in todos:
        if t['id'] == task_id:
            t['done'] = True
            save_todos(todos)
            print("Marked as done")
            return 
    print("Taks id not found ", task_id)

def main():
    todos = get_todos()
    print("Commands: 1. list\n 2. add <task> \n 3. edit <id> <new title> \n 4. delete <id>\n 5. Mark as 'Done' \n type 'exit' for exiting ")

    while True:
        cmd = input("> ").strip()

        if cmd == 'exit':
            break

        if not cmd:
            continue

        parts = cmd.split()
        action = int(parts[0])

        match action:
            case 1:
                list_todos(todos)
            case 2:
                add_todo(todos, " ".join(parts[1:]))
            case 3:
                if len(action) > 2 and parts[1].isdigit():
                    edit(todos, int(parts[1]), " ".join(parts[2:]))
            case 4:
                if len(parts) == 2 and parts[1].isdigit():
                    delete_todo(todos, int(parts[1]))
            case 5:
                if len(parts) == 2 and parts[1].isdigit():
                    mark_as_done(todos, int(parts[1]))
            case _:
                print("Invalid input")
        
        
if __name__ == "__main__":
    main()