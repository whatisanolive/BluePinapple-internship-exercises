// Limitation : bases 2-16 work
// whole numbers work

function decimalToAny(num, base){
    try{
    if (typeof num != "number" || typeof base !="number"){
        return "please enter numbers";
    }
    isNegative = num < 0;
    num = Math.abs(num);
    
    let digits = "0123456789abcdef";

    let result = "";
    
    while (num > 0){
        let digit = digits[num % base];
        result = digit + result;
        num = Math.trunc(num/base);
    }
    return isNegative ? "-" + result : result;

    } catch {
        return "please enter a number and base between 2-16";
    }
}

let num = -12
let base = 8
console.log(`${num} in base ${base} = ${decimalToAny(num,base)}`);

