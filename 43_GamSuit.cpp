#include<stdio.h>
#include<time.h>
#include<stdlib.h>

#define MAXSIZE 9
#define MAXRAND 3
typedef enum{
    ROCK, SCISSORS, PAPER
}hand_sign;
int check_gamsuit(hand_sign player, hand_sign bot){
    if(player == bot){
        return 0;
    }
    if(player == ROCK){
        if(bot == PAPER){
            return 1;
        }
        else if(bot == SCISSORS){
            return 2;
        }
    }
    else if(player == SCISSORS){
        if(bot == PAPER){
            return 2;
        }
        else if(bot == ROCK){
            return 1;
        }
    }
    else if(player == PAPER){
        if(bot == SCISSORS){
            return 1;
        }
        else if(bot == ROCK){
            return 2;
        }
    }
    else{
        printf("Main yang bener.");
        return -1;
    }
    return -1;
}
int main(){
    srand(time(0));
    hand_sign player;
    int temp;
    char gamsuit[MAXRAND][MAXSIZE] ={"ROCK","SCISSORS" ,"PAPER"};
    int win;
    int win_score = 3;
    int player_score = 0;
    int bot_score = 0;

    do{
        win = 0;
        puts("ROCK SCISSORS PAPER");
        puts("1.ROCK");
        puts("2.SCISSORS");
        puts("3.PAPER");
        scanf("%d", &temp);
        player = hand_sign(temp - 1);

        hand_sign bot;
        bot = hand_sign(rand()% MAXRAND);// 0 sampe max-1 
        printf("Player play: %s\n", gamsuit[player]);
        printf("Bot's secret weapon: %s\n", gamsuit[bot]);
        
        win = check_gamsuit(player, bot);
        
        if(win == 0){
            puts("Bot & player draw, play again.");
        }
        else if(win == 1){
            bot_score++;
        }
        else if(win == 2){
            player_score++;
        }
        else{
            puts("Salah!");
        }
        printf("\nPLAYER %d-%d BOT\n", player_score, bot_score);
    }while(bot_score < win_score && player_score < win_score);
    if(player_score > bot_score){
        puts("You WIN!");
    }
    else{
        puts("You LOSE!");
    }

    return 0;

}