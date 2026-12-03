#include<stdio.h>
#define MAX 100

void relat(char *fn, float *v, int pn){
    int i;
    FILE *f;
    f = fopen(fn, "w");
    for(i=0; pn>i; i++ ){
        fprintf(f,"v[%d] = %.2f\n", i, v[i]);
    }
    fclose(f);
}

void lerdados(char *fn, float *v, int *pn){
    int i;
    FILE *f;
    f = fopen(fn, "r");
    for(i=0; fscanf(f, "%f", &v[i]) != EOF; i++)
    
    *pn = i;
    fclose(f);
}




int main(){
    
    float v[MAX]; int nd;
    lerdados("dados.txt", v, &nd);
    relat("relatorio.dxd", v, nd);
    return 0;
    
    
}
