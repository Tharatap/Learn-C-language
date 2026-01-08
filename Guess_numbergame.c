// เกมทายเลข
#include <stdio.h>
#include <stdlib.h> // เพื่อเอาคำสั่ง rand มาสุ่มเลข
#include <time.h> // เพื่อใช้คำสั่ง srand (time(0)) เพื่อให้รันโปรแกรมใหม่ แล้วค่าที่ random เป็นค่าใหม่ทุกครั้ง

int main()
{
    srand(time(0)); // เพื่อให้รันใหม่แล้วเลขเปลี่ยนทุกครั้ง
    int numberrandom = (rand() % 100) + 1 ;
    int numuser,round = 0;   // round แทนจำนวนรอบที่เล่น
    while (numuser = numberrandom)
    {
        printf("Input number: ");
        scanf("%d",&numuser);
        if (numuser == numberrandom)
        {
            printf("Correct!!!!!\n");
            round += 1;
            printf("Selected  %d  time\n",round);
            break;
        }
        else if (numuser > numberrandom)
        {
            printf("more than:\n");
            round += 1;
        }else
        {
            printf("less\n");
            round += 1;
        }   
    }
    printf("*************Endgame*************");
}
