#include<stdio.h>
#include"show_bytes.h"

void show_int(int a){
    show_bytes((byte_pointer)&a,sizeof(int));
}
void show_float(float a){
    show_bytes((byte_pointer)&a,sizeof(float));
}
void show_pointer(void *a){
    show_bytes((byte_pointer)&a,sizeof(void *));
}
void show_bytes(byte_pointer start,size_t len){     
    size_t i;
    for(i=0;i<len;i++){
        printf("0x%.2x\n",start[i]);
    }
    printf("\n");
}
void inplace_swap(int *x,int *y){
	*y = *x^*y;
	*x = *x^*y;
	*y = *x^*y;    
}
