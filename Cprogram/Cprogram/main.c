//
//  main.c
//  Cprogram
//
//  Created by CR on 2026/4/14.
//

#include <stdlib.h>
#include <stdio.h>
#include <string.h>

void swap(void **a, void **b){
    void *temp = *a;
    *a = *b;
    *b = temp;
}

int main(int argc, const char * argv[]) {
    // insert code here...
    char *abc = "abc";
    char *cba = "cba";
    swap(&abc, &cba);
    printf("\"%s\"-\"%s\"", abc, cba);
    return EXIT_SUCCESS;
}
