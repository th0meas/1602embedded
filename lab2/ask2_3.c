   #include <main_.h>
   
   #use standard_io (B)
   #use standard_io (D)
   
   #byte PORTB =0xF81
   #byte PORTD =0xF83

   
   
void main () {
   set_tris_b(0x09);
   set_tris_d(0x00);
   
   while (TRUE) {
      if (input(PIN_B0)){
         // NPN transistor
         output_low(PIN_B1);
         output_low(PIN_B2);
         output_high(PIN_B4);
         
         if (input(PIN_B3)) {
            output_high(PIN_B1);
            if (!input(PIN_B3)) {
               output_d(0x01);
            } else output_d(0x02);
         } else output_d(0x02);
      }
      else {
         // PNP transistor
         output_high(PIN_B1);
         output_high(PIN_B2);
         output_low(PIN_B4);
         
         if (!input(PIN_B3)) {
            output_low(PIN_B1);
            if (input(PIN_B3)) {
               output_d(0x01);
            } else output_d(0x02);
         } else output_d(0x02);
      
      }
      
      delay_ms(500);
   }
}
