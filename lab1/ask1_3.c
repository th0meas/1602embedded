#include <main_.h>

#use standard_io (B)
#use standard_io (D)

#byte PORTB =0xF81
#byte PORTD =0xF83
#byte LATD = 0xF8B

void main() {
   set_tris_b(0xFF);
   set_tris_d(0x00); 
   
   //output_high(PIN_D0); testing this command
   int input_val;
   int name_len = 7; // ANDREAS
   int total;
   int count;
   int i;

   while (TRUE) {
      input_val = PORTB;
      total = input_val + name_len;
      
      count = 0;

      for (i = 0; i < 8; i++) {
         if (bit_test(total, i)) {
            count++;
         }
      }
      
      if ((count % 2) == 0) {
         output_low(PIN_D0);
      } else {
         output_high(PIN_D0);  
      }
   }
}
