#include <stdio.h>
#include <string.h>
void mode();
void easy();
void normal();
void hard();
void mode2();
void easy2();
void normal2();
void hard2();
struct trivia_answers_easy
{
  int Eans1;
  int Eans2;
  char Eans3[30];
  char Eans4[20];
  char Eans5[20];
  int Eans6;
  char Eans7[20];
  char Eans8[20];
  char Eans9[20];
  int Eans10;
  char Eans11[20];
  char Eans12[20];
}Eanswer;
struct cat_game
{
  char Cans1[30];
  char Cans2[30];
  char Cans3[30];
  char Cans4[30];
  char Cans5[30];
  char Cans6[30];
  char Cans7[30];
  char Cans8[30];
  char Cans9[30];
}Canswer;
int main(void) {
  char opition;
  char taker;
  int flag = 0;
  int i = 0;                                                        
int player = 0;                                          
int go = 0;                                  
int row = 0;                                           
int column = 0;                              
int line = 0;                                
int winner = 0;                                                 
char board[3][3] = {                         
{'1','2','3'},          
{'4','5','6'},          
{'7','8','9'}                                        
};
 printf("____________________________________\n");
 printf("!!!WELCOME TO MINIGAME MADNESS!!!\n");
 printf("---------------------------------------\n");
 printf("What game do you want to play ???\n");
 printf("chalenge your mind with TRIVIA MASTER: Press a\n");
 printf("Save this mouse from this cat: press b\n");
 printf("play Tic Tac Toe with your friends: press c\n");
 scanf("%c",&opition);
 switch (opition){
   case 'a' :
   mode();
   break;
   case 'b' :
   mode2();
   break;
   case 'c' :
   flag =1;
 }
if (flag==1){ printf("Minigame Madeness\n");
for( i = 0; i<9 && winner==0; i++)
{

printf("\n\n");
printf(" %c | %c | %c\n", board[0][0], board[0][1], board[0][2]);
printf("---+---+---\n");
printf(" %c | %c | %c\n", board[1][0], board[1][1], board[1][2]);
printf("---+---+---\n");
printf(" %c | %c | %c\n", board[2][0], board[2][1], board[2][2]);

player = i%2 + 1;                           


do
{
printf("\nPlayer %d, please enter the number of the square "
"where you want to place your %c: ", player,(player==1)?'X':'O');
scanf("%d", &go);

row = --go/3;                                  
column = go%3;                               
}while(go<0 || go>9 || board[row][column]>'9');

board[row][column] = (player == 1) ? 'X' : 'O';        


if((board[0][0] == board[1][1] && board[0][0] == board[2][2]) ||
(board[0][2] == board[1][1] && board[0][2] == board[2][0]))
winner = player;
else

for(line = 0; line <= 2; line ++)
if((board[line][0] == board[line][1] && board[line][0] == board[line][2])||
(board[0][line] == board[1][line] && board[0][line] == board[2][line]))
winner = player;


printf("\n\n");
printf(" %c | %c | %c\n", board[0][0], board[0][1], board[0][2]);
printf("---+---+---\n");
printf(" %c | %c | %c\n", board[1][0], board[1][1], board[1][2]);
printf("---+---+---\n");
printf(" %c | %c | %c\n", board[2][0], board[2][1], board[2][2]);


if(winner == 0)
printf("\n It is a draw\n");
else
printf("\nCongratulations, player %d, YOU ARE THE WINNER!\n",

winner);
}}
}
void mode(){
  int differ;
  char taker;
  
  printf("what difficulty do you want ???\n");
  printf("easy: press 1\n");
  printf("normal: press 2\n");
  printf("Hard: press 3\n");
  scanf("%d",&differ);
  switch(differ){
    case 1:
    easy ();
    break;
    case 2:
    normal();
    break;
    case 3:
    hard();
    break;
  }

}
void easy(){
  int life =3;
  int score =1;
  printf(" life:%d\n",life);
  printf("How many planets are in our solar system?\n");
  scanf("%d",&Eanswer.Eans1);
  if (Eanswer.Eans1==8){
    printf("YOU ARE CORRECT!!!\n");
    score =score * life;
    printf("score: %d\n",score);
  }
  else {
    printf("you are incorrect\n");
    life=life-1;
    printf("your current life:%d\n",life);
  }
  if (life!=0){
    
    printf("how many hearts does an octopus has?\n");
    scanf("%d",&Eanswer.Eans2);
    if(Eanswer.Eans2==3){
      printf("you are correct\n");
      score = score*life*3;
      printf("score : %d\n",score);
    }
    else {
      printf("you are incorect\n");
      life =life -1;
      printf("your current life:%d\n",life);
  }
}

if (life != 0){
  char ans[20]={"bill_gates"};
  printf("Who founden microsoft\n");
  scanf("%s",Eanswer.Eans3);
  if(strcmp(Eanswer.Eans3,ans)){
     printf("you are incorect\n");
      life =life -1;
      printf("your current life:%d\n",life);
  }
else {
  printf("you are correct\n");
      score = score*life*3;
      printf("score : %d\n",score);
}  
}

if (life !=0){
  printf("name of city of love\n");
  char ans2[20]={"paris"};
  scanf("%s",Eanswer.Eans4);
  if(strcmp(Eanswer.Eans4,ans2)){
    printf("you are incorect\n");
      life =life -1;
      printf("your current life:%d\n",life);
  }
else {
  printf("you are correct\n");
      score = score*life*3;
      printf("score : %d\n",score);
}
}

if (score == 2187){
  printf("execelent\n");
}
if (score == 243){
  printf("great\n");
}
if (score == 27){
  printf("good\n");
}
if (score == 3){
  printf("bad\n");
}
printf("game over\n");
}

