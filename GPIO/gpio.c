#include"gpio.h"
void port_set(char i,char x){
 if(i =='a'|| i == 'A')
 ddrA=x;
 else if(i =='b'|| i == 'B')
 ddrB=x;
 else if(i =='c'|| i == 'C')
 ddrC=x;
 else if(i =='d'|| i == 'D')
 ddrD=x;
 else if(i =='e'|| i == 'E')
 ddrE=x;
 else if(i =='f'|| i == 'F')
 ddrF=x;
 else if(i =='g'|| i == 'G')
 ddrG=x;
 else if(i =='h'|| i == 'H')
 ddrH=x;
 else if(i =='j'|| i == 'J')
 ddrJ=x;
 else if(i =='k'|| i == 'K')
 ddrK=x;
 else if(i =='l'|| i == 'L')
 ddrL=x;
}
void port_write(char i,char x){
  if(i == 'a' || i == 'A')
    port_outA=x;
    else if(i == 'b' || i == 'B')
    port_outB=x;
     else if(i == 'c' || i == 'C')
    port_outC=x;
     else if(i == 'd' || i == 'D')
    port_outD=x;
     else if(i == 'e' || i == 'E')
    port_outE=x;
     else if(i == 'f' || i == 'F')
    port_outF=x;
     else if(i == 'g' || i == 'G')
    port_outG=x;
     else if(i == 'h' || i == 'H')
    port_outH=x;
     else if(i == 'j' || i == 'J')
    port_outJ=x;
     else if(i == 'k' || i == 'K')
    port_outK=x;
     else if(i == 'l' || i == 'L')
    port_outL=x;
}