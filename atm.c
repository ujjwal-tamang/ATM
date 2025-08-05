#include<stdio.h>
#include<string.h>
int main(){
    int cash=0;
    int money;
    int choice;
    char password[4];
    printf("\tEnter a password to login:");
    scanf("%s",&password);
 if (strcmp(password, "pass") == 0){
      printf("\t===ACCESS GRANTED===\n");
    while(1){

        printf("\t1.Deposite\t");
        printf("\t2.Withdraw\n");
        printf("\t3.check cash\t");
        printf("4.exit\n");
        printf("\tEnter your choice:\t");
        scanf("%d",&choice);

        switch(choice){
            case 1:
            printf("Enter a money:\t");
            scanf("%d",&money);
            cash=cash+money;
            
            break;

            case 2:
            printf("ENter money to withdraw:\t");
            scanf("%d",&money);
            if(cash>=money){
            cash-=money;
            printf("withdraw successfull");}
            else{
                printf("NOT SUFFCIENT MONEY");
            }
            break;

            case 3:
            printf("your money=%d:\n",cash);
            break;
            
            case 4:
            printf("exiting");
            return 0;

            default:
            printf("INvaild Choice");
            return 0;


        }

}}

else{
    printf("Access denied");
}
return 0;
}
