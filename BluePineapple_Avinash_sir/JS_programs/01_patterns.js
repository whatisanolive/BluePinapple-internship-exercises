function pattern1(n){
    for(let i=1;i<n;i++){
        let spaces = " ".repeat(n-i);
        let stars = "*".repeat(2*i-1);
        
        console.log(spaces+stars);
    }
}

function pattern2(n){
    for(let i=1;i<n;i++){
        let spaces = " ".repeat(n-i);
        let stars = "*".repeat(2*i-1);
        
        console.log(spaces+stars);
    }

    for(let i=n;i>0;i--){
        let spaces = " ".repeat(n-i);
        let stars = "*".repeat(2*i-1);
        
        console.log(spaces+stars);
    }

}

function pascalsTriangle(n){
    let res = [[1]];
    
    for(let i =1; i<n;i++){

        let temp_row = [0].concat(res[i-1]).concat([0]);
        let row = [];

        for(let j=0;j<temp_row.length-1;j++){
            row.push(temp_row[j]+temp_row[j+1]);
        }
        res.push(row);
    }

    res.map((item,i)=>console.log(" ".repeat(n-i),item));
}


console.log("Pattern 1");
pattern1(5);
console.log("Pattern 2");
pattern2(5);
console.log("Pattern 3");
pascalsTriangle(5)