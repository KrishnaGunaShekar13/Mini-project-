#include <stdio.h>

void main() {
    printf("**********Welcome To Amazon Shopping**************");
    int select;
    do
    {
        printf("The products available are:\n");
        printf("1.Make-up kit\n");
        printf("2.Watches\n");
        printf("3.Mobiles\n");
        printf("please select the above options to place order\n");
        int opt;
        scanf("%d",&opt);
        switch(opt)
        {
            case 1:
            {
                printf("Makeup kit is ordered successfully:)\n");
            }
            break;
            case 2:
        {
            printf("watch is ordered successfully:)\n");
        }
        break;
        case 3:
        {
            printf("Mobile is ordered successfully:)\n");
        }
        break;
        default:
        {
            printf("invalid option\n");
            }
           
        }
         printf("do you want to continue the shopping\n 1.continue\t 0.exit");
         scanf("%d",&select);
         
    }
        while(select==1);
        printf("thank you for shopping\n please visit us again");
        
        
}

