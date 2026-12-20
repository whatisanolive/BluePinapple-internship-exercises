def coin_count(amount):
    if amount <=0:
        return "amount should be greater than 0"
    coins = [0.25, 0.50, 1, 2, 5, 10]
    inventory = [3, 5, 7, 19, 13, 10]

    paise_remaining = round(amount * 100)
    use_map=dict()

    for i in range(len(coins)-1,-1,-1):
        if paise_remaining <= 0:
            break
        
        coin_in_paise = round(coins[i] * 100)
        no_of_required_coins = paise_remaining // coin_in_paise

        take = min(no_of_required_coins, inventory[i])

        use_map[coins[i]] = take
        paise_remaining -= take * coin_in_paise

    
    for coin, count in use_map.items():
        if count > 0:
            print(f"{coin} rupee coins: {count}")

    if paise_remaining  > 0:
        print(f"Remaining shortage: {paise_remaining / 100} rupees (not enough coins)")


input_amt  = 234.75
print(coin_count(0))
print(input," : ")
coin_count(input_amt)