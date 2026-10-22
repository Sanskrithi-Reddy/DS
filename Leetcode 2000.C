#include <stdio.h>
#include <string.h>

char* reversePrefix(char* word, char ch) {
    int target_index = -1;
    
    // Step 1: Find the first occurrence of ch
    for (int i = 0; word[i] != '\0'; i++) {
        if (word[i] == ch) {
            target_index = i;
            break;
        }
    }
    
    // Step 2: If the character exists, reverse the prefix in-place
    if (target_index != -1) {
        int left = 0;
        int right = target_index;
        
        while (left < right) {
            char temp = word[left];
            word[left] = word[right];
            word[right] = temp;
            
            left++;
            right--;
        }
    }
    
    // Step 3: Return the modified or original string
    return word;
}
int main() {
    char word1[] = "abcdefd";
    char ch1 = 'd';
    printf("%s\n", reversePrefix(word1, ch1));
    return 0;
}