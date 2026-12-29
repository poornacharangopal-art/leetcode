/**
 * @param {Function[]} functions
 * @return {Function}
 */
var compose = function(functions) {
    let cache={};
    return function(x) {
        let key=`${x}`;
        if(key in cache){
            return cache[key];
        }
        for(let i=functions.length-1;i>=0;i--){
            x=functions[i](x);
        }
        cache[key]=x;
        return x;
    }
};

/**
 * const fn = compose([x => x + 1, x => 2 * x])
 * fn(4) // 9
 */