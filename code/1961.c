#include <string.h>
#include <stdbool.h>

bool isPrefixString(char* s, char** words, int wordsSize) {
    int slen = strlen(s);
    int pos = 0;

    for(int i = 0; i < wordsSize; ++i){
        int wlen = strlen(words[i]);

        if(pos + wlen > slen || strncmp(s + pos, words[i], wlen)){
            return false;
        }

        pos += wlen;

        if(pos == slen){
            return true;
        }
    }

    return false;
}
