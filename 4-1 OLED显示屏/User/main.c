#include "stm32f10x.h"                  // Device header
#include "Delay.h"                      // 延时函数头文件
#include "OLED.h"                       //OLED头文件



int main(void)
{
	OLED_Init();
	
	OLED_ShowChar(1,1,'A');//显示字符
	
	OLED_ShowString(1,3,"Holle World!");//显示字符串
	
	OLED_ShowNum(2,1,12345,5); //显示无符号十进制数字 最后一位是数字长度 如果最后一位长度大于数字长度就会在前面补零 如果小 就会把高位的切掉
	
	OLED_ShowSignedNum(2,7,-66,2); //显示有符号的十进制数字 只显示一个数
	
	OLED_ShowHexNum(3,1,0xAA55,4); //显示十六进制数
	
	OLED_ShowBinNum(4,1,0xAA55,16); //显示二进制数  因为C语言不能写2进制的数 所以这里需要16进制的数来取代 
	
	//OLED_Clear();
	
	while(1)
		
	{
	
	}
	
}