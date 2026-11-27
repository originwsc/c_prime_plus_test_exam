#include<stdio.h>
#include<stdint.h>
#include"show_bytes.h"
#include <cstring>

// uint  char int16  uint32 double float
// typedef unsigned char * byte_pointer; 
extern void show_int(int a);
extern void show_float(float a);
extern void show_pointer(void *a);
extern void show_bytes(byte_pointer start,size_t len);
extern void inplace_swap(int *x,int *y);

#define Q "his\0helmat\0 was funny woithout any being vulgar. "
// #define Q "his "
int power(int a,int b){
    int res =1;
    while(res<INT32_MAX && b>0&&b<INT32_MAX){
        res = res*a;
        b--;
    }
    return res;
}
#define FORMAT "%s! C is cool!\n"
int c_primer_main(void ){


    // int ival = 0x12345678;
    // float fval = 1234.0f;
    // int *pval = &ival;
    // show_int(ival); 
    // show_float(fval);
    // show_pointer(pval);
    // int a = 10;
    // int b = 28;
    // inplace_swap(&a,&b);
    // printf("a = %d\n",a);
    // printf("b = %d\n",b);
    // b = a^b;
    // a = a^b;
    // b = a^b;
    // printf("a_loc = %d\n",a);
    int max = INT16_MAX;
    //定义了INTN_MAX = {INT8_MAX,INT16_MAX,INT32MAX,UINT64_MAX}
    printf("max32 = %d\n",max);
    long max64 = INT64_MAX; 
    printf("max64 = %ld\n",max64);
    uint64_t maxU64 = UINT64_MAX; 
    printf("maxU64 = %lu\n",maxU64);
    char c = '\b';
    long l = 6L;
    printf("c = %d\n",c);
    printf("sizeof(l) = %ld\n",sizeof(l));
    char ch = '\040';

    // printf("ch = 0X%x\n",48);
    // printf("ch = %d\n",ch);
    // float f1 = 12345.7893f;
    // float f2 = 2.0e30f;
    // printf("%12.3E\n",f1);
    // printf("%012.3E\n",f2);
    // printf("%d\n" ,'\48');
    // printf("%d\n",'rt');
    // long shot = 65345;
    // printf("%ld\n",shot);
    // char ch1= '\n';//==10
    // char ch2 = '\012';
    // char ch3 = 0xA;//hexadecimal
    // char ch4 = 10; //decimal
    // char ch5 = 012;//octal
    // printf("ch1 = %d\n",ch1);
    // printf("ch1 = %d ,%d, %d ,%d, %d\n",ch1,ch2,ch3,ch4,ch5);

    // float molecule_weight = 3.0e-23f;//g/unit
    // float per_quarto_weight = 950.0f;//g/quarto
    // float q;//quarto
    // printf("Please input the number of quartos:\n");
    // scanf("%f\n",&q);
    // printf("how many units ofmolecule per quarto = %f\n",q*per_quarto_weight/molecule_weight);
    // float  ratio_cm_per_inch  = 2.54f;
    // float heigtInInch;//cm
    // printf("""Please input your height in inch:");
    // scanf("%f\n",&heigtInInch);
    // printf("your height in cm = %.8E\n",heigtInInch*ratio_cm_per_inch);
    // printf("Please input your age in years:\n");
    // float secPerYear = 3.1567e7f;//seconds/year
    // int age;
    // scanf("%f\n",&age);
    // printf("your age in seconds = %.6e\n",age*secPerYear);
    float f4 = 21.98f;
    printf("f4 = %3.4E\n",f4);
    printf("f4 = %3.4f\n",f4);
    float f5 = 1201.0f;
    printf("f5 = %2.2e\n",f5);
    printf("f5 = %2.2f\n",f5);
    char name[40] ;
    // printf("Please input your name:\n");
    // scanf("%s",name);
    // printf("your name is %s, sizeof(name) = %d\n",name,sizeof(name));
    char QA[] =  "his\0";
    printf("Q = %s,strlen of Q =%d\n another Q = %d\n",Q,sizeof(Q),strlen(QA));
    // float fval = 2.345e2;
    // printf("fval = %2.2f\n",fval);
    printf("%d\n",QA);
    int *p = (int *)QA;
    show_bytes((byte_pointer)QA,sizeof(QA));
    show_bytes((byte_pointer)p,sizeof(p));
    printf("p = %d 0x%x\n",*p,*p);
    int res = power(3,19);
    printf("res = %d\n",res);
    //printf 和sacnf的格式化输入输出控制
    //%6.4d
    //%o
    // %2c
    // %+f
    // %-7.5c
    //
    //sacnf()
    //%d 
    //%f %E
    float exponment;
    // scanf("%E",&exponment);
    // printf("exponment = %E\n",exponment);
    char firstName[30];
    char lastName[30];

    // scanf("%s %s",firstName,lastName);
    // printf("firstName = %+*s, lastName = %+*s\n" ,strlen(firstName),firstName,strlen(lastName),lastName);
    // printf("firstName = %+*d, lastName = %+*d\n",strlen(firstName),strlen(firstName),strlen(lastName),strlen(lastName));
    // printf("firstName = %-*s, lastName = %-*s\n" ,strlen(firstName),firstName,strlen(lastName),lastName);
    // printf("firstName = %-*d, lastName = %-*d\n",strlen(firstName),strlen(firstName),strlen(lastName),strlen(lastName));
    
    // %s %d
    // %d
    //
    // printf("res = %lu\n",((12+6)/2*3));
    // int yy,xx;
    // yy = xx =(5+3)/4;
    // yy = 3+2*(xx=7/2);
    // while(xx<60)
    //     yy = 1/xx;
    //     printf("%d ",yy);
    printf(FORMAT,FORMAT);
    return 0;
}   
