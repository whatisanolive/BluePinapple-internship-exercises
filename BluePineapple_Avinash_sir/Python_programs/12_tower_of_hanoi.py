def tower_of_hanoi(num_of_disks, start, end):
    moves = 0
    if num_of_disks == 1:
        pm(start,end)
        moves += 1
    else:
        other = 6 - (start+end)
        moves += tower_of_hanoi(num_of_disks - 1, start, other)
        pm(start,end)
        moves += 1
        moves += tower_of_hanoi(num_of_disks - 1, other, end)
    return moves

def pm(start,end):
    print(start, '->', end)

print(tower_of_hanoi(3,1,3))