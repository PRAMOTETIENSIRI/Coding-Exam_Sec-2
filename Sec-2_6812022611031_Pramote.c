#include <stdio.h>

int transactions ;
char Channel ;
float Total ;

int O = 15;
int B = 40;
int A = 20;

int main(void){
    
   printf("*** Transaction Fee Calculator ***\n");
   printf("Enter number of transactions (3-12): ");
   scanf("%d\n",transactions); //รับจำนวณครั้งของธุรกรรม
   printf("Enter Channel Type for TXN 1 (O,B,A): ");
   scanf("%c\n",&Channel); //รับว่าใช้ผ่านทางไหน ออนไลน์ ที่สาขา ตู้

   printf("... (input continues) ...\n");
   printf("Enter Channel Type for TXN 1 (O,B,A): %c\n",Channel);
   printf("Enter Total Transaction Value: ");
    scanf("%.2f\n",&Total);

    printf("\n--- Fee Summary ---\n");
    printf("Channel Type: Mixed (O,O,A,B,O)\n"); //แสดงจำนวณการธุรกรรม
    printf("Transactions Made (5):O,O,A,B,O\n"); //แสดจำนวณการใช้ธุรรรม
    printf("Total Base Fee: \n"); 
    printf("Adjustment Rate (Net): \n");
    printf("Final Total Fee: \n");
    
    return 0;
}