// เกมทายคำศัพท์

// ต้องตกแต่งตอนคำใบ้โผล่มา
//การรับคำและเช็คคำ
#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
#include <time.h>


// สร้าง struct มาเก็บคำใบ้
struct guess_world
{
    char Hint[200]; // คำใบ้
    char Answer[100]; // คำตอบ 
};

int main()
{
    char user_text ; // ตัวอักษรจาก user 
    int Heart = 10; // หัวใจ คือ โอกาสในการตอบผิด ถ้าผิดจะลบทีละ 1 
    int totalQuestion = 10; // เอามาใช้ให้ loop while หยุดได้แม่นขึ้น
    int CorrectAnswer = 0; // เอามาใช้ให้ loop while หยุดได้แม่นขึ้น

    // ตัวแปรเก็บ คำถาม 10 ข้อ ใช้struct
    struct guess_world questions[10] = { // ตัวแรกจะถูกเก็บไว้ใน Hint คำใบ้  ตัวสองจะถูกเก็บไว้ใน Answer  (printf("%s",questions[0].Answer);) เวลาจะprintf
        {"It's sweet, comes from bees, and is golden in color.", "honey"},
        {"It's big, gray, has a trunk, and lives in the jungle.", "elephant"},
        {"It's cold, made of water, and melts in the sun.", "ice"},
        {"It's a fruit that is red, round, and often used to make ketchup.", "tomato"},
        {"It's a type of matter that doesn't have a fixed shape or volume, and it's made of particles that move freely.", "gas"},
        {"It's a chemical element with the symbol 'Au', and it's often used in jewelry and as currency.", "gold"},
        {"It is a celestiatl body that orbits a planet and reflects sunlight at night.", "moon"},
        {"It is the largest ocean on Earth, covering more area than all landmasses combined.", "pacific"},
        {"This large land mammal has a thick skin and is known for its horn on its nose.", "rhinoceros"},
        {"It is the longest river in the world, flowing through multiple countries in Africa.", "nile"}
    };
    while (Heart > 0 && CorrectAnswer < totalQuestion)
    {
        // เปลี่ยนคำตอบให้ เป็น _ เช่น honey ก็เป็น _ _ _ _ _
        int len = strlen(questions[CorrectAnswer].Answer);
        char display[len + 1];
        // แทนตัวอักษรทุกตัวด้วย ขีดล่าง '_'
        for (int i = 0; i < len; i++)
        {
            display[i] = '_';
        }
        display[len] = '\0'; // กันตัวว่าง 1 ตัว
        system("cls");/*-------------------------------------ว่าจะเพิ่ม ใน project หลัก*/
        printf("***** Question %d *****\n",CorrectAnswer + 1); // show ว่าคำถามที่เท่าไหร่แล้ว
        printf("%s\n",questions[CorrectAnswer].Hint); // show คำใบ้

        while ((strchr(display,'_')) && Heart > 0) // strchr คือค้นหาตัวอักษร '_' ใน display loop นี้ จะทำต่อจนกว่าจะไม่มี _ หรือ Heart จะไม่มากกว่า 0
        {
            printf("%s\n",display);
            printf("Enter a Answer: ");
            scanf(" %c",&user_text);
            user_text = tolower(user_text);
        
            
            // เช็ค ว่า ที่ Input มาจาก User ว่าถูก กับ คำตอบไหม
            int correctGuess = 0;
            for (int i = 0; i < len; i++)
            {
                if (tolower(questions[CorrectAnswer].Answer[i]) == user_text) // question[CorrectAnswer] คือดูว่าอยู่ข้อไหน
                {
                    display[i] = questions[CorrectAnswer].Answer[i]; // ถ้าตอบถูกให้ display ถูกแทนด้วยตัวที่ตอบถูก เช่นข้อ 1 ตอบ h ถูก นำ h แทน '_'
                    correctGuess = 1; // เอาไว้เช็คถ้ากรณีตอบ ถูกให้เป็น 1 แต่ถ้าตอบผิดมันจะเป็น 0 เหมือนกับที่ถูกประกาศไว้ด้านบน เมื่อเป็น 0 จะได้เข้ากับเงื่อนไขตอบผิดด้านล่าง หาก ไม่กำหนดให้เป็น 1 จะเข้าเงื่อนไขล่างด้วย
                }   
            }
            // เมื่อตอบผิด ให้ ลบหัวใจ ออก 1 
            if (!correctGuess)
            {
                Heart--;
                printf("Wrong! you have %d hearts\n",Heart);
            }
            
        }
        // เช็คว่าตอบถูกทุกตัวรึยัง ถ้าหากไม่เหลือ '_' นี้แล้วให้โชว์ correct 
        if (!strchr(display,'_')) // ถ้า strchr หา '_' ใน display ไม่เจอ ให้ทำเงื่อนไข
        {
            printf("Correct! the word is %s\n",questions[CorrectAnswer].Answer); // show คำที่ถูกว่าคืออะไร
            CorrectAnswer++;
        }

    }
    // เช็ค ว่า ตอบถูกครบ 10 ข้อแล้วรึยัง
    if(CorrectAnswer == totalQuestion)
        {
            printf("Congratulations! You answered all questions correctly.\n");
        }else // กรณีที่ Heart < 0 ก็ จบเหมือนกัน
        {
            printf("Game Over!\n");
        }
}
