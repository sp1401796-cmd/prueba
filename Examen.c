
#include <stdio.h>

int main() {
    int n, d=0, r=0, s=0, c=0, p=0, i=0, m=0;

    while(1) {
        scanf("%d",&d);
        if(n<0) 
          break;
        if(n==0 || n>9)
          continue;

        d=d*10+n;
        r=r*10+n;
        s+=n;
        c++;

        if(n%2==0) p++;
        else i++;

        if(n>m) m=d;
    }

    if(c>0) {
        printf("Tiene %d cifras que suman %d, con %d pares y %d impares.\n",c,s,p,i);
        printf("La cifra mas grande es %d, al reves se lee %d y ",m,r);
        if(n==r) printf("es ganador");
        else printf("no es ganador");
    }

    return 0;
}
