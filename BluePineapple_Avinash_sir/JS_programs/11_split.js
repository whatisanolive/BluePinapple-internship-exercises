// we're assuming delimiter is of length 1

function splittingTheString(str, delim){
    
    let res = [];
    let curr = "";

    let i = 0;

    while (i < str.length){
        if(str[i] === delim){
            res.push(curr);
            curr = "";
            i++;
        } else {
            curr += str[i];
            i++;
        }
    }
    
    curr += str.slice(i);
    res.push(curr);
    
    return res
}

console.log(splittingTheString("hi, this is, not what i expected", ","))