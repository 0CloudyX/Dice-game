#include "dicegame.h"

void printPlayerPoints(int p1, int p2){

  printf("p1: %d\np2: %d\n", p1, p2);
  
  
}

int getRandomNumber(int min, int max){

  int randVal = (rand() % max) + min;

  return randVal;
    
}

enum ROUNDTYPE getRoundType(){

  int min = 0;
  int max = 9;

  int randVal = getRandomNumber(min, max);

  if(randVal <= 4){

      return REGULAR;
    }
  if((randVal > 4) && (randVal <= 7)){
      
      return DOUBLE;
    }
  if(randVal >= 8){

      return BONUS;
    }

}

int getRoundPoints(char rtype[]){

  int points = getRandomNumber(1,10);

  switch(rtype[0]){

    case 'R': 
      return points * 10;
      break;

    case 'D': 
      return (points * 10) * 2;
      break;

    case 'B': 
      return 200;
      break;

    default: return 101;
  }
}

void printRoundInfo(char t[], int dice, int points ){

  printf("Type    : %s\n", t);
  printf("Dice    : %d\n", dice);
  printf("Points  : %d\n", points);
  
}

