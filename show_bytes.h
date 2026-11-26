#ifndef SHOWBYTE_H
#define SHOWBYTE_H

// uint  char int16  uint32 double float
typedef unsigned char * byte_pointer;  
void show_bytes(byte_pointer start,size_t len);
void show_int(int a);
void show_float(float a);
void show_pointer(void *a);
void show_bytes(byte_pointer start,size_t len);
void inplace_swap(int *x,int *y);
#endif // SHOWBYTE_H
