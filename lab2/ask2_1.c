   #include <main_.h>
   
   #use standard_io (B)
   #use standard_io (D)
   
   #byte PORTB =0xF81
   #byte PORTD =0xF83
   #byte LATD = 0xF8B
   #byte LATB = 0xF89
   
// CODE IF LATB ACTUALLY WORKED


typedef struct {
      int8 port_value;
      long duration;
} TrafficPhase;

TrafficPhase sequence[] = {
      {0x81, 3000},
      {0x84, 10000},
      {0x82, 2000},
      {0x21, 10000},
      {0x41, 2000}
};


void main () {
     
     set_tris_b(0x00);
   //RB7 R 15s -> RB5 G 10s -> RB6 O 2c
   //RB0 R 3s -> RB2 G 10s -> RB1 O 2s -> RB0 R 12s
 // CODE IF LATB ACTUALLY WORKED

     int8 i;
     while (TRUE) {
         for (i=0; i<5; i++){
            output_b(sequence[i].port_value); //LATB = sequence[i].port_value;
            delay_ms(sequence[i].duration);
         }
     }
/*
     while (TRUE) {
         output_high(PIN_B7);
         output_high(PIN_B0);
         delay_ms(3000);
         output_low(PIN_B0);
         output_high(PIN_B2);
         delay_ms(10000);
         output_low(PIN_B2);
         output_high(PIN_B1);
         delay_ms(2000);
         output_low(PIN_B7);
         output_high(PIN_B5);
         output_low(PIN_B1);
         output_high(PIN_B0);
         delay_ms(10000);
         output_low(PIN_B5);
         output_high(PIN_B6);
         delay_ms(2000);
         output_low(PIN_B6);
     } */
}
