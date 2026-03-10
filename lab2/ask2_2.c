   #include <main_.h>
   
   #use standard_io (B)
   #use standard_io (D)
   
   #byte PORTB =0xF81
   #byte PORTD =0xF83

   
   
void main () {
   set_tris_b(0xFF);
   set_tris_d(0x00);
   int8 x = 0x01;
   while (TRUE) {

      while (input(PIN_B4)) {
         output_d(x);
         delay_ms(200); //50ms gia 20Hz
         x = x << 1;
         if (x == 0x00) { x = 1; }
      }
   }
}
