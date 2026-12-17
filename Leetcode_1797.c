#include <stdlib.h>
#include <string.h>

typedef struct {
    char **tokens;
    int *expiry;
    int size;
    int capacity;
    int ttl;
} AuthenticationManager;

AuthenticationManager* authenticationManagerCreate(int timeToLive) {
    AuthenticationManager *obj = malloc(sizeof(AuthenticationManager));

    obj->capacity = 10001;
    obj->size = 0;
    obj->ttl = timeToLive;

    obj->tokens = malloc(obj->capacity * sizeof(char *));
    obj->expiry = malloc(obj->capacity * sizeof(int));

    return obj;
}

void authenticationManagerGenerate(AuthenticationManager* obj, char* tokenId, int currentTime) {
    obj->tokens[obj->size] = malloc(strlen(tokenId) + 1);
    strcpy(obj->tokens[obj->size], tokenId);
    obj->expiry[obj->size] = currentTime + obj->ttl;
    obj->size++;
}

void authenticationManagerRenew(AuthenticationManager* obj, char* tokenId, int currentTime) {
    for (int i = 0; i < obj->size; i++) {
        if (strcmp(obj->tokens[i], tokenId) == 0 && obj->expiry[i] > currentTime) {
                obj->expiry[i] = currentTime + obj->ttl;
                return;
        }
    }
}

int authenticationManagerCountUnexpiredTokens(AuthenticationManager* obj, int currentTime) {
    int count = 0;
    for (int i = 0; i < obj->size; i++) {
        if (obj->expiry[i] > currentTime) {
            count++;
        }
    }
    return count;
}

void authenticationManagerFree(AuthenticationManager* obj) {
    for (int i = 0; i < obj->size; i++) {
        free(obj->tokens[i]);
    }
    free(obj->tokens);
    free(obj->expiry);
    free(obj);
}
