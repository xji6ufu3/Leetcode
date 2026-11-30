#include <stdlib.h>

#define ProductIdRanges 201

// use hash table to *products

typedef struct {
    int n, cnt;
    int discount;
    int *products, productsSize;
} Cashier;


Cashier* cashierCreate(int n, int discount, int* products, int productsSize, int* prices, int pricesSize) {
    Cashier *obj = (Cashier*)malloc(sizeof(Cashier));
    obj->n = n;
    obj->discount = discount;

    int *productHash = (int*)malloc(ProductIdRanges * sizeof(int));
    
    for(int i = 0; i < ProductIdRanges; ++i){
        productHash[i] = 0;
    }

    for(int i = 0; i < productsSize; ++i){
        productHash[products[i]] = prices[i];
    }

    obj->products = productHash;
    obj->productsSize = ProductIdRanges;

    obj->cnt = 0;

    return obj;
}

double cashierGetBill(Cashier* obj, int* product, int productSize, int* amount, int amountSize) {
    bool isCnt = (++(obj->cnt)) % obj->n == 0;
    double sum = 0;
    
    for(int i = 0; i < productSize; ++i){
        sum += obj->products[product[i]] * amount[i];
    }

    return isCnt ? sum * (100 - obj->discount) / 100 : sum;
}

void cashierFree(Cashier* obj) {
    free(obj->products);
    free(obj);
}

/**
 * Your Cashier struct will be instantiated and called as such:
 * Cashier* obj = cashierCreate(n, discount, products, productsSize, prices, pricesSize);
 * double param_1 = cashierGetBill(obj, product, productSize, amount, amountSize);
 
 * cashierFree(obj);
*/
