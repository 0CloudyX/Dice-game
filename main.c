#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "dicegame.h"

int main(void) {
  
  int numRounds;
  int p1Points = 0;
  int p2Points = 0;
  int curP;
  int points;
  int dice;
  int i;
  char rtype[9];
  
  srand((int)time(0));

  printf("Enter the number of rounds: ");
  scanf("%d", &numRounds);

  printPlayerPoints(p1Points, p2Points);

  for(i = 0; i < numRounds; i++){

    curP = getRandomNumber(1, 2);
    printf("\nROUND %d\n--------",i+1);
    printf("\nPlayer  : %d\n", curP);

    switch (getRoundType()){

      case 2: 
        strcpy(rtype, "REGULAR");
        break;
      case 0: 
        strcpy(rtype, "BONUS");
        break;
      case 1: 
        strcpy(rtype, "DOUBLE");
        break;
    }

    dice = getRandomNumber(1,6);
    points = getRoundPoints(rtype);

    if(curP == 1){
      if(dice % 2){
        p1Points = p1Points + points;
      }
      else{
        p1Points = p1Points - points;
      }
    }

    if(curP == 2){
      if(dice % 2){
        p2Points = p2Points - points;
      }
      else{
        p2Points = p2Points + points;
      }
    }
    
    printRoundInfo(rtype, dice, points);
    printPlayerPoints(p1Points, p2Points);
    
  }

  printf("\nGAME OVER!!\n");

    if(p1Points > p2Points){
      printf("p1 Won");
    }
    else{
      printf("p2 Won");
    }

  
}