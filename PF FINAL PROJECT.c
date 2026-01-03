#include<stdio.h>
#include <unistd.h>
#include<string.h>

void delay( unsigned int value){
    for(int i = 0; i < value ; i++ ){
        for(int j = 0; j < i ; j++ ){

        }
    }
}
struct currency{
	char* Name;
	char* symbol;
	float buying;
	float selling;
	int choice,f;
};

const char rocket[] =
"                                             ^ \n\
                                            /^\\\n\
                                            |w|\n\
                                            |E|\n\
                                            |L|\n\
                                            |C|\n\
                                            |O|\n\
                                            |M|\n\
                                           /|E|\\\n\
                                          / | | \\\n\
                                         |  | |  |\n\
                                          `-\"\"\"-`\n\
";

int main(){
    int jumpControlAtBottom = 0;
    const int someDelay = 9000;
    int shifControl = 0;
    for (jumpControlAtBottom = 0; jumpControlAtBottom < 30; ++jumpControlAtBottom)
        printf("\n");
    fputs(rocket,stdout);
    for (shifControl = 0; shifControl < 30; ++shifControl){
        delay(someDelay);
        printf("\n");
    }
  	system("CLS");
	struct currency currency[25];
	int i=0;
	int f=0,f1=-1;
	int choice;
	float cash,fee;
	float change,total;
	char ch[10];
	
	currency[i].Name="US Dollar		";
	currency[i].symbol="USD";
	currency[i].selling=179;    //USD   US Dollar	USD	 179	180.5
	currency[i].buying= 180.5;
	i++;
	
	currency[i].Name="Australian Dollar	";
	currency[i].symbol="AUD";     //AUD   Australian Dollar	AUD	125.5	127
	currency[i].selling=180.5;
	currency[i].buying= 179;
	i++;
	
	currency[i].Name="Bahrain Dinar  	 ";
	currency[i].symbol="BHD";
	currency[i].selling= 386.85;   //BHD   Bahrain Dinar	BHD	386.85	388.6
	currency[i].buying= 388.6;
	i++;

	currency[i].Name="Canadian Dollar  	 ";
	currency[i].symbol="CAD";    //CAD   Canadian Dollar	CAD	139	140.5
	currency[i].selling= 139;
	currency[i].buying= 140.5;
	i++;
	
	currency[i].Name="China Yuan   		     ";
	currency[i].symbol="CNY";     //CNY   China Yuan	CNY	23.5	23.9
	currency[i].selling= 23.5;
	currency[i].buying= 23.9;
	i++;
	
	currency[i].Name="Danish Krone		";
	currency[i].symbol="DKK";    //DKK   Danish Krone	DKK	23.5	23.8
	currency[i].selling= 23.5;
	currency[i].buying= 23.8;
	i++;
	
	currency[i].Name="Euro			";
	currency[i].symbol="EUR";    //EUR   Euro	EUR	200	201.5
	currency[i].selling= 200;
	currency[i].buying= 201.5;
	i++;

	currency[i].Name="Hona Kona Dollar	";
	currency[i].symbol="HKD";    //HKD   Hong Kong Dollar	HKD	16.75	17
	currency[i].selling= 16.75;   
	currency[i].buying= 17;
	i++;
	
	currency[i].Name="Indian Rupee		";
	currency[i].symbol="INR";    //INR   Indian Rupee	INR	2.03	2.1
	currency[i].selling= 2.03;
	currency[i].buying= 2.1;
	i++;
	
	currency[i].Name="Japanese Yen		";
	currency[i].symbol="JPY";
	currency[i].selling= 1.41;   //JPY   Japanese Yen	JPY	1.41	1.44
	currency[i].buying= 1.44;
	i++;
	
	currency[i].Name="Kuwaiti Dinar		";
	currency[i].symbol="KWD";  //KWD   Kuwaiti Dinar	KWD	481.8	484.3
	currency[i].selling= 481.8;
	currency[i].buying= 484.3;
	i++;
	
	currency[i].Name="Malaysian Ringgit	";
	currency[i].symbol="MYR";  //MYR   Malaysian Ringgit	MYR	36.5	36.85
	currency[i].selling= 36.5;
	currency[i].buying= 36.85;
	i++;

	currency[i].Name="NewZealand		";
	currency[i].symbol="NZD";
	currency[i].selling= 96.55;  //NZD   NewZealand $	NZD	96.55	97.25
	currency[i].buying= 97.25;
	i++;	
		
	currency[i].Name="Norwegians Krone	";
	currency[i].symbol="NOK";  //NOK   Norwegians Krone	NOK	17.5	17.75
	currency[i].selling= 17.5;
	currency[i].buying= 17.75;
	i++;
	
	currency[i].Name="Omani Riyal		";
	currency[i].symbol="OMR";   //OMR   Omani Riyal	OMR	392.75	394.78
	currency[i].selling= 392.75;
	currency[i].buying= 394.78;
	i++;
	
	currency[i].Name="Qatari Riyal		";
	currency[i].symbol="QAR";
	currency[i].selling= 39.9;   //QAR   Qatari Riyal	QAR	39.9	40.5
	currency[i].buying= 40.5;
	i++;
	
	currency[i].Name="Saudi Riyal		";
	currency[i].symbol="SAR";   //SAR   Saudi Riyal	SAR	47.2	47.9
	currency[i].selling= 47.2;
	currency[i].buying= 47.9;
	i++;
	
	currency[i].Name="Singapore Dollar	";
	currency[i].symbol="SGD";    //SGD   Singapore Dollar	SGD	128.5	130
	currency[i].selling= 128.5;
	currency[i].buying= 130;
	i++;
	
	currency[i].Name="Swedish Korona	";
	currency[i].symbol="SEK";  //SEK   Swedish Korona	SEK	18.5	18.75
	currency[i].selling= 18.5;
	currency[i].buying= 18.75;
	i++;

	currency[i].Name="Swiss Franc		";
	currency[i].symbol="CHF";   
	currency[i].selling= 159.9;  	//CHF   Swiss Franc	CHF	159.9	160.8
	currency[i].buying= 160.8;
	i++;
	
	currency[i].Name="Thai Bhat		";
	currency[i].symbol="THB";   //THB   Thai Bhat	THB	4.8	  4.9
	currency[i].selling= 4.8;
	currency[i].buying= 4.9;
	i++;
	
	currency[i].Name="U.A.E Dirham		";
	currency[i].symbol="AED";   
	currency[i].selling= 48.8;  //AED   U.A.E Dirham	AED	48.8	49.3
	currency[i].buying= 49.3;
	i++;
	
	currency[i].Name="UK Pound Sterling	";
	currency[i].symbol="GBP";   //GBP   UK Pound Sterling	GBP	234.5	237
	currency[i].selling= 234.5;
	currency[i].buying= 237;
	i++;

	printf("                                    __________________________________\n                                    |Currency Rate as per Open Market|\n                                    |________________________________|\n");
		printf("==================================================================================================\n");
	printf("NAME	\t\t\t\t	SYMBOL\t\t\tSELLING\t\tBUYING\n");
	printf("__________________________________________________________________________________________________\n");
	for(int c=0;c<i;c++)
		printf("| %s\t|\t\t%s\t|\t\t%.2f\t\|\t%.2f	 |\n",currency[c].Name,currency[c].symbol,currency[c].selling,currency[c].buying);
	printf("|_______________________________|_______________________|_______________________|________________|\n");
	printf("\n\n===========================================================================\n");
	printf("WOULD YOU LIKE TO SELL OR BUY ANY CURRENCY?\n(NOTE:PRESS 1 TO BUY A CURRENCY OR PRESS 2 IF YOU WANT TO SELL)\n");
	do{
		scanf("%d",&choice);
		if((choice==1||choice==2))
			f=1;	
		else 
			printf("INCORRECT CHOICE.TRY AGAIN!\n");
	}while(f==0);	
	if(choice==1){
		printf("INPUT THE SYMBOL FOR THE CURRENCY YOU WOULD LIKE TO BUY(NOTE: AT THE TIME OF BUYING 2% OF OUR FEE WILL BE APPLICABLE):  ");
		back:
		fflush(stdin);
		scanf("%s",&ch);
		for(int c=0;c<i;c++){
			int x=strcmp(currency[c].symbol,ch);
			if(x==0){
				f1=c;
				break;
			}
		}
			if(f1==-1){
				printf("ENTER THE CORRECT SYMBOL.TRY AGAIN!\n");
				goto back;
			}
		printf("HOW MUCH WOULD YOU LIKE TO EXCHANGE IT FOR: ");
		scanf("%f",&cash);
		change=cash/currency[f1].buying;
		fee=change*0.02;
		total=change - fee;
		printf("EXCHANGE = %.2f %s \nFEE = %.2f %s\nTOTAL= %.2f %s \n",change,currency[f1].symbol,fee,currency[f1].symbol,total,currency[f1].symbol);
		return 6;
	}
	else{
		printf("INPUT THE SYMBOL FOR THE CURRENCY YOU WOULD LIKE TO SELL(NOTE:NO FEE WILL BE APPLICABLE IF YOU ARE SELLING A CURRENCY):  ");
		back2:
		scanf("%s",&ch);
		for(int c=0;c<i;c++){
			if(strcmp(currency[c].symbol,ch)==0){
				f1=c;
				break;
			}
		}
		if(f1==0){
			printf("ENTER THE CORRECT SYMBOL.TRY AGAIN!\n");
			goto back2;				
		}
		printf("HOW MUCH WOULD YOU LIKE TO EXCHANGE IT FOR: ");
		scanf("%f",&cash);
		change=cash*currency[f1].selling;
		printf("EXCHANGE = %.2f PKR",change);
		return 7;
	}
}
