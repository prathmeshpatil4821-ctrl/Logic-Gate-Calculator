#include <stdio.h>
int main(void) {
    int a,b;
    printf("Enter two binary values (0 or 1): ");
    if(scanf("%d%d",&a,&b)!=2||(a!=0&&a!=1)||(b!=0&&b!=1)) {
        puts("Invalid input."); return 1;
    }
    printf("AND: %d\nOR: %d\nXOR: %d\nNAND: %d\nNOR: %d\nXNOR: %d\n",
        a&&b,a||b,a^b,!(a&&b),!(a||b),!(a^b));
    return 0;
}
