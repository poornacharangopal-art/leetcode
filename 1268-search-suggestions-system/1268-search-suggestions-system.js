/**
 * @param {string[]} products
 * @param {string} searchWord
 * @return {string[][]}
 */
var suggestedProducts = function(products, searchWord) {
    let ans=[];
    let n=searchWord.length;
    products.sort();
    for(let i=0;i<n;i++){
        let s = searchWord.substring(0, i + 1);
        let newa=products.filter((word)=>{
            return word.startsWith(s)
        });
        ans[i]=newa.slice(0,3);
    }
    return ans;
};