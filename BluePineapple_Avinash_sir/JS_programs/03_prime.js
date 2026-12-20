

// Time - O(n^1/2)

function prime(num){
    if (typeof num != "number") return "please enter a number";

    if( num <=1) return false;

    let i = 1;
    
    while ((i*i)<num**2){
        if(num%i==0){
            return false;
        }
        i++;
    }
    return true;
}

let num = 87;
console.log(`${num} is a prime number: ${prime(num)}`);
console.log(`${"world"} is a prime number: ${prime("world")}`);
