/**
 * @param {number[]} arr
 * @param {Function} fn
 * @return {number[]}
 */
var filter = function(arr, fn) {
    const result =[];
    arr.forEach((a,idx) => {
        if(fn(a,idx)){
            result.push(a);
        }
    });
    return result;
};