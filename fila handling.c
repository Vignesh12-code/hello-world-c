#include<stdio.h>
struct REVA
{
    float fee;
    char name[25];

};
int main(){
FILE *fptr1=fopen("REVA.txt","w+");
struct REVA r;
printf("\n enter the fee\n");
scanf("%f",&r.fee);
printf("\n Enter the university name\n");
scanf("%s",r.name);
fprintf(fptr1,"\n%f\t%s",r.fee,r.name);
fscanf(fptr1,"\n%.2f\t%s",&r.fee,r.name);
printf("my univ fee=%.2f\tuniv name=%s",r.fee,r.name);
fclose(fptr1);
}
