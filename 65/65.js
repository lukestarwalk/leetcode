/**
 * @param {string} s
 * @return {boolean}
 */
var isNumber = function (s) 
{
    //if (s.endsWith("e") == true) return false;
    return !isNaN(Number.parseInt(s));
};

console.log(isNumber("3"));
console.log(isNumber(".1"));
//console.log(isNumber("1,12e"));
