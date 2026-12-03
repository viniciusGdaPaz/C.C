#include<stdio.h>
#define MAX 100

void lerdados(char *fn, float *v, int *pn){
    int i;
    FILE *f;
    
    f = fopen(fn , "r");
    fscanf(f, "%d", pn);
    for(i=0; i<*pn;i++){
        fscanf(f, "%f", &v[i]);
    }
    fclose(f);
}

void relat (float *v, int n){
    int i;
    for(i=0; i<n;i++){
        printf("v[%d] = %.2f\n",i,v[i]);
    }
}

int main(){
    float vd[MAX];
    int nd;
    lerdados("dados.txt", vd, &nd);
    relat(vd,nd);
}
