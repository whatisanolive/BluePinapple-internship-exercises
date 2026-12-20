def coin_count(amount):
    if amount <=0:
        return "amount should be greater than 0"
    coins = [0.25, 0.50, 1, 2, 5, 10]

    map=dict()

    for i in range(len(coins)-1,-1,-1):
        if amount:
            map[coins[i]]= round(amount//coins[i])
            amount = round(amount % coins[i], 2)


    for key, value in map.items():
        if value != 0:
            print(f"{key} rupee coins: {value}")


input = 234.75
print(coin_count(0))
print(input," : ")
coin_count(input)