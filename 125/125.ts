function isPalindrome(s: string): boolean {
    s = s.toLowerCase();
    const formattedString = Array.from(s).filter(c => {
        return ((c >= 'a' && c <= 'z') || (c >= '0' && c <= '9'))
    }).join("");
    const reversedString = Array.from(formattedString).reverse().join("");
    return reversedString == formattedString;
};