# class attributes 
# 1. parking_lot matrix
# 2. total_parking_spaces

# private methods
# 1. _create_lot()
# 2. _get_coordinates()
# 3. _fill_parking_lot_randomly()
# 4. _get_user_coordinates()

# public methods
# 1. print_lot()
# 1. is_vacant()


import random

class Parking:

    def __init__(self):
        self.parking_lot = []
        self._create_lot()
        self.total_parking_spaces = sum(len(sub_list) for sub_list in self.parking_lot)
        self._fill_parking_lot_randomly()
        self.print_lot()



    def _create_lot(self):
        self.parking_lot = [[0]*10 for _ in range(2)]
        for _ in range(5):
            self.parking_lot.append([0]*5)



    def _get_coordinates(self):
        return [(r,c) for r, row in enumerate(self.parking_lot) for c in range(len(row))]
    

    def print_lot(self):

        for i in range(len(self.parking_lot)):
            if i < 2:
                for parking_space in self.parking_lot[i]:
                    print(str(parking_space).center(3), end="")
                print("\tx 10\n")
            else:
                for parking_space in self.parking_lot[i]:
                    print(str(parking_space).center(6), end="")
                print("\tx 5\n")

    def _fill_parking_lot_randomly(self):
        filled_spaces = random.randint(self.total_parking_spaces-10, self.total_parking_spaces)

        for r,c in random.sample(self._get_coordinates(), k = filled_spaces):
            self.parking_lot[r][c] = 1


    def _get_user_coordinates(self):
        print("Enter a row and column to check if a parking spot is empty ")

        while True:
            row = int(input("Row number (1-2) bikes (3-7) cars: "))
            if 1 <= row <= 7:
                break
        
        while True:
            if row <= 2:
                col = int(input("Column (1-10) for bikes: "))
                if 1 <= col <= 10:
                    break
            else:
                col = int(input("Column (1-5) for cars: "))
                if 1 <= col <= 5:
                    break

        return (row, col)


    def is_vacant(self):
        row, col = self._get_user_coordinates()

        print(f"Row: {row}")
        print(f"Column: {col}")
        print("Occupied" if self.parking_lot[row-1][col-1] == 1 else "Vacant", end="")

        if row < 3:
            print(" : 2 - wheeler")
        else: 
            print(" : 4 - wheeler")



lot1 = Parking()
lot1.is_vacant()


