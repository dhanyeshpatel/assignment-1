        #include<stdio.h>
void main()
{
int i ,qty, total = 0;
char nt;
do{
printf("(1) Pizza \tprice=200rs/pcs" );
printf("\n(2) Burger \tprice=150rs/pcs" );
printf("\n(3) Dosa \tprice=170rs/pcs" );
printf("\n(4) Idli \tprice=120rs/pcs" );
 
printf("\n Enter Your Choice:" );
scanf("%d",&i);
 
    
    switch(i)
    {
        case 1:
        printf("You Selected Pizza");
        printf("Enter the quantity : ");
                scanf("%d", &qty);
                total += 200 * qty;
                printf("Amount : %d\n", 200 * qty);
        break;
        case 2:
        printf("You Selected Buger");
        printf("Enter the quantity : ");
                scanf("%d", &qty);
                total += 150 * qty;
                printf("Amount : %d\n", 150 * qty);
        break;
        case 3:
        printf("You Selected Dosa");
        printf("Enter the quantity : ");
                scanf("%d", &qty);
                total += 170 * qty;
                printf("Amount : %d\n", 170 * qty);
        break;
        case 4:
        printf("You Selected Itli");
        printf("Enter the quantity : ");
                 scanf("%d", &qty);
                total += 120 * qty;
                printf("Amount : %d\n", 120 * qty);
        break;
        case 5:
        break;
        default:
        printf("Invalid choice !");
        break;

    }


        printf("Total Amount is = %d\n", total); 
        printf("Do you want place more orders ? (y/n): ");
        scanf(" %c", &nt);

    
} while(nt == 'y' || nt == 'Y');

    printf("\nFinal Bill Amount = %d\n", total);
    printf("Thank you for ordering!\n");

}
  



