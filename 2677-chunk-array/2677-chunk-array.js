/**
 * @param {Array} arr
 * @param {number} size
 * @return {Array}
 */
var chunk = function(arr, size) {
    var result =[];
    for(let i=0;i<arr.length;i=i+size){
        var temp = [];
        for(let j=i;j<i+size;j++){
            if(j===arr.length){
                break;
            }
            temp.push(arr[j]);
        }
        result.push(temp);
    }
    return result;
};
