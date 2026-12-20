function rightRotation(arr){
    return arr.slice(-arr.length+n).reverse().concat((arr.slice(0,n)));
}

function maxSumSubarray(nums){
    let currSum = nums[0];
    let maxSum = nums[0];

    for(let i = 0; i < nums.length; i++){
        currSum = Math.max(nums[i], currSum + nums[i]);
        maxSum = Math.max(maxSum, currSum);
    }
    return maxSum;
}

arr = [1,2,3,4,5];
n = 2;

console.log(`${arr} right rotation by ${n} : ${rightRotation(arr)}`);


console.log(`Max subarray sum of : ${[-2, 1, -3, 4, -1, 2, 1, -5, 4]} is : ${maxSumSubarray([-2, 1, -3, 4, -1, 2, 1, -5, 4])}`)