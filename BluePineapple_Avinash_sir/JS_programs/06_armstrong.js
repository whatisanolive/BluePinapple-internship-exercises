function isArmstrongNnmber(num){
    if (num < 0 ){
        return false;
    }

    let digitCount = num === 0? 1: Math.floor(Math.log10(num)) + 1;
    let temp = num;
    let sum = 0;

    while (temp > 0){
        let digit = temp % 10;
        sum += digit ** digitCount;
        temp = Math.trunc(temp / 10);
    }

    return sum === num;
}

console.log(isArmstrongNnmber(153));
console.log(isArmstrongNnmber(1537));