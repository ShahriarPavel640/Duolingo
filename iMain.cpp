#include "iGraphics.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <string>
#include <mmsystem.h>
#pragma comment(lib, "winmm.lib")
   
void drawhomepage();
void drawbanglapage();
void drawenglishpage();
void drawquizpage();
void drawpracticepage();
void drawflashcardspage();
void drawquizpage_2();
void drawlessonpage_2();
void drawflashcardspage_2();
void drawvocabularypage_2();

void banglabuttonclickhandler();
void englishbuttonclickhandler();
void quizbuttonclickhandler();
void practicebuttonclickhandler();
void flashcardsbuttonclickhandler();
void quizbuttonclickhandler_2();
void lessonbuttonclickhandler_2();
void flashcardsbuttonclickhandler_2();
void vocabularybuttonclickhandler_2();

int homepage = 1;
int banglapage = 0;
int englishpage = 0;
int quizpage = 0;
int practicepage = 0;
int flashcardspage = 0;
int quizpage_2 = 0;
int lessonpage_2 = 0;
int flashcardspage_2 = 0;
int vocabularypage_2 = 0;

int questionNo[5] = {};
int questionCount = 0;
int selectedOption = -1;
int isCorrect = -1;
int showQuestion = 0;
int showNext = 0;
int showSubmit = 0;
int showRightOrWrong = 0;
int quizScore = 0;
int quizScore1 = 0;
int showScore = 0;
int scoreButton = 0;
int cnt = 0;
int cnt1 = -1;
int cnt2 = -1;
int q = 1;
int p = 1;
int RightWrong = 0;
int v = 1;
int u = 1;

//********

void iDraw()
{
    iClear();
    if (homepage == 1)
    {
        drawhomepage();
    }
    else if (banglapage == 1)
    {
        drawbanglapage();
    }
    else if (englishpage == 1)
    {
        drawenglishpage();
    }
    else if (quizpage == 1)
    {
        drawquizpage();
    }
    else if (practicepage == 1)
    {
        drawpracticepage();
    }
    else if (flashcardspage == 1)
    {
        drawflashcardspage();
    }
    else if (quizpage_2 == 1)
    {
        drawquizpage_2();
    }
    else if (lessonpage_2 == 1)
    {
        drawlessonpage_2();
    }
    else if (flashcardspage_2 == 1)
    {
        drawflashcardspage_2();
    }
    else if (vocabularypage_2 == 1)
    {
        drawvocabularypage_2();
    }
}

void iMouseMove(int mx, int my)
{
}

void iMouse(int button, int state, int mx, int my)
{
    if (button == GLUT_LEFT_BUTTON && state == GLUT_DOWN)
    {
        printf("x=%d y=%d\n", mx, my);
        if (homepage == 1 && (mx >= 359 && mx <= 613) && (my >= 264 && my <= 341))
        {
        
            banglabuttonclickhandler();
        }

        else if (homepage == 1 && (mx >= 356 && mx <= 619) && (my >= 157 && my <= 236))
        {
        
            englishbuttonclickhandler();
        }
        else if (banglapage == 1 && (mx >= 332 && mx <= 632) && (my >= 368 && my <= 437))
        {
        
            quizbuttonclickhandler();
            showQuestion = 1;
            showSubmit = 1;
        }
        else if (banglapage == 1 && (mx >= 332 && mx <= 632) && (my >= 253 && my <= 321))
        {
        
            practicebuttonclickhandler();
        }
        else if (banglapage == 1 && (mx >= 332 && mx <= 632) && (my >= 132 && my <= 205))
        {
        
            flashcardsbuttonclickhandler();
        }
        else if (englishpage == 1 && (mx >= 326 && mx <= 609) && (my >= 412 && my <= 475))
        {
        
            quizbuttonclickhandler_2();
            showQuestion = 1;
            showSubmit = 1;
        }
        else if (englishpage == 1 && (mx >= 326 && mx <= 609) && (my >= 313 && my <= 375))
        {
        
            lessonbuttonclickhandler_2();
        }   
        else if (englishpage == 1 && (mx >= 326 && mx <= 609) && (my >= 221 && my <= 281))
        {
        
            flashcardsbuttonclickhandler_2();
        }
        else if (englishpage == 1 && (mx >= 326 && mx <= 609) && (my >= 121 && my <= 182))
        {
        
            vocabularybuttonclickhandler_2();
        }
        else if ((mx >= 6 && mx <= 242) && (my >= 462 && my <= 598))
        {
        
            if (banglapage == 1 || englishpage == 1)
            {
                banglapage = 0;
                englishpage = 0;
                homepage = 1;
            }
            else if (quizpage == 1 || practicepage == 1 || flashcardspage == 1)
            {
                quizpage = 0;
                practicepage = 0;
                flashcardspage = 0;
                banglapage = 1;
            }
            else if (quizpage == 1 || practicepage == 1 || flashcardspage == 1)
            {
                quizpage = 0;
                practicepage = 0;
                flashcardspage = 0;
                banglapage = 1;
            }
            else if (quizpage_2 == 1 || lessonpage_2 == 1 || flashcardspage_2 == 1 || vocabularypage_2 == 1)
            {
                quizpage_2 = 0;
                lessonpage_2 = 0;
                flashcardspage_2 = 0;
                englishpage = 1;
            }
        }
    }
    if (button == GLUT_RIGHT_BUTTON && state == GLUT_DOWN)
    {
    }

    if (quizpage_2 == 1 && q == 1 && button == GLUT_LEFT_BUTTON && state == GLUT_DOWN)
    {
        if ((mx > 129 && mx < 419 && my > 415 && my < 455))
        {
            RightWrong = -1;
            PlaySound("assets/audio/wrong.wav", NULL, SND_ASYNC);
        }
        else if ((mx > 129 && mx < 419 && my > 359 && my < 399))
        {
            RightWrong = -1;
            PlaySound("assets/audio/wrong.wav", NULL, SND_ASYNC);
        }
        else if ((mx > 129 && mx < 419 && my > 293 && my < 337))
        {
            RightWrong = -1;
            PlaySound("assets/audio/wrong.wav", NULL, SND_ASYNC);
        }
        else if (mx > 129 && mx < 419 && my > 241 && my < 278)
        {
            RightWrong = 1;
            PlaySound("assets/audio/correct.wav", NULL, SND_ASYNC);
            quizScore += 10;
        }
    }

    else if (quizpage_2 == 1 && q == 2 && button == GLUT_LEFT_BUTTON && state == GLUT_DOWN)
    {
        if ((mx > 129 && mx < 419 && my > 415 && my < 455))
        {
            RightWrong = -1;
            PlaySound("assets/audio/wrong.wav", NULL, SND_ASYNC);
        }
        else if ((mx > 129 && mx < 419 && my > 359 && my < 399))
        {
            RightWrong = -1;
            PlaySound("assets/audio/wrong.wav", NULL, SND_ASYNC);
        }
        else if ((mx > 129 && mx < 419 && my > 293 && my < 337))
        {
            RightWrong = -1;
            PlaySound("assets/audio/wrong.wav", NULL, SND_ASYNC);
        }
        else if (mx > 129 && mx < 419 && my > 241 && my < 278)
        {
            RightWrong = 1;
            PlaySound("assets/audio/correct.wav", NULL, SND_ASYNC);
            quizScore += 10;
        }
    }

    else if (quizpage_2 == 1 && q == 3 && button == GLUT_LEFT_BUTTON && state == GLUT_DOWN)
    {
        if ((mx > 129 && mx < 419 && my > 415 && my < 455))
        {
            RightWrong = 1;
            PlaySound("assets/audio/correct.wav", NULL, SND_ASYNC);
            quizScore += 10;
        }
        else if ((mx > 129 && mx < 419 && my > 359 && my < 399))
        {
            RightWrong = -1;
            PlaySound("assets/audio/wrong.wav", NULL, SND_ASYNC);
        }
        else if ((mx > 129 && mx < 419 && my > 293 && my < 337))
        {
            RightWrong = -1;
            PlaySound("assets/audio/wrong.wav", NULL, SND_ASYNC);
        }
        else if (mx > 129 && mx < 419 && my > 241 && my < 278)
        {
            RightWrong = -1;
            PlaySound("assets/audio/wrong.wav", NULL, SND_ASYNC);
        }
    }

    else if (quizpage_2 == 1 && q == 4 && button == GLUT_LEFT_BUTTON && state == GLUT_DOWN)
    {
        if ((mx > 129 && mx < 419 && my > 415 && my < 455))
        {
            RightWrong = 1;
            PlaySound("assets/audio/correct.wav", NULL, SND_ASYNC);
            quizScore += 10;
            // PlaySound("assets/audio/efficient.wav", NULL,SND_ASYNC);
        }
        else if ((mx > 129 && mx < 419 && my > 359 && my < 399))
        {
            RightWrong = -1;
            PlaySound("assets/audio/wrong.wav", NULL, SND_ASYNC);
        }
        else if ((mx > 129 && mx < 419 && my > 293 && my < 337))
        {
            RightWrong = -1;
            PlaySound("assets/audio/wrong.wav", NULL, SND_ASYNC);
        }
        else if (mx > 129 && mx < 419 && my > 241 && my < 278)
        {
            RightWrong = -1;
            PlaySound("assets/audio/wrong.wav", NULL, SND_ASYNC);
        }

        else if ((mx > 522 && mx < 577 && my > 475 && my < 517))
        {
            PlaySound("assets/audio/gather.wav", NULL, SND_ASYNC);
        }
    }

    else if (quizpage_2 == 1 && q == 5 && button == GLUT_LEFT_BUTTON && state == GLUT_DOWN)
    {
        if ((mx > 129 && mx < 419 && my > 415 && my < 455))
        {
            RightWrong = 1;
            PlaySound("assets/audio/correct.wav", NULL, SND_ASYNC);
            quizScore += 10;
        }
        else if ((mx > 129 && mx < 419 && my > 359 && my < 399))
        {
            RightWrong = -1;
            PlaySound("assets/audio/wrong.wav", NULL, SND_ASYNC);
        }
        else if ((mx > 129 && mx < 419 && my > 293 && my < 337))
        {
            RightWrong = -1;
            PlaySound("assets/audio/wrong.wav", NULL, SND_ASYNC);
        }
        else if (mx > 129 && mx < 419 && my > 241 && my < 278)
        {
            RightWrong = -1;
            PlaySound("assets/audio/wrong.wav", NULL, SND_ASYNC);
        }
    }

    else if (quizpage_2 == 1 && q == 6 && button == GLUT_LEFT_BUTTON && state == GLUT_DOWN)
    {
        if ((mx > 176 && mx < 213 && my > 421 && my < 451))
        {
            PlaySound("assets/audio/Indecisive.wav", NULL, SND_ASYNC);
        }
        else if ((mx > 176 && mx < 213 && my > 365 && my < 398))
        {
            PlaySound("assets/audio/Efficient.wav", NULL, SND_ASYNC);
        }
        else if ((mx > 176 && mx < 213 && my > 297 && my < 333))
        {
            PlaySound("assets/audio/Diversity.wav", NULL, SND_ASYNC);
        }
        else if ((mx > 176 && mx < 213 && my > 244 && my < 273))
        {
            PlaySound("assets/audio/Empathy.wav", NULL, SND_ASYNC);
        }

        else if ((mx > 129 && mx < 419 && my > 415 && my < 455))
        {
            RightWrong = 1;
            PlaySound("assets/audio/correct.wav", NULL, SND_ASYNC);
            quizScore += 10;
        }
        else if ((mx > 129 && mx < 419 && my > 359 && my < 399))
        {
            RightWrong = -1;
            PlaySound("assets/audio/wrong.wav", NULL, SND_ASYNC);
        }
        else if ((mx > 129 && mx < 419 && my > 293 && my < 337))
        {
            RightWrong = -1;
            PlaySound("assets/audio/wrong.wav", NULL, SND_ASYNC);
        }
        else if (mx > 129 && mx < 419 && my > 241 && my < 278)
        {
            RightWrong = -1;
            PlaySound("assets/audio/wrong.wav", NULL, SND_ASYNC);
        }
    }

    else if (quizpage_2 == 1 && q == 7 && button == GLUT_LEFT_BUTTON && state == GLUT_DOWN)
    {
        if ((mx > 129 && mx < 419 && my > 415 && my < 455))
        {
            RightWrong = 1;
            PlaySound("assets/audio/correct.wav", NULL, SND_ASYNC);
            quizScore += 10;
        }
        else if ((mx > 129 && mx < 419 && my > 359 && my < 399))
        {
            RightWrong = -1;
            PlaySound("assets/audio/wrong.wav", NULL, SND_ASYNC);
        }
        else if ((mx > 129 && mx < 419 && my > 293 && my < 337))
        {
            RightWrong = -1;
            PlaySound("assets/audio/wrong.wav", NULL, SND_ASYNC);
        }
        else if (mx > 129 && mx < 419 && my > 241 && my < 278)
        {
            RightWrong = -1;
            PlaySound("assets/audio/wrong.wav", NULL, SND_ASYNC);
        }
    }

    else if (quizpage_2 == 1 && q == 8 && button == GLUT_LEFT_BUTTON && state == GLUT_DOWN)
    {
        if ((mx > 129 && mx < 419 && my > 415 && my < 455))
        {
            RightWrong = -1;
            PlaySound("assets/audio/wrong.wav", NULL, SND_ASYNC);
        }
        else if ((mx > 129 && mx < 419 && my > 359 && my < 399))
        {
            RightWrong = 1;
            PlaySound("assets/audio/correct.wav", NULL, SND_ASYNC);
            quizScore += 10;
        }
        else if ((mx > 129 && mx < 419 && my > 293 && my < 337))
        {
            RightWrong = -1;
            PlaySound("assets/audio/wrong.wav", NULL, SND_ASYNC);
        }
        else if (mx > 129 && mx < 419 && my > 241 && my < 278)
        {
            RightWrong = -1;
            PlaySound("assets/audio/wrong.wav", NULL, SND_ASYNC);
        }
    }

    else if (quizpage_2 == 1 && q == 9 && button == GLUT_LEFT_BUTTON && state == GLUT_DOWN)
    {
        if ((mx > 129 && mx < 419 && my > 415 && my < 455))
        {
            RightWrong = -1;
            PlaySound("assets/audio/wrong.wav", NULL, SND_ASYNC);
        }
        else if ((mx > 129 && mx < 419 && my > 359 && my < 399))
        {
            RightWrong = 1;
            PlaySound("assets/audio/correct.wav", NULL, SND_ASYNC);
            quizScore += 10;
        }
        else if ((mx > 129 && mx < 419 && my > 293 && my < 337))
        {
            RightWrong = -1;
            PlaySound("assets/audio/wrong.wav", NULL, SND_ASYNC);
        }
        else if (mx > 129 && mx < 419 && my > 241 && my < 278)
        {
            RightWrong = -1;
            PlaySound("assets/audio/wrong.wav", NULL, SND_ASYNC);
        }
    }

    else if (quizpage_2 == 1 && q == 10 && button == GLUT_LEFT_BUTTON && state == GLUT_DOWN)
    {
        if ((mx > 129 && mx < 419 && my > 415 && my < 455))
        {
            RightWrong = 1;
            PlaySound("assets/audio/correct.wav", NULL, SND_ASYNC);
            quizScore += 10;
        }
        else if ((mx > 129 && mx < 419 && my > 359 && my < 399))
        {
            RightWrong = -1;
            PlaySound("assets/audio/wrong.wav", NULL, SND_ASYNC);
        }
        else if ((mx > 129 && mx < 419 && my > 293 && my < 337))
        {
            RightWrong = -1;
            PlaySound("assets/audio/wrong.wav", NULL, SND_ASYNC);
        }
        else if (mx > 129 && mx < 419 && my > 241 && my < 278)
        {
            RightWrong = -1;
            PlaySound("assets/audio/wrong.wav", NULL, SND_ASYNC);
        }
    }
    else if (quizpage_2 == 1 && q == 11 && button == GLUT_LEFT_BUTTON && state == GLUT_DOWN){
        if ((mx >= 6 && mx <= 242) && (my >= 462 && my <= 598)){
            q=1;
        }
    }

    // Repeat for all other cases...

    if (quizpage_2 == 1 && q<=11&& (RightWrong == 1 || RightWrong == -1) && button == GLUT_LEFT_BUTTON && state == GLUT_DOWN)
    {
        if (mx > 247 && mx < 717 && my > 59 && my < 205)
        {
           q++;
        
           
            RightWrong = 0;
        }
    }
    if (quizpage == 1 && p == 1 && button == GLUT_LEFT_BUTTON && state == GLUT_DOWN)
    {
        if ((mx > 129 && mx < 419 && my > 415 && my < 455))
        {
            RightWrong = -1;
            PlaySound("assets/audio/wrong.wav", NULL, SND_ASYNC);
        }
        else if ((mx > 129 && mx < 419 && my > 359 && my < 399))
        {
            RightWrong = -1;
            PlaySound("assets/audio/wrong.wav", NULL, SND_ASYNC);
        }
        else if ((mx > 129 && mx < 419 && my > 293 && my < 337))
        {
            RightWrong = -1;
            PlaySound("assets/audio/wrong.wav", NULL, SND_ASYNC);
        }
        else if (mx > 129 && mx < 419 && my > 241 && my < 278)
        {
            RightWrong = 1;
            PlaySound("assets/audio/correct.wav", NULL, SND_ASYNC);
            quizScore1 += 10;
        }
    }

    else if (quizpage == 1 && p == 2 && button == GLUT_LEFT_BUTTON && state == GLUT_DOWN)
    {
        if ((mx > 129 && mx < 419 && my > 415 && my < 455))
        {
            RightWrong = -1;
            PlaySound("assets/audio/wrong.wav", NULL, SND_ASYNC);
        }
        else if ((mx > 129 && mx < 419 && my > 359 && my < 399))
        {
            RightWrong = -1;
            PlaySound("assets/audio/wrong.wav", NULL, SND_ASYNC);
        }
        else if ((mx > 129 && mx < 419 && my > 293 && my < 337))
        {
            RightWrong = -1;
            PlaySound("assets/audio/wrong.wav", NULL, SND_ASYNC);
        }
        else if (mx > 129 && mx < 419 && my > 241 && my < 278)
        {
            RightWrong = 1;
            PlaySound("assets/audio/correct.wav", NULL, SND_ASYNC);
            quizScore1 += 10;
        }
    }

    else if (quizpage == 1 && p == 3 && button == GLUT_LEFT_BUTTON && state == GLUT_DOWN)
    {
        if ((mx > 129 && mx < 419 && my > 415 && my < 455))
        {
            RightWrong = 1;
            PlaySound("assets/audio/correct.wav", NULL, SND_ASYNC);
            quizScore1 += 10;
        }
        else if ((mx > 129 && mx < 419 && my > 359 && my < 399))
        {
            RightWrong = -1;
            PlaySound("assets/audio/wrong.wav", NULL, SND_ASYNC);
        }
        else if ((mx > 129 && mx < 419 && my > 293 && my < 337))
        {
            RightWrong = -1;
            PlaySound("assets/audio/wrong.wav", NULL, SND_ASYNC);
        }
        else if (mx > 129 && mx < 419 && my > 241 && my < 278)
        {
            RightWrong = -1;
            PlaySound("assets/audio/wrong.wav", NULL, SND_ASYNC);
        }
    }

    else if (quizpage == 1 && p == 4 && button == GLUT_LEFT_BUTTON && state == GLUT_DOWN)
    {
        if ((mx > 129 && mx < 419 && my > 415 && my < 455))
        {
            RightWrong = 1;
            PlaySound("assets/audio/correct.wav", NULL, SND_ASYNC);
            quizScore1 += 10;
            // PlaySound("assets/audio/efficient.wav", NULL,SND_ASYNC);
        }
        else if ((mx > 129 && mx < 419 && my > 359 && my < 399))
        {
            RightWrong = -1;
            PlaySound("assets/audio/wrong.wav", NULL, SND_ASYNC);
        }
        else if ((mx > 129 && mx < 419 && my > 293 && my < 337))
        {
            RightWrong = -1;
            PlaySound("assets/audio/wrong.wav", NULL, SND_ASYNC);
        }
        else if (mx > 129 && mx < 419 && my > 241 && my < 278)
        {
            RightWrong = -1;
            PlaySound("assets/audio/wrong.wav", NULL, SND_ASYNC);
        }
        else if ((mx > 522 && mx < 577 && my > 475 && my < 517))
        {
            PlaySound("assets/audio/am.wav", NULL, SND_ASYNC);
        }
    }
    else if (quizpage == 1 && p == 5 && button == GLUT_LEFT_BUTTON && state == GLUT_DOWN)
    {
        if ((mx > 129 && mx < 419 && my > 415 && my < 455))
        {
            RightWrong = 1;
            PlaySound("assets/audio/correct.wav", NULL, SND_ASYNC);
            quizScore1 += 10;
        }
        else if ((mx > 129 && mx < 419 && my > 359 && my < 399))
        {
            RightWrong = -1;
            PlaySound("assets/audio/wrong.wav", NULL, SND_ASYNC);
        }
        else if ((mx > 129 && mx < 419 && my > 293 && my < 337))
        {
            RightWrong = -1;
            PlaySound("assets/audio/wrong.wav", NULL, SND_ASYNC);
        }
        else if (mx > 129 && mx < 419 && my > 241 && my < 278)
        {
            RightWrong = -1;
            PlaySound("assets/audio/wrong.wav", NULL, SND_ASYNC);
        }
    }

    else if (quizpage == 1 && p == 6 && button == GLUT_LEFT_BUTTON && state == GLUT_DOWN)
    {
        if ((mx > 176 && mx < 213 && my > 421 && my < 451))
        {
            PlaySound("assets/audio/bisshobiddyaloy.wav", NULL, SND_ASYNC);
        }
        else if ((mx > 176 && mx < 213 && my > 365 && my < 398))
        {
            PlaySound("assets/audio/obbhontorin.wav", NULL, SND_ASYNC);
        }
        else if ((mx > 176 && mx < 213 && my > 297 && my < 333))
        {
            PlaySound("assets/audio/oboshesh.wav", NULL, SND_ASYNC);
        }
        else if ((mx > 176 && mx < 213 && my > 244 && my < 273))
        {
            PlaySound("assets/audio/shongskriti.wav", NULL, SND_ASYNC);
        }

        else if ((mx > 129 && mx < 419 && my > 415 && my < 455))
        {
            RightWrong = 1;
            PlaySound("assets/audio/correct.wav", NULL, SND_ASYNC);
            quizScore1 += 10;
        }
        else if ((mx > 129 && mx < 419 && my > 359 && my < 399))
        {
            RightWrong = -1;
            PlaySound("assets/audio/wrong.wav", NULL, SND_ASYNC);
        }
        else if ((mx > 129 && mx < 419 && my > 293 && my < 337))
        {
            RightWrong = -1;
            PlaySound("assets/audio/wrong.wav", NULL, SND_ASYNC);
        }
        else if (mx > 129 && mx < 419 && my > 241 && my < 278)
        {
            RightWrong = -1;
            PlaySound("assets/audio/wrong.wav", NULL, SND_ASYNC);
        }
    }

    else if (quizpage == 1 && p == 7 && button == GLUT_LEFT_BUTTON && state == GLUT_DOWN)
    {
        if ((mx > 129 && mx < 419 && my > 415 && my < 455))
        {
            RightWrong = 1;
            PlaySound("assets/audio/correct.wav", NULL, SND_ASYNC);
            quizScore1 += 10;
        }
        else if ((mx > 129 && mx < 419 && my > 359 && my < 399))
        {
            RightWrong = -1;
            PlaySound("assets/audio/wrong.wav", NULL, SND_ASYNC);
        }
        else if ((mx > 129 && mx < 419 && my > 293 && my < 337))
        {
            RightWrong = -1;
            PlaySound("assets/audio/wrong.wav", NULL, SND_ASYNC);
        }
        else if (mx > 129 && mx < 419 && my > 241 && my < 278)
        {
            RightWrong = -1;
            PlaySound("assets/audio/wrong.wav", NULL, SND_ASYNC);
        }
    }

    else if (quizpage == 1 && p == 8 && button == GLUT_LEFT_BUTTON && state == GLUT_DOWN)
    {
        if ((mx > 129 && mx < 419 && my > 415 && my < 455))
        {
            RightWrong = -1;
            PlaySound("assets/audio/wrong.wav", NULL, SND_ASYNC);
        }
        else if ((mx > 129 && mx < 419 && my > 359 && my < 399))
        {
            RightWrong = 1;
            PlaySound("assets/audio/correct.wav", NULL, SND_ASYNC);
            quizScore1 += 10;
        }
        else if ((mx > 129 && mx < 419 && my > 293 && my < 337))
        {
            RightWrong = -1;
            PlaySound("assets/audio/wrong.wav", NULL, SND_ASYNC);
        }
        else if (mx > 129 && mx < 419 && my > 241 && my < 278)
        {
            RightWrong = -1;
            PlaySound("assets/audio/wrong.wav", NULL, SND_ASYNC);
        }
    }

    else if (quizpage == 1 && p == 9 && button == GLUT_LEFT_BUTTON && state == GLUT_DOWN)
    {
        if ((mx > 129 && mx < 419 && my > 415 && my < 455))
        {
            RightWrong = -1;
            PlaySound("assets/audio/wrong.wav", NULL, SND_ASYNC);
        }
        else if ((mx > 129 && mx < 419 && my > 359 && my < 399))
        {
            RightWrong = 1;
            PlaySound("assets/audio/correct.wav", NULL, SND_ASYNC);
            quizScore1 += 10;
        }
        else if ((mx > 129 && mx < 419 && my > 293 && my < 337))
        {
            RightWrong = -1;
            PlaySound("assets/audio/wrong.wav", NULL, SND_ASYNC);
        }
        else if (mx > 129 && mx < 419 && my > 241 && my < 278)
        {
            RightWrong = -1;
            PlaySound("assets/audio/wrong.wav", NULL, SND_ASYNC);
        }
    }

    else if (quizpage == 1 && p == 10 && button == GLUT_LEFT_BUTTON && state == GLUT_DOWN)
    {
        if ((mx > 129 && mx < 419 && my > 415 && my < 455))
        {
            RightWrong = 1;
            PlaySound("assets/audio/correct.wav", NULL, SND_ASYNC);
            quizScore1 += 10;
        }
        else if ((mx > 129 && mx < 419 && my > 359 && my < 399))
        {
            RightWrong = -1;
            PlaySound("assets/audio/wrong.wav", NULL, SND_ASYNC);
        }
        else if ((mx > 129 && mx < 419 && my > 293 && my < 337))
        {
            RightWrong = -1;
            PlaySound("assets/audio/wrong.wav", NULL, SND_ASYNC);
        }
        else if (mx > 129 && mx < 419 && my > 241 && my < 278)
        {
            RightWrong = -1;
            PlaySound("assets/audio/wrong.wav", NULL, SND_ASYNC);
        }
    }

    // Repeat for all other cases...

    if (quizpage == 1 && (RightWrong == 1 || RightWrong == -1) && button == GLUT_LEFT_BUTTON && state == GLUT_DOWN)
    {
        if (mx > 247 && mx < 717 && my > 59 && my < 205)
        {
        
            p++;
            RightWrong = 0;
        }
    }

    if (lessonpage_2 == 1 && cnt <=5 && button == GLUT_LEFT_BUTTON && state == GLUT_DOWN)
    {
        if (mx > 273 && mx < 715 && my > 4 && my < 131)
        {
        
            cnt++;
        }
        else if((mx >= 6 && mx <= 242) && (my >= 462 && my <= 598)){
        
            cnt--;
        }
    }
    if (flashcardspage_2 == 1 && cnt1<=8 && button == GLUT_LEFT_BUTTON && state == GLUT_DOWN)
    {
        if (mx > 277 && mx < 705 && my > 70 && my < 281)
        {
        
            cnt1++;
        }
    }
    if (flashcardspage == 1 && cnt2<=18 && button == GLUT_LEFT_BUTTON && state == GLUT_DOWN)
    {
        if (mx > 277 && mx < 705 && my > 70 && my < 281)
        {
        
            cnt2++;
        }
    }
    if (practicepage == 1 && v<=2 && button == GLUT_LEFT_BUTTON && state == GLUT_DOWN)
    {
        if (mx > 352 && mx < 652 && my > 20 && my < 128)
        {
        
            v++;
        }
    }
    if (vocabularypage_2 == 1 && u<=2 && button == GLUT_LEFT_BUTTON && state == GLUT_DOWN)
    {
        if (mx > 352 && mx < 652 && my > 20 && my < 128)
        {
        
            u++;
        }
    }

    if (practicepage == 1 && v == 1 && button == GLUT_LEFT_BUTTON && state == GLUT_DOWN)
    {
        if (mx > 300 && mx < 344 && my > 157 && my < 187)
        {
            PlaySound("assets/audio/obbhontorin.wav", NULL, SND_ASYNC);
        }
        else if (mx > 300 && mx < 344 && my > 211 && my < 235)
        {
            PlaySound("assets/audio/poribar.wav", NULL, SND_ASYNC);
        }
        else if (mx > 300 && mx < 344 && my > 259 && my < 288)
        {
            PlaySound("assets/audio/otithi.wav", NULL, SND_ASYNC);
        }
        else if (mx > 300 && mx < 344 && my > 309 && my < 339)
        {
            PlaySound("assets/audio/shongskriti.wav", NULL, SND_ASYNC);
        }
        else if (mx > 300 && mx < 344 && my > 355 && my < 385)
        {
            PlaySound("assets/audio/onushondhan.wav", NULL, SND_ASYNC);
        }
        else if (mx > 300 && mx < 344 && my > 405 && my < 435)
        {
            PlaySound("assets/audio/oboshesh.wav", NULL, SND_ASYNC);
        }
        else if (mx > 300 && mx < 344 && my > 458 && my < 491)
        {
            PlaySound("assets/audio/shahoshi.wav", NULL, SND_ASYNC);
        }
        else if (mx > 300 && mx < 344 && my > 509 && my < 543)
        {
            PlaySound("assets/audio/shomadhan.wav", NULL, SND_ASYNC);
        }
        else if (mx > 300 && mx < 344 && my > 561 && my < 590)
        {
            PlaySound("assets/audio/prokriti.wav", NULL, SND_ASYNC);
        }
    }

    else if (practicepage == 1 && v == 2 && button == GLUT_LEFT_BUTTON && state == GLUT_DOWN)
    {
        if (mx > 300 && mx < 344 && my > 157 && my < 187)
        {
            PlaySound("assets/audio/alo.wav", NULL, SND_ASYNC);
        }
        else if (mx > 300 && mx < 344 && my > 211 && my < 235)
        {
            PlaySound("assets/audio/mudra.wav", NULL, SND_ASYNC);
        }
        else if (mx > 300 && mx < 344 && my > 259 && my < 288)
        {
            PlaySound("assets/audio/rasta.wav", NULL, SND_ASYNC);
        }
        else if (mx > 300 && mx < 344 && my > 309 && my < 339)
        {
            PlaySound("assets/audio/phul.wav", NULL, SND_ASYNC);
        }
        else if (mx > 300 && mx < 344 && my > 355 && my < 385)
        {
            PlaySound("assets/audio/shomudro.wav", NULL, SND_ASYNC);
        }
        else if (mx > 300 && mx < 344 && my > 405 && my < 435)
        {
            PlaySound("assets/audio/bash.wav", NULL, SND_ASYNC);
        }
        else if (mx > 300 && mx < 344 && my > 458 && my < 491)
        {
            PlaySound("assets/audio/bon.wav", NULL, SND_ASYNC);
        }
        else if (mx > 300 && mx < 344 && my > 509 && my < 543)
        {
            PlaySound("assets/audio/akash.wav", NULL, SND_ASYNC);
        }
        else if (mx > 300 && mx < 344 && my > 561 && my < 590)
        {
            PlaySound("assets/audio/pakhi.wav", NULL, SND_ASYNC);
        }
    }

    else if (practicepage == 1 && v == 3 && button == GLUT_LEFT_BUTTON && state == GLUT_DOWN)
    {
        if (mx > 300 && mx < 344 && my > 157 && my < 187)
        {
            PlaySound("assets/audio/pukur.wav", NULL, SND_ASYNC);
        }
        else if (mx > 300 && mx < 344 && my > 211 && my < 235)
        {
            PlaySound("assets/audio/mudra.wav", NULL, SND_ASYNC);
        }
        else if (mx > 300 && mx < 344 && my > 259 && my < 288)
        {
            PlaySound("assets/audio/krishi.wav", NULL, SND_ASYNC);
        }
        else if (mx > 300 && mx < 344 && my > 309 && my < 339)
        {
            PlaySound("assets/audio/megh.wav", NULL, SND_ASYNC);
        }
        else if (mx > 300 && mx < 344 && my > 355 && my < 385)
        {
            PlaySound("assets/audio/dukkho.wav", NULL, SND_ASYNC);
        }
        else if (mx > 300 && mx < 344 && my > 405 && my < 435)
        {
            PlaySound("assets/audio/mati.wav", NULL, SND_ASYNC);
        }
        else if (mx > 300 && mx < 344 && my > 458 && my < 491)
        {
            PlaySound("assets/audio/chad.wav", NULL, SND_ASYNC);
        }
        else if (mx > 300 && mx < 344 && my > 509 && my < 543)
        {
            PlaySound("assets/audio/bissho.wav", NULL, SND_ASYNC);
        }
        else if (mx > 300 && mx < 344 && my > 561 && my < 590)
        {
            PlaySound("assets/audio/batash.wav", NULL, SND_ASYNC);
        }
    }

    if (vocabularypage_2 == 1 && u == 1 && button == GLUT_LEFT_BUTTON && state == GLUT_DOWN)
    {
        if (mx > 300 && mx < 344 && my > 157 && my < 187)
        {
            PlaySound("assets/audio/Diversity.wav", NULL, SND_ASYNC);
        }
        else if (mx > 300 && mx < 344 && my > 211 && my < 235)
        {
            PlaySound("assets/audio/Empathy.wav", NULL, SND_ASYNC);
        }
        else if (mx > 300 && mx < 344 && my > 259 && my < 288)
        {
            PlaySound("assets/audio/Collaboration.wav", NULL, SND_ASYNC);
        }
        else if (mx > 300 && mx < 344 && my > 309 && my < 339)
        {
            PlaySound("assets/audio/Sustainability.wav", NULL, SND_ASYNC);
        }
        else if (mx > 300 && mx < 344 && my > 355 && my < 385)
        {
            PlaySound("assets/audio/Innovation.wav", NULL, SND_ASYNC);
        }
        else if (mx > 300 && mx < 344 && my > 405 && my < 435)
        {

            PlaySound("assets/audio/Adaptability.wav", NULL, SND_ASYNC);
        }
        else if (mx > 300 && mx < 344 && my > 458 && my < 491)
        {

            PlaySound("assets/audio/Efficient.wav", NULL, SND_ASYNC);
        }
        else if (mx > 300 && mx < 344 && my > 509 && my < 543)
        {

            PlaySound("assets/audio/Resilience.wav", NULL, SND_ASYNC);
        }
        else if (mx > 300 && mx < 344 && my > 561 && my < 590)
        {

            PlaySound("assets/audio/Communication.wav", NULL, SND_ASYNC);
        }
    }

    else if (vocabularypage_2 == 1 && u == 2 && button == GLUT_LEFT_BUTTON && state == GLUT_DOWN)
    {
        if (mx > 300 && mx < 344 && my > 157 && my < 187)
        {
            PlaySound("assets/audio/Economics.wav", NULL, SND_ASYNC);
        }
        else if (mx > 300 && mx < 344 && my > 211 && my < 235)
        {
            PlaySound("assets/audio/Education.wav", NULL, SND_ASYNC);
        }
        else if (mx > 300 && mx < 344 && my > 259 && my < 288)
        {
            PlaySound("assets/audio/Psychology.wav", NULL, SND_ASYNC);
        }
        else if (mx > 300 && mx < 344 && my > 309 && my < 339)
        {
            PlaySound("assets/audio/Sociology.wav", NULL, SND_ASYNC);
        }
        else if (mx > 300 && mx < 344 && my > 355 && my < 385)
        {
            PlaySound("assets/audio/Empowerment.wav", NULL, SND_ASYNC);
        }
        else if (mx > 300 && mx < 344 && my > 405 && my < 435)
        {

            PlaySound("assets/audio/Globalization.wav", NULL, SND_ASYNC);
        }
        else if (mx > 300 && mx < 344 && my > 458 && my < 491)
        {

            PlaySound("assets/audio/Infrastructure.wav", NULL, SND_ASYNC);
        }
        else if (mx > 300 && mx < 344 && my > 509 && my < 543)
        {

            PlaySound("assets/audio/Entrepreneurship.wav", NULL, SND_ASYNC);
        }
        else if (mx > 300 && mx < 344 && my > 561 && my < 590)
        {

            PlaySound("assets/audio/Innovation.wav", NULL, SND_ASYNC);
        }
    }

    else if (vocabularypage_2 == 1 && u == 3 && button == GLUT_LEFT_BUTTON && state == GLUT_DOWN)
    {
        if (mx > 300 && mx < 344 && my > 157 && my < 187)
        {
            PlaySound("assets/audio/Distance.wav", NULL, SND_ASYNC);
        }
        else if (mx > 300 && mx < 344 && my > 211 && my < 235)
        {
            PlaySound("assets/audio/Describe.wav", NULL, SND_ASYNC);
        }
        else if (mx > 300 && mx < 344 && my > 259 && my < 288)
        {
            PlaySound("assets/audio/Example.wav", NULL, SND_ASYNC);
        }
        else if (mx > 300 && mx < 344 && my > 309 && my < 339)
        {
            PlaySound("assets/audio/Engineer.wav", NULL, SND_ASYNC);
        }
        else if (mx > 300 && mx < 344 && my > 355 && my < 385)
        {
            PlaySound("assets/audio/Compute.wav", NULL, SND_ASYNC);
        }
        else if (mx > 300 && mx < 344 && my > 405 && my < 435)
        {

            PlaySound("assets/audio/Technology.wav", NULL, SND_ASYNC);
        }
        else if (mx > 300 && mx < 344 && my > 458 && my < 491)
        {

            PlaySound("assets/audio/Health.wav", NULL, SND_ASYNC);
        }
        else if (mx > 300 && mx < 344 && my > 509 && my < 543)
        {

            PlaySound("assets/audio/Profession.wav", NULL, SND_ASYNC);
        }
        else if (mx > 300 && mx < 344 && my > 561 && my < 590)
        {

            PlaySound("assets/audio/Complex.wav", NULL, SND_ASYNC);
        }
    }
}
void iKeyboard(unsigned char key)
{
    if (key == '\n')
    {
    }
}

void iSpecialKeyboard(unsigned char key)
{

    if (key == GLUT_KEY_END)
    {
    }
}

void drawhomepage()
{
    iSetColor(128, 128, 128);
    iFilledRectangle(0, 0, 1000, 600);
    iShowBMP2(0, 0, "assets/images/home.bmp", 0);
    // iShowBMP2(370,300,"assets/images/bangla.bmp",0);
    // iShowBMP2(370,200,"assets/images/english.bmp",0);
    // iSetColor(0, 0, 0);
    // iFilledRectangle(312, 515, 388, 30);
    // iSetColor(255, 255, 255);
    // iText(320, 520, "Which language do you want to learn?", GLUT_BITMAP_TIMES_ROMAN_24);
    // iSetColor(0, 0, 0);
    // iFilledRectangle(317, 398, 74, 21);
    // iSetColor(255, 255, 255);
    // iText(320, 400, "Bangla", GLUT_BITMAP_TIMES_ROMAN_24);
    // iSetColor(0, 0, 0);
    // iFilledRectangle(317, 300, 74, 21);
    // iSetColor(255, 255, 255);
    // iText(320, 300, "English", GLUT_BITMAP_TIMES_ROMAN_24);
    // PlaySound(NULL, 0, 0);
}

void drawbanglapage()
{
    iSetColor(128, 128, 128);
    iFilledRectangle(0, 0, 1000, 600);
    iShowBMP2(0, 0, "assets/images/ban.bmp", 0);
    // iShowBMP2(370,300,"assets/images/bangla.bmp",0);
    // iShowBMP2(370,200,"assets/images/english.bmp",0);
    iSetColor(255, 255, 255);
    // iText(320 , 520,"Which language do you want to learn?",GLUT_BITMAP_TIMES_ROMAN_24);
    // iText(320, 400, "Quiz", GLUT_BITMAP_TIMES_ROMAN_24);
    // iText(320, 300, "Vocabulary", GLUT_BITMAP_TIMES_ROMAN_24);
    // iText(320, 200, "Flashcards", GLUT_BITMAP_TIMES_ROMAN_24);
    iText(32, 547, "Back", GLUT_BITMAP_TIMES_ROMAN_24);
}
void drawenglishpage()
{
    iSetColor(128, 128, 128);
    iFilledRectangle(0, 0, 1000, 600);
    iShowBMP2(0, 0, "assets/images/eng.bmp", 0);
    iSetColor(0, 0, 0);
   // iFilledRectangle(317, 398, 74, 21);
    iSetColor(255, 255, 255);
    //iText(320, 400, "Quiz", GLUT_BITMAP_TIMES_ROMAN_24);
    //iSetColor(0, 0, 0);
    //iFilledRectangle(317, 300, 74, 21);
    iSetColor(255, 255, 255);
    // iText(320, 300, "Lesson", GLUT_BITMAP_TIMES_ROMAN_24);
    // iText(320, 200, "Flashcards", GLUT_BITMAP_TIMES_ROMAN_24);
    // iText(320, 100, "Vocabulary", GLUT_BITMAP_TIMES_ROMAN_24);
    iText(32, 547, "Back", GLUT_BITMAP_TIMES_ROMAN_24);
}
void drawquizpage()
{

    iFilledRectangle(0, 0, 1000, 600);
    // iShowBMP2(0, 0, "assets/images/frontpage6.bmp", 0);
    iSetColor(255, 255, 255);
    iText(32, 547, "Back", GLUT_BITMAP_TIMES_ROMAN_24);
    if (p == 1)
        iShowBMP2(0, 0, "assets/images/p1.bmp", 0);
    else if (p == 2)
        iShowBMP2(0, 0, "assets/images/p2.bmp", 0);
    else if (p == 3)
        iShowBMP2(0, 0, "assets/images/p3.bmp", 0);
    else if (p == 4)
        iShowBMP2(0, 0, "assets/images/p4.bmp", 0);
    else if (p == 5)
        iShowBMP2(0, 0, "assets/images/p5.bmp", 0);
    else if (p == 6)
        iShowBMP2(0, 0, "assets/images/p6.bmp", 0);
    else if (p == 7)
        iShowBMP2(0, 0, "assets/images/p7.bmp", 0);
    else if (p == 8)
        iShowBMP2(0, 0, "assets/images/p8.bmp", 0);
    else if (p == 9)
        iShowBMP2(0, 0, "assets/images/p9.bmp", 0);
    else if (p == 10)
        iShowBMP2(0, 0, "assets/images/p10.bmp", 0);
    if (RightWrong == 1)
        iShowBMP2(0, 0, "assets/images/r.bmp", 0);
    else if (RightWrong == -1)
        iShowBMP2(0, 0, "assets/images/w.bmp", 0);
    iSetColor(0, 0, 0);
    if (p == 11)
    {
        iSetColor(0, 255, 0);
        char string[10];
        iSetColor(0, 0, 255);
        if (quizScore1 != 100)
            iFilledRectangle(396, 280, 184, 60);
        else
            iFilledRectangle(396, 280, 200, 60);
        iSetColor(255, 255, 255);
        iText(415, 300, "SCORE:", GLUT_BITMAP_TIMES_ROMAN_24);
        iText(500, 300, itoa(quizScore1, string, 10), GLUT_BITMAP_TIMES_ROMAN_24);
        if (quizScore1 == 100)
            iText(540, 300, "/100", GLUT_BITMAP_TIMES_ROMAN_24);
        else
            iText(528, 300, "/100", GLUT_BITMAP_TIMES_ROMAN_24);
        iText(32, 547, "Back", GLUT_BITMAP_TIMES_ROMAN_24);
        iSetColor(0, 0, 0);
    }
}

void drawpracticepage()
{
    iFilledRectangle(0, 0, 1000, 600);
    if (v == 1)
        iShowBMP2(0, 0, "assets/images/v1.bmp", 0);
    else if (v == 2)
        iShowBMP2(0, 0, "assets/images/v2.bmp", 0);
    else if (v == 3)
        iShowBMP2(0, 0, "assets/images/v3.bmp", 0);
    iSetColor(0, 0, 0);
    iText(32, 547, "Back", GLUT_BITMAP_TIMES_ROMAN_24);
}
void drawflashcardspage()
{
    iFilledRectangle(0, 0, 1000, 600);
    if (cnt2 == 0)
        iShowBMP2(0, 0, "assets/images/f1.bmp", 0);
    else if (cnt2 == 1)
        iShowBMP2(0, 0, "assets/images/f2.bmp", 0);
    else if (cnt2 == 2)
        iShowBMP2(0, 0, "assets/images/f3.bmp", 0);
    else if (cnt2 == 3)
        iShowBMP2(0, 0, "assets/images/f4.bmp", 0);
    else if (cnt2 == 4)
        iShowBMP2(0, 0, "assets/images/f5.bmp", 0);
    else if (cnt2 == 5)
        iShowBMP2(0, 0, "assets/images/f6.bmp", 0);
    else if (cnt2 == 6)
        iShowBMP2(0, 0, "assets/images/f7.bmp", 0);
    else if (cnt2 == 7)
        iShowBMP2(0, 0, "assets/images/f8.bmp", 0);
    else if (cnt2 == 8)
        iShowBMP2(0, 0, "assets/images/f9.bmp", 0);
    else if (cnt2 == 9)
        iShowBMP2(0, 0, "assets/images/f10.bmp", 0);
    else if (cnt2 == 10)
        iShowBMP2(0, 0, "assets/images/f11.bmp", 0);
    else if (cnt2 == 11)
        iShowBMP2(0, 0, "assets/images/f12.bmp", 0);
    else if (cnt2 == 12)
        iShowBMP2(0, 0, "assets/images/f13.bmp", 0);
    else if (cnt2 == 13)
        iShowBMP2(0, 0, "assets/images/f14.bmp", 0);
    else if (cnt2 == 14)
        iShowBMP2(0, 0, "assets/images/f15.bmp", 0);
    else if (cnt2 == 15)
        iShowBMP2(0, 0, "assets/images/f16.bmp", 0);
    else if (cnt2 == 16)
        iShowBMP2(0, 0, "assets/images/f17.bmp", 0);
    else if (cnt2 == 17)
        iShowBMP2(0, 0, "assets/images/f18.bmp", 0);
    else if (cnt2 == 18)
        iShowBMP2(0, 0, "assets/images/f19.bmp", 0);
    else if (cnt2 == 19)
        iShowBMP2(0, 0, "assets/images/f20.bmp", 0);

    // iText(32, 547, "Back", GLUT_BITMAP_TIMES_ROMAN_24);
}
void drawquizpage_2()
{
    iFilledRectangle(0, 0, 1000, 600);
    // iShowBMP2(0, 0, "assets/images/frontpage6.bmp", 0);
    iSetColor(255, 255, 255);
    iText(32, 547, "Back", GLUT_BITMAP_TIMES_ROMAN_24);
    if (q == 1)
        iShowBMP2(0, 0, "assets/images/q1.bmp", 0);
    else if (q == 2)
        iShowBMP2(0, 0, "assets/images/q2.bmp", 0);
    else if (q == 3)
        iShowBMP2(0, 0, "assets/images/q3.bmp", 0);
    else if (q == 4)
        iShowBMP2(0, 0, "assets/images/q4.bmp", 0);
    else if (q == 5)
        iShowBMP2(0, 0, "assets/images/q5.bmp", 0);
    else if (q == 6)
        iShowBMP2(0, 0, "assets/images/q6.bmp", 0);
    else if (q == 7)
        iShowBMP2(0, 0, "assets/images/q7.bmp", 0);
    else if (q == 8)
        iShowBMP2(0, 0, "assets/images/q8.bmp", 0);
    else if (q == 9)
        iShowBMP2(0, 0, "assets/images/q9.bmp", 0);
    else if (q == 10)
        iShowBMP2(0, 0, "assets/images/q10.bmp", 0);
    if (RightWrong == 1)
        iShowBMP2(0, 0, "assets/images/r.bmp", 0);
    else if (RightWrong == -1)
        iShowBMP2(0, 0, "assets/images/w.bmp", 0);
    iSetColor(0, 0, 0);
    if (q == 11)
    {
        iSetColor(0, 255, 0);
        char string[10];
        iSetColor(0, 0, 255);
        if (quizScore != 100)
            iFilledRectangle(396, 280, 184, 60);
        else
            iFilledRectangle(396, 280, 200, 60);
        iSetColor(255, 255, 255);
        iText(415, 300, "SCORE:", GLUT_BITMAP_TIMES_ROMAN_24);
        iText(500, 300, itoa(quizScore, string, 10), GLUT_BITMAP_TIMES_ROMAN_24);
        if (quizScore == 100)
            iText(540, 300, "/100", GLUT_BITMAP_TIMES_ROMAN_24);
        else
            iText(528, 300, "/100", GLUT_BITMAP_TIMES_ROMAN_24);
        iText(32, 547, "Back", GLUT_BITMAP_TIMES_ROMAN_24);
        iSetColor(0, 0, 0);
    }
}
void drawlessonpage_2()
{
    iFilledRectangle(0, 0, 1000, 600);
    if (cnt == 0)
        iShowBMP2(0, 0, "assets/images/lesson1.bmp", 0);
    else if (cnt == 1)
        iShowBMP2(0, 0, "assets/images/lesson2.bmp", 0);
    else if (cnt == 2)
        iShowBMP2(0, 0, "assets/images/lesson3.bmp", 0);
    else if (cnt == 3)
        iShowBMP2(0, 0, "assets/images/lesson4.bmp", 0);
    else if (cnt == 4)
        iShowBMP2(0, 0, "assets/images/lesson5.bmp", 0);
    else if (cnt == 5)
        iShowBMP2(0, 0, "assets/images/lesson6.bmp", 0);
    else if (cnt == 6)
        iShowBMP2(0, 0, "assets/images/lesson7.bmp", 0);

    // iText(32, 547, "Back", GLUT_BITMAP_TIMES_ROMAN_24);
}
void drawflashcardspage_2()
{
    iFilledRectangle(0, 0, 1000, 600);
    if (cnt1 == 0)
        iShowBMP2(0, 0, "assets/images/flashcards1.bmp", 0);
    else if (cnt1 == 1)
        iShowBMP2(0, 0, "assets/images/flashcards2.bmp", 0);
    else if (cnt1 == 2)
        iShowBMP2(0, 0, "assets/images/flashcards3.bmp", 0);
    else if (cnt1 == 3)
        iShowBMP2(0, 0, "assets/images/flashcards41.bmp", 0);
    else if (cnt1 == 4)
        iShowBMP2(0, 0, "assets/images/flashcards5.bmp", 0);
    else if (cnt1 == 5)
        iShowBMP2(0, 0, "assets/images/flashcards6.bmp", 0);
    else if (cnt1 == 6)
        iShowBMP2(0, 0, "assets/images/flashcards7.bmp", 0);
    else if (cnt1 == 7)
        iShowBMP2(0, 0, "assets/images/flashcards8.bmp", 0);
    else if (cnt1 == 8)
        iShowBMP2(0, 0, "assets/images/flashcards9.bmp", 0);
    else if (cnt1 == 9)
        iShowBMP2(0, 0, "assets/images/flashcards10.bmp", 0);

    // iText(32, 547, "Back", GLUT_BITMAP_TIMES_ROMAN_24);
}

void drawvocabularypage_2()
{
    iFilledRectangle(0, 0, 1000, 600);
    if (u == 1)
        iShowBMP2(0, 0, "assets/images/vocabulary1.bmp", 0);
    else if (u == 2)
        iShowBMP2(0, 0, "assets/images/vocabulary2.bmp", 0);
    else if (u == 3)
        iShowBMP2(0, 0, "assets/images/vocabulary3.bmp", 0);
    iSetColor(0, 0, 0);
    iText(32, 547, "Back", GLUT_BITMAP_TIMES_ROMAN_24);
}

void banglabuttonclickhandler()
{
    homepage = 0;
    banglapage = 1;
}
void englishbuttonclickhandler()
{
    homepage = 0;
    englishpage = 1;
}
void quizbuttonclickhandler()
{
    homepage = 0;
    banglapage = 0;
    quizpage = 1;
}
void practicebuttonclickhandler()
{
    homepage = 0;
    banglapage = 0;
    practicepage = 1;
}
void flashcardsbuttonclickhandler()
{
    homepage = 0;
    banglapage = 0;
    flashcardspage = 1;
}
void quizbuttonclickhandler_2()
{
    homepage = 0;
    englishpage = 0;
    quizpage_2 = 1;
}
void lessonbuttonclickhandler_2()
{
    homepage = 0;
    englishpage = 0;
    lessonpage_2 = 1;
}
void flashcardsbuttonclickhandler_2()
{
    homepage = 0;
    englishpage = 0;
    flashcardspage_2 = 1;
}
void vocabularybuttonclickhandler_2()
{
    homepage = 0;
    englishpage = 0;
    vocabularypage_2 = 1;
}

int main()
{
    iInitialize(1000, 600, "Duolingo");

    return 0;
}
