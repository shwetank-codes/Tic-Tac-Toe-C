#include<stdio.h>
int game_menu()
{
   printf("1.PLAYER VS PLAYER\n");
   printf("2.EXIT\n");
   int x;
   printf("enter the choice");
   scanf("%d",&x);
   return x;  
}
void reset_game(char rrr[3][3])
{
    int i,j;
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
          rrr[i][j]='a';
        }
    } 
}

void display_board(char rrr[3][3])
{
    int i,j;
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
          printf("%3c",rrr[i][j]);
        }
        printf("\n");
    }    
}
void player_move(char rrr[3][3],char symbol)
{
    int i,j;
    printf("\nenter the row no b/w 0 to 2 and column no b/w 0 to 2\n");
    scanf("%d%d",&i,&j);
    if(i>=0 && i<3 && j>=0 && j<3 && rrr[i][j]=='a')
    {
    rrr[i][j]=symbol;
    }
    else
    {
        printf(" invalid input. try again"); 
        player_move(rrr,symbol);
    }
}
char check_winner(char rrr[3][3])
{
    int i,j;
    for(i=0;i<3;i++)
    {
        if(rrr[i][0]==rrr[i][1]&&rrr[i][1]==rrr[i][2]&&rrr[i][0]!='a')
         return rrr[i][0];
    }
    for(j=0;j<3;j++)
    {
        if(rrr[0][j]==rrr[1][j]&&rrr[1][j]==rrr[2][j]&&rrr[0][j]!='a')
        return rrr[0][j]; 
    } 
    i=0;
    {
        if(rrr[i][i]==rrr[i+1][i+1]&&rrr[i+2][i+2]==rrr[i+1][i+1]&&rrr[i][i]!='a')
        return rrr[i][i];
    }  
    i=0; 
    {
        if(rrr[i][i+2]==rrr[i+1][i+1]&&rrr[i+2][i]==rrr[i+1][i+1]&&rrr[i][i+2]!='a')
        return rrr[i][i+2];
    }
    return 'a';
}
int is_full(char rrr[3][3])
{
    int i,j;
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            if(rrr[i][j]=='a')
            return 0;
        }
    }    
    return 1;
}
int main()
{
    char srr[3][3];
    int mode;
    while(1)
    {
    mode=game_menu();
    if(mode==2)
    {
        printf("thanks for playing\n");
        break;
    }
    else if (mode!=1)
    {   printf("invalid choice,try again\n");
        continue;
    }
    printf("\n");
    reset_game(srr);
    char turn='x';
    char w='a';
    while(1)
    {
    display_board(srr);
    printf("player %c's turn\n",turn);
    player_move(srr,turn);

    w=check_winner(srr);
    if(w!='a')
    {
     display_board(srr);
    printf("player %c wins!\n",w);
    break;
    }
     if(is_full(srr))
    {
     display_board(srr);
    printf("its draw!\n");
    break;
    }
    else if(turn=='x')
    turn='o';
    else
    turn='x';
    }
    }
    return 0;
}
