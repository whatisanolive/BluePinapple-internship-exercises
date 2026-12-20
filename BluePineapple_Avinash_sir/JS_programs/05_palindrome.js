// not accounting spaces and cases of the letters

function palindromeChecker(inputString){
    try{

        let first = 0;
        let last = inputString.length - 1;
        
        while (first <= last){
            if (inputString.at(first) != inputString.at(last)){
                return false;
            }
            first++;
            last--;
        }
        return true; 
    } catch {
        return "Please enter a string"
    }
}

let inputString = "racecar";

console.log(palindromeChecker(inputString))