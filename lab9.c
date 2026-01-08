// ธราเทพ เทพี 6730202645 lab 831
// ตัวอย่างโจทย์ การใช้ pointer     past by resference   
#include <stdio.h>
#include <string.h>
void check_groupage(int *a,char *msg){
    int group_age;
    group_age = 2568 - *a;
    if (group_age >= 0 && group_age <= 2){
        strcpy(msg,"Baby");
    }
    else if (group_age > 2 && group_age <=12)
    {
        strcpy(msg,"Child");
    }
    else if (group_age > 12 && group_age <= 19)
    {
        strcpy(msg,"teenager");
    }
    else if (group_age > 19 && group_age <= 39)
    {
        strcpy(msg,"youth");
    }
    else if (group_age > 39 && group_age <= 59)
    {

        strcpy(msg,"middle age");
    }else
    {
        strcpy(msg,"old age");
    }
}
int main(){
    int born;
    char msg[50] = "";
    do
    {
        printf("Input year born: ");
        scanf("%d",&born);
    } while (born > 2568);
    if (2568 - born >= 543)
    {
        born += 543;
    }
    
   
    check_groupage(&born,msg);
    printf("age = %d \t %s",(2568 - born),msg);
}
