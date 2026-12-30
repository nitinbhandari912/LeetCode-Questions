/**
 * @param {Array} arr
 * @param {number} depth
 * @return {Array}
 */
var flat = function (arr, n) {
    const res =[];
    function helper(currArr, depth){
        for(const item of currArr){
            if(Array.isArray(item) && depth>0){
                helper(item,depth-1);
            }
            else{
                res.push(item);
            }
        }
    }
    helper(arr,n);
    return res;
};