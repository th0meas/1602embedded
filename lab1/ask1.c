#include <main_.h>

#use standard_io (B)
#use standard_io (D)

#byte PORTB =0xF81
#byte PORTD =0xF83

void main() {
   set_tris_b(0x00);
   set_tris_d(0xFF);
      
   while (TRUE) {
      int num=PORTD;
      if (num >=1 && num<=5){
         int i=0;
         int fact=1;
         for (i=1; i<=num; i++) {
            fact *= i;
         }
         PORTB = fact;
     } else PORTB = 0;

   }
}
