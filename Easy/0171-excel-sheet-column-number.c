int titleToNumber(char* columnTitle) {
    long result = 0; // Using long to prevent any potential integer overflow during calculation
    
    for (int i = 0; columnTitle[i] != '\0'; i++) {
        // Calculate the base-26 value for the current character ('A' -> 1, 'B' -> 2, etc.)
        int current_val = columnTitle[i] - 'A' + 1;
        
        // Shift the previous total to the left by one position in base-26, then add the new value
        result = result * 26 + current_val;
    }
    
    return (int)result;
}
