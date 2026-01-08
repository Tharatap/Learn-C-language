// เกม x o
#include <stdio.h>
#include <ctype.h>
#include <string.h>

// คำสั่งเซ็ทสี
void set_color(int color){
    printf("\033[1;%dm",color);
}

// คำสั่งรีสีให้กลับมาเป็นเหมือนเดิม
void reset_color(){
    printf("\033[0m");
}

void showtable(char table[4][4]){ // 4 *4 i j เริ่มจาก 1 
    for (int i = 1; i < 4; i++)
    {
        for (int j = 1; j < 4; j++)
        {
            printf("%c ",table[i][j]);
        }
        printf("\n");
    }
};
int main(){
    char user1 = 'X',user2 = 'O';
    int r,c; // r = row   c = colump เอาไว้ใช้กำหนดแถวที่จะลง
    
    printf("User1 = X\n");
    printf("User2 = O\n");
    //กำหนดตาราง ox
    printf("\n********Table***************\n");
    char table[4][4] = {{'.','.','.','.'},  // ที่ทำไป 4 * 4 เพราะ อยากให้ user เวลากรอกตำแหน่ง จะได้กรอก [1][1] ลงตำแหน่ง 1 กรอก 2,1 ลงแนวตั้ง ตำแหน่ง 2 ตำแรกเลย ไม่ต้องนับจาก 0 
                        {'.','H','H','H'},
                        {'.','H','H','H'},
                        {'.','H','H','H'}};

    // show ตาราง ox
    showtable(table);

    for (int i = 0; i < 30; i++)
    {
        // user1 เลือก
        //ใช้ while check
        //r = 0, c = 0;
        while (1)
        {
            reset_color();
            printf("User1 Chose: ");
            scanf(" %d %d",&r,&c);
            if (table[r][c] == 'H')
            {
                table[r][c] = user1;
                set_color(31);
                break;
            }else
            {
                printf("Please Chose again\n");
                //showtable(table);
            } 
            //reset_color();       
        }
        showtable(table);
          
            // เงื่อนไขการชนะ ของ user 1 
            if ((table[1][1] == user1 && table[1][2] == user1 && table[1][3] == user1) || 
            (table[2][1] == user1 && table[2][2] == user1 && table[2][3] == user1) || 
            (table[3][1] == user1 && table[3][2] == user1 && table[3][3] == user1) ||
            //ด้านบนแนววนอน
            //ล่างนี้แนวตั้ง
            (table[1][1] == user1 && table[2][1] == user1 && table[3][1] == user1)||
            (table[1][2] == user1 && table[2][2] == user1 && table[3][2] == user1)||
            (table[1][3] == user1 && table[2][3] == user1 && table[3][3] == user1)||
            //แบบทะแยงมุม
            (table[1][1] == user1 && table[2][2] == user1 && table[3][3] == user1)||
            (table[1][3] == user1 && table[2][2] == user1 && table[3][1] == user1)  )
        {
            printf("\nUser 1 win!!!!!\n");
            break;
        }

        // user 2 เลือก
        
        while (1){
            reset_color();
            printf("User2 Chose: ");
            scanf(" %d %d",&r,&c);
            if (table[r][c] == 'H')
            {
                table[r][c] = user2;
                set_color(34);
                break;
            }else
            {
                printf("Please Chose again\n");
                //showtable(table);
            }
        }
        showtable(table);
      

        //เงื่อนไขการชนะของ user2
            if((table[1][1] == user2 && table[1][2] == user2 && table[1][3] == user2) || 
            (table[2][1] == user2 && table[2][2] == user2 && table[2][3] == user2) || 
            (table[3][1] == user2 && table[3][2] == user2 && table[3][3] == user2) ||
            //ด้านบนแนววนอน
            //ล่างนี้แนวตั้ง
            (table[1][1] == user2 && table[2][1] == user2 && table[3][1] == user2)||
            (table[1][2] == user2 && table[2][2] == user2 && table[3][2] == user2)||
            (table[1][3] == user2 && table[2][3] == user2 && table[3][3] == user2)||
            //แบบทะแยงมุม
            (table[1][1] == user2 && table[2][2] == user2 && table[3][3] == user2)||
            (table[1][3] == user2 && table[2][2] == user2 && table[3][1] == user2)  )
        {
            printf("\nUser 2 win!!!!!\n");
            break;
        }
    
    }

printf("\n************endgame************\n");
}