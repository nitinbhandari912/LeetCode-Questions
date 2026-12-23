/**
 * @param {Function} fn
 * @param {number} 
 * @return {Function}
 */
var debounce = function(fn, t) {
    let timerId;
    return function(...args) {
        clearTimeout(timerId);
        timerId = setTimeout(() => {
            fn(...args);
        }, t);
    };
};