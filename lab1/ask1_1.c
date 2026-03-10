#include <main_.h>

#use standard_io (B)
#use standard_io (D)

#byte PORTB =0xF81
#byte PORTD =0xF83

void main() {

   set_tris_b(0xFF);
   set_tris_d(0x00);
   float r=4;
   float xn = 0.35;
   float xafter;
   
   while (TRUE) {
      xafter = (r*xn*(1.0-xn));
      PORTD = (int)(xafter * 255.0);
      xn = xafter;

      delay_ms(500);
   }
   
}

                                                   
