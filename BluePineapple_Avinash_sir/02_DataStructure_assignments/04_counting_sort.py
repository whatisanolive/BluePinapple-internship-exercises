#Time - O(n)
#Space - O(max_val - min_val)

def counting_sort(arr):
  if not arr:
    return "Empty array"

  try:
    min_val = min(arr)
    max_val = max(arr)

    temp_counting = [0] * (max_val -min_val + 1)

    for element in arr:
      temp_counting[element-min_val] += 1

    i,j = 0,0

    while (i < len(arr)):
        if temp_counting[j] == 0:
          j+=1
        
        while temp_counting[j] != 0:
          arr[i] = j + min_val
          i += 1
          temp_counting[j] -= 1

    return arr
  except:
    return "Please enter an integer array"

print(counting_sort([-3,-4,2,5,3,2]))
print(counting_sort([7,2,5,3]))
print(counting_sort([7,2,5,'t']))