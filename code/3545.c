#include <stdlib.h>
#include <string.h>

int cmp(const void *a, const void *b){
    return *(int*)a - *(int*)b;
}

int minDeletion(char* s, int k) {
    int freq[26], len = strlen(s), sumK = 0;

    for(int i = 0; i < 26; ++i){
        freq[i] = 0;
    }

    for(int i = 0; i < len; ++i){
        freq[s[i] - 'a']++;
    }

    qsort(freq, 26, sizeof(int), cmp);

    for(int i = 26-k-1; i >= 0; --i){
        sumK += freq[i];
    }

    return sumK;
}
