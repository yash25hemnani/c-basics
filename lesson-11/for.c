/* for.c */
#include <stdio.h>
#include <assert.h>

#define F fflush(stdout) // alias or macro

void multi(int table, int val) {
    printf("%d x %d = %d\n", table, val, table * val);
}

int main() {
    int table;
    printf("Select Multiplication Table: "); F;
    scanf("%d", &table);
    assert((table < 13) && (table > 0));
 
    for (int i = 0; i < 13; i++)
    {
        multi(table, i);
    }
    
    return 0;
}   