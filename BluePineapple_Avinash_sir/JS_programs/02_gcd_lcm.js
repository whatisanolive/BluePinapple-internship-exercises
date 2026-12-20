function gcd(a,b){
    try{

        if (b ==0) return a;
        return gcd(b,a%b);
    } catch (err){
        return "please enter 2 numbers";
    }
}

function lcm(a,b){
    try{
        return (a*b)/gcd(a,b);
    }
    catch{
        return "please enter 2 numbers";
    }
}

let num1 = 45;
let num2 = 87;
console.log(`gcd of ${num1} and ${num2} = ${gcd(num1,-num2)}`);
console.log(`gcd of ${83} and ${'sa'} = ${gcd(83,'sa')}`);
console.log(`gcd of ${125.25} and ${-25} = ${gcd(125.25,-25)}`);

console.log(`lcm of ${num1} and ${num2} = ${lcm(num1,num2)}`);
