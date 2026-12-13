/**
 * @param {number[]} arr
 * @param {Function} fn
 * @return {number[]}
 */
var map = function(arr, fn) {
    const result =[];
    arr.forEach((num,index) => {
        let num1=fn(num,index);
        result.push(num1);
    });
    return result;
};