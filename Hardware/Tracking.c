#include "Tracking.h"
#include "Delay.h"
#include "OLED.h"

void Tracking_InnerRing(void)   //—≠º£ƒ⁄»¶
{
		 if(D4==1)
		 {
			 motor(50,50);			 
		 }
		 else if(D3==1)
		 {
			 motor(20,70);
		 }
		 else if(D2==1)
		 {
			 motor(-20,80);
		 }
		 else if(D5==1)
		 {
			 motor(70,20);
		 }
		 else if(D6==1)
		 {
			 motor(80,-20);
		 }		 
		 else
		 {
			 motor(50,50);
		 }		
}
void Tracking_Outer_Ring(void)   //—≠º£Õ‚»¶
{
		 if(D1==1 || (D1==1 && D2==1))
		 {
			 motor(70,70); 
		 }
			 
		 else if(D7==1 || (D7==1 && D6==1))
		 {
			 motor(70,70); 
		 }		 
		 else if(D6==0 && D5==1 && D4==0 && D3==0 && D2==0)
		 {
			 motor(85,-40);    
		 }
		 else if(D6==0 && D5==0 && D4==0 && D3==1 && D2==0)
		 {
			 motor(-40,85);    
		 }	
		 else if(D6==1 && D5==0 && D4==0 && D3==0 && D2==0)
		 {
			 motor(95,-50);    
		 }
		 else if(D6==0 && D5==0 && D4==0 && D3==0 && D2==1)
		 {
			 motor(-50,95);    
		 }
		 	else if((D6==1 && D5==1 && D4==1 && D3==1 && D2==0)||(D6==0 && D5==1 && D4==1 && D3==1 && D2==1))
		 {
			 motor(0,0);  	
			 Delay_ms(200);
		 
		 }
		 else 
		 {
			 motor(80,80);
		 }		
}
void Tracking_Outer_Ring1(void)   //—≠º£Õ‚»¶1»¶∫ÛÕ£÷π
{
		 if((D2==0 && D3==1 && D4==1 && D5==1 && D6==1)||(D2==1 && D3==1 && D4==1 && D5==1 && D6==0)||(D2==1 && D3==1 && D4==1 && D5==1 && D6==1))
		 {
			 motor(0,0);
       Delay_ms(1000); 			 
		 }
		 else if(D1==1 || (D1==1 && D2==1))
		 {
			 motor(70,70); 
		 }
			 
		 else if(D7==1 || (D7==1 && D6==1))
		 {
			 motor(70,70); 
		 }		 
		 else if(D6==0 && D5==1 && D4==0 && D3==0 && D2==0)
		 {
			 motor(85,-40);    
		 }
		 else if(D6==0 && D5==0 && D4==0 && D3==1 && D2==0)
		 {
			 motor(-40,85);    
		 }	
		 else if(D6==1 && D5==0 && D4==0 && D3==0 && D2==0)
		 {
			 motor(95,-50);    
		 }
		 else if(D6==0 && D5==0 && D4==0 && D3==0 && D2==1)
		 {
			 motor(-50,95);    
		 }
		 else if(D6==0 && D5==0 && D4==1 && D3==0 && D2==0)
		 {
			 motor(80,80);
		 }		
}