void normal(){
  int life =2;
  int score =1;
  char ans[20]={"cu"};
  printf(" life:%d\n",life);
  printf("what is the symbol for copper\n");
  scanf("%s",Eanswer.Eans5);
  if (strcmp(Eanswer.Eans5,ans)){
    printf("you are incorrect\n");
    life=life-1;
    printf("your current life:%d\n",life);
  }
  else {
    printf("YOU ARE CORRECT!!!\n");
    score =score * life;
    printf("score: %d\n",score);
  }
  if (life!=0){
    
    printf("how many bones are there in the human body?\n");
    scanf("%d",&Eanswer.Eans6);
    if(Eanswer.Eans6==206){
      printf("you are correct\n");
      score = score*life*3;
      printf("score : %d\n",score);
    }
    else {
      printf("you are incorect\n");
      life =life -1;
      printf("your current life:%d\n",life);
  }
}

if (life != 0){
  char ans2[20]={"venus"};
  printf("What planet is closet to earth\n");
  scanf("%s",Eanswer.Eans7);
  if(strcmp(Eanswer.Eans7,ans2)){
     printf("you are incorect\n");
      life =life -1;
      printf("your current life:%d\n",life);
  }
else {
  printf("you are correct\n");
      score = score*life*3;
      printf("score : %d\n",score);
}  
}
if (life !=0){
  printf("harry potter writter name\n");
  char ans3[20]={"jk_rowling"};
  scanf("%s",Eanswer.Eans8);
  if(strcmp(Eanswer.Eans8,ans3)){
    printf("you are incorect\n");
      life =life -1;
      printf("your current life:%d\n",life);
  }
else {
  printf("you are correct\n");
      score = score*life*3;
      printf("score : %d\n",score);
}
}

if (score == 432){
  printf("execelent\n");
}
if (score == 72){
  printf("great\n");
}
if (score == 12){
  printf("good\n");
}
if (score == 2){
  printf("bad\n");
}
printf("game over\n");
}
void hard(){
  int life =1;
  int score =1;
  char ans[20]={"vodka"};
  printf(" life:%d\n",life);
  printf("what kind alchohol is russia name for\n");
  scanf("%s",Eanswer.Eans9);
  if (strcmp(Eanswer.Eans9,ans)){
    printf("you are incorrect\n");
    life=life-1;
    printf("your current life:%d\n",life);
  }
  else {
    printf("YOU ARE CORRECT!!!\n");
    score =score * life;
    printf("score: %d\n",score);
  }
  if (life!=0){
    
    printf("What year was the first i phone released?\n");
    scanf("%d",&Eanswer.Eans10);
    if(Eanswer.Eans10==2007){
      printf("you are correct\n");
      score = score*life*3;
      printf("score : %d\n",score);
    }
    else {
      printf("you are incorect\n");
      life =life -1;
      printf("your current life:%d\n",life);
  }
}

if (life != 0){
  char ans2[20]={"world_wide_web"};
  printf("What does www stand for\n");
  scanf("%s",Eanswer.Eans11);
  if(strcmp(Eanswer.Eans11,ans2)){
     printf("you are incorect\n");
      life =life -1;
      printf("your current life:%d\n",life);
  }
else {
  printf("you are correct\n");
      score = score*life*3;
      printf("score : %d\n",score);
}  
}
if (life !=0){
  printf("What is the romanized Arabic word for moon?\n");
  char ans3[20]={"qamar"};
  scanf("%s",Eanswer.Eans8);
  if(strcmp(Eanswer.Eans8,ans3)){
    printf("you are incorect\n");
      life =life -1;
      printf("your current life:%d\n",life);
  }
else {
  printf("you are correct\n");
      score = score*life*3;
      printf("score : %d\n",score);
}
}

if (life != 0){
  printf("legendary\n");
}
printf("game over\n");
}
void mode2(){
  int op;
  printf("what difficulty do you want\n");
  printf("easy press : 1\n");
  printf("normal press : 2\n");
  printf("hard : press 3\n");
  scanf("%d",&op);
  switch(op){
    case 1 :
    easy2();
    break;
    case 2 :
    normal2();
    break;
    case 3:
    hard2();
    break;
  }
}
void easy2(){
  char answer[20]={"tortoise"};
  int flag;
  flag =0;
  int score=1000;
  printf("you have 3 hints\n");
  printf("          ^------^     \n");
  printf("          | 0  0 |     \n");
  printf("          | > * <|     \n");
  printf("          |___^__|     \n");
  printf("  ()     (__ (0)___)    \n");
  printf(" ()     |          |   \n");
  printf("  ()   |            |  \n");
  printf("   ()_|  | |    | |  |_            __       ^   \n");
  printf(" __|    _| |_  _| |_    |__      _|  |___  /    \n");   
  printf("|||_|--|_|_|_||_|_|_|--|_|||   [| 0<     |/     \n");  
  printf("if you do not answer corectly the cat will eat the mouse\n");
  printf("which animal has the longest life span?\n");
  scanf("%s",Canswer.Cans1);
  if (strcmp(Canswer.Cans1,answer)){
    printf("you are incorrect\n");
    flag =1;
    score=score -500;
  }
  else {
    printf("you are correct\n");
    printf("the mouse ran away\n");
    printf("score: %d\n",score);
    printf("amazing\n");
  }
  if (flag==1){
    char answer2[20]={"tortoise"};
  printf("you have 2 hints\n");
  printf("          ^------^     \n");
  printf("          |  0  0|  |   \n");
  printf("          | > * <|  0   \n");
  printf("          |___^__|     \n");
  printf("  ()     (__ (0)___)    \n");
  printf(" ()     |          |   \n");
  printf("  ()   |            |  \n");
  printf("   ()_|  | |    | |  |_            __       ^   \n");
  printf(" __|    _| |_  _| |_    |__      _|  |___  /    \n");   
  printf("|||_|--|_|_|_||_|_|_|--|_|||   [| 0<     |/     \n");  
  printf("oh no the cat found the mouse\n");
  printf("HINT:the animal is a reptilian\n");
  printf("what animal has the longest life span?\n");
  scanf("%s",Canswer.Cans2);
  if (strcmp(Canswer.Cans2,answer2)){
    printf("you are incorrect\n");
    score=score -250;
    flag =2;
  }
  else{
    printf("you are correct\n");
    printf("the mouse ran away\n");
    printf("score : %d\n",score);
    printf("great\n");
  }
  }
if (flag==2){
    char answer3[20]={"tortoise"};
  printf("you have 1 hints\n");
  printf("          ^------^     \n");
  printf("          |  0  0|     \n");
  printf("          | > * <|     \n");
  printf("          |___v__|     \n");
  printf("  ()     (__ (0)___)    \n");
  printf(" ()     |          |   \n");
  printf("  ()   |            |  \n");
  printf("   ()_|  | |    | |  |_         __       ^   \n");
  printf(" __|    _| |_  _| |_    |__   _|  |___  /    \n");   
  printf("|||_|--|_|_|_||_|_|_|--|_|||[| 0<     |/     \n");  
  printf("cat is closer to the mouse\n");
  printf("HINT:the animal name starts with the letter T\n");
  printf("what animal has the longest life span?\n");
  scanf("%s",Canswer.Cans3);
  if (strcmp(Canswer.Cans3,answer3)){
    printf("you are incorrect\n");
    score=score -150;
    flag =3;
  }
  else{
    printf("you are correct\n");
    printf("the mouse ran away\n");
    printf("score : %d\n",score);
    printf("good\n");
  }
  }
if (flag==3){
    char answer4[20]={"tortoise"};
  printf("you have 0 hints\n");
  printf("          ^------^                         \n");
  printf("          |  0  0|   /_/_/                 \n");
  printf("          | > * <|   |   |   _________               \n");
  printf("          |___v__|   |___|  |         |       \n");
  printf("  ()     (__ (0)___) / /    |  scared |        \n");
  printf(" ()     |          |/ /     |___  ____|        \n");
  printf("  ()   |            |/          | |             \n");
  printf("   ()_|  | |         |_         _v       ^   \n");
  printf(" __|    _| |_           |__   _|  |___  /    \n");   
  printf("|||_|--|_|_|_|---------|_|||[| 0<     |/     \n");  
  printf("cat is closer to the mouse\n");
  printf("HINT:its colour is green\n");
  printf("what animal has the longest life span?\n");
  scanf("%s",Canswer.Cans4);
  if (strcmp(Canswer.Cans4,answer4)){
    printf("you are incorrect\n");
    printf("the cat has eaten the mouse\n");
  printf("          ^------^         __________        \n");
  printf("          |  ^  ^| _______|          | \n");
  printf("          | > * <||________  tasty   | \n");
  printf("          |___v__|         |_________|    \n");
  printf("  ()     (__ (0)___)    \n");
  printf(" ()     |          |   \n");
  printf("  ()   |            |  \n");
  printf("   ()_|  | |    | |  |_          \n");
  printf(" __|    _| |_  _| |_    |__     \n");   
  printf("|||_|--|_|_|_||_|_|_|--|_|||  \n"); 
  printf("game over\n");
  }
  else{
    score=10;
    printf("you are correct\n");
    printf("the mouse ran away\n");
    printf("score : %d\n",score);
    printf("ok\n");
  }
  }

}
void normal2(){
  char answer[20]={"bat"};
  int flag;
  flag =0;
  int score=10000;
  printf("you have 2 hints\n");
  printf("          ^------^     \n");
  printf("          | 0  0 |     \n");
  printf("          | > * <|     \n");
  printf("          |___^__|     \n");
  printf("  ()     (__ (0)___)    \n");
  printf(" ()     |          |   \n");
  printf("  ()   |            |  \n");
  printf("   ()_|  | |    | |  |_            __       ^   \n");
  printf(" __|    _| |_  _| |_    |__      _|  |___  /    \n");   
  printf("|||_|--|_|_|_||_|_|_|--|_|||   [| 0<     |/     \n");  
  printf("if you do not answer corectly the cat will eat the mouse\n");
  printf("What is the only mammal capable of true flight?\n");
  scanf("%s",Canswer.Cans5);
  if (strcmp(Canswer.Cans5,answer)){
    printf("you are incorrect\n");
    flag =1;
    score=score -500;
  }
  else {
    printf("you are correct\n");
    printf("the mouse ran away\n");
    printf("score: %d\n",score);
    printf("amazing\n");
  }
if (flag==1){
    char answer2[20]={"bat"};
  printf("you have 1 hints\n");
  printf("          ^------^     \n");
  printf("          |  0  0|     \n");
  printf("          | > * <|     \n");
  printf("          |___v__|     \n");
  printf("  ()     (__ (0)___)    \n");
  printf(" ()     |          |   \n");
  printf("  ()   |            |  \n");
  printf("   ()_|  | |    | |  |_         __       ^   \n");
  printf(" __|    _| |_  _| |_    |__   _|  |___  /    \n");   
  printf("|||_|--|_|_|_||_|_|_|--|_|||[| 0<     |/     \n");  
  printf("cat is closer to the mouse\n");
  printf("HINT:the animal name is used for a popular heroes name T\n");
  printf("What is the only mammal capable of true flight?\n");
  scanf("%s",Canswer.Cans6);
  if (strcmp(Canswer.Cans6,answer2)){
    printf("you are incorrect\n");
    score=score -150;
    flag =2;
  }
  else{
    printf("you are correct\n");
    printf("the mouse ran away\n");
    printf("score : %d\n",score);
    printf("great\n");
  }
  }
if (flag==2){
    char answer3[20]={"bat"};
  printf("you have 0 hints\n");
  printf("          ^------^                         \n");
  printf("          |  0  0|   /_/_/                 \n");
  printf("          | > * <|   |   |   _________               \n");
  printf("          |___v__|   |___|  |         |       \n");
  printf("  ()     (__ (0)___) / /    |  scared |        \n");
  printf(" ()     |          |/ /     |___  ____|        \n");
  printf("  ()   |            |/          | |             \n");
  printf("   ()_|  | |         |_         _v       ^   \n");
  printf(" __|    _| |_           |__   _|  |___  /    \n");   
  printf("|||_|--|_|_|_|---------|_|||[| 0<     |/     \n");  
  printf("cat is closer to the mouse\n");
  printf("HINT:it shares it name with a sport equiptment\n");
  printf("What is the only mammal capable of true flight??\n");
  scanf("%s",Canswer.Cans7);
  if (strcmp(Canswer.Cans7,answer3)){
    printf("you are incorrect\n");
    printf("the cat has eaten the mouse\n");
  printf("          ^------^         __________        \n");
  printf("          |  ^  ^| _______|          | \n");
  printf("          | > * <||________  tasty   | \n");
  printf("          |___v__|         |_________|    \n");
  printf("  ()     (__ (0)___)    \n");
  printf(" ()     |          |   \n");
  printf("  ()   |            |  \n");
  printf("   ()_|  | |    | |  |_          \n");
  printf(" __|    _| |_  _| |_    |__     \n");   
  printf("|||_|--|_|_|_||_|_|_|--|_|||  \n"); 
  printf("game over\n");
  }
  else{
    score=1000;
    printf("you are correct\n");
    printf("the mouse ran away\n");
    printf("score : %d\n",score);
    printf("good\n");
  }
  }  
}
void hard2(){
  char answer[20]={"giraffe"};
  int flag;
  flag =0;
  int score=100000;
  printf("you have 1 hints\n");
  printf("          ^------^     \n");
  printf("          | 0  0 |     \n");
  printf("          | > * <|     \n");
  printf("          |___^__|     \n");
  printf("  ()     (__ (0)___)    \n");
  printf(" ()     |          |   \n");
  printf("  ()   |            |  \n");
  printf("   ()_|  | |    | |  |_            __       ^   \n");
  printf(" __|    _| |_  _| |_    |__      _|  |___  /    \n");   
  printf("|||_|--|_|_|_||_|_|_|--|_|||   [| 0<     |/     \n");  
  printf("if you do not answer corectly the cat will eat the mouse\n");
  printf("What animal has the highest blood pressure?\n");
  scanf("%s",Canswer.Cans8);
  if (strcmp(Canswer.Cans8,answer)){
    printf("you are incorrect\n");
    flag =1;
    score=score -50000;
  }
  else {
    printf("you are correct\n");
    printf("the mouse ran away\n");
    printf("score: %d\n",score);
    printf("legendary\n");
  }
  if (flag==1){
    char answer2[20]={"giraffe"};
  printf("you have 0 hints\n");
  printf("          ^------^                         \n");
  printf("          |  0  0|   /_/_/                 \n");
  printf("          | > * <|   |   |   _________               \n");
  printf("          |___v__|   |___|  |         |       \n");
  printf("  ()     (__ (0)___) / /    |  scared |        \n");
  printf(" ()     |          |/ /     |___  ____|        \n");
  printf("  ()   |            |/          | |             \n");
  printf("   ()_|  | |         |_         _v       ^   \n");
  printf(" __|    _| |_           |__   _|  |___  /    \n");   
  printf("|||_|--|_|_|_|---------|_|||[| 0<     |/     \n");  
  printf("cat is closer to the mouse\n");
  printf("HINT:one of its body part is very long\n");
  printf("What animal has the highest blood pressure?\n");
  scanf("%s",Canswer.Cans9);
  if (strcmp(Canswer.Cans9,answer2)){
    printf("you are incorrect\n");
    printf("the cat has eaten the mouse\n");
  printf("          ^------^         __________        \n");
  printf("          |  ^  ^| _______|          | \n");
  printf("          | > * <||________  tasty   | \n");
  printf("          |___v__|         |_________|    \n");
  printf("  ()     (__ (0)___)    \n");
  printf(" ()     |          |   \n");
  printf("  ()   |            |  \n");
  printf("   ()_|  | |    | |  |_          \n");
  printf(" __|    _| |_  _| |_    |__     \n");   
  printf("|||_|--|_|_|_||_|_|_|--|_|||  \n"); 
  printf("game over\n");
  }
  else{
    score=10000;
    printf("you are correct\n");
    printf("the mouse ran away\n");
    printf("score : %d\n",score);
    printf("amazing\n");
  }
  }  
}

