/**
 * @param {number[]} nums
 * @return {number[]}
 */
var getConcatenation = function(nums) {
    for(i = 0; i < nums.length; i++){
        nums.push(nums[i]);
    }
};

const nums = [1,2,3];
getConcatenation(nums);
nums.forEach(n => {
    console.log(n);
});