#include <stdio.h>
#include <limits.h>
#include <ctype.h> // karakter iþlemleri için  fonksiyonlarýn olduðu kütüphane
#include <stdlib.h> // random fonksiyonu bunun içinde
#include <math.h> 
#define pi 3.14
#include <time.h> //zamansal fonksiyonlar rand ile baðlantýlý 
#include <string.h>

/*
	strlen : gönderdiðiniz stringin karakter uzunluðunu size verir.
	string: ogun --> 4 adet karakter var.(null karakter dikkate alýnmaz)
	
	strcpy: gönderdiðiniz ikinci stringi ilkine kopyalar.
	strcat: gönderdiðiniz ikinci stringi birincinin sonuna ekler.
	strcmp: gönderdiðiniz iki stringi karþýlaþtýrýr.
	birbiriyle tamamen aynýysa 0 döner.
	ilki ikinciden alfabetik olarak sonra geliyorsa 0 dan büyük bir deðer 
	ilki ikinci den önce geliyorsa 0 dan küçük bir deðer döner
*/	

int main(int argc, char **argv){
	
	
/*	
	char isim[20];
	char isim2[20];
	puts("lutfen bir isim giriniz");
	gets(isim);
	puts("lutfen bir isim giriniz");
	gets(isim2);
	//strcpy(isim2,isim);
	//strcat(isim2,isim);
	//int karaktersayisi=strlen(isim2);
	//printf("%s stringi %d adet karakter içermektedir.\n",isim2,karaktersayisi);
	
	int karsilastirmasonucu=strcmp(isim,isim2);
	
	if(karsilastirmasonucu==0){
		printf("iki string aynidir");
		
	}
	else if(karsilastirmasonucu>0){
		printf("ilki ikinciden alfabetik olarak sonra geliyor");
	}
	else{
		printf("ilki ikinciden alfabetik olarak once geliyor");
	}
*/	
	/* 
	char isim[20],isim2[20];
	//int karaktersayisi;
	puts("lutfen bir isim giriniz:");
	gets(isim);
	*/
	//STRLEN KODU
	/*
	//for(karaktersayisi=0;isim[karaktersayisi]!='\0';karaktersayisi++);
	int karaktersayisi=0;
	while(isim[karaktersayisi]!='\0'){
		karaktersayisi+=1;
	}
	
	printf("%d adet karakersayisi vardir",karaktersayisi);
	*/
	
	
	//STRCPY KOPYALAMA
/*	 
	int karaktersayisi=0,i;
	while(isim[karaktersayisi]!='\0'){
		karaktersayisi+=1;
	}
	
	for(i=0;i<=karaktersayisi;i++){
		isim2[i]=isim[i];
			
	}
	puts(isim2);
	*/
	// STRCAT KODU	 
	/*
	char isim[20],isim2[20];
	int karaktersayisi=0,i=0,karaktersayisi2;
	puts("lutfen bir isimlerinizi giriniz:");
	gets(isim);
	gets(isim2);
	
	for(karaktersayisi2=0;isim2[karaktersayisi2]!='\0';karaktersayisi2++)
	
	while(isim[karaktersayisi]!='\0'){
		karaktersayisi+=1;
	}
	*/
	
	/*
	for(i=0;i<karaktersayisi2;i++){
		
	isim[karaktersayisi+i]=isim2[i];	//STRCAT
		
	}
	isim[karaktersayisi+i]='\0';
	puts(isim);
	*/
	
	//strcmp compare kodu
	/*
	int esitlik=1; //eþitlik anlamýna gelecek
	while(isim[i]!='\0'&&isim2[i]!='\0'){
		if(isim[i]>isim2[i]){
			printf("%s kelimesi %s kelimesiden alfabetik olarak once gelmektedir.",isim2,isim);
			esitlik=0;
			break;
			
		}
		else if(isim[i]<isim2[i]){
			printf("%s kelimesi %s kelimesiden alfabetik olarak sonra gelmektedir.",isim2,isim);
			esitlik=0;
			break;
		} 
		i++;
	}
	
	if(esitlik){
		if(karaktersayisi==karaktersayisi2){
			printf("girdiginiz isimler birebir aynýdýr.");
		}
		else if(karaktersayisi>karaktersayisi2){
			printf("%s kelimesi %s kelimesinden sonra gelmektedir",isim,isim2);
		}
		else{
		printf("%s kelimesi %s kelimesinden sonra gelmektedir",isim2,isim);	
		}
	}
	
*/	
	
	//KULLANICININ GÝRDÝÐÝ STRÝNGÝ TERSÝNE ÇEVÝRME ÝÞLEMÝ
	/*
	char kullanicigirisi[20];
	int karaktersayisi,i;
	char gecicikarakter;
	
	puts("Lutgen terse cevirmek istediginiz sringi giriniz:");
	gets(kullanicigirisi);
	karaktersayisi=strlen(kullanicigirisi);
	for(i=0;i<karaktersayisi/2;i++){
		gecicikarakter=kullanicigirisi[i];
		kullanicigirisi[i]=kullanicigirisi[karaktersayisi-i-1];
		kullanicigirisi[karaktersayisi-i-1]=gecicikarakter;
		
	}
	puts("tersi:")
	puts(kullanicigirisi);
	
	*/
	
	/*
	char cumle[50];
	int kelimesayisi=0,harfsayisi=0,i=0;
	puts("lutfen hesaplanacak olan stringi giriniz:");
	gets(cumle);
	while(cumle[i]!='\0'){
		if(cumle[i]==' '){
			kelimesayisi+=1;
			
		}
		harfsayisi+=1;
		i++;
	}
	kelimesayisi+=1;
	printf("girdiðiniz string %d adet harf içermektedir.\n",harfsayisi);
	printf("girdiðiniz string %d adet kelime içermektedir.\n",kelimesayisi);
	*/
	
	char kullanicigirisi[20];
	char degisecekkarakter,degistirilecekkarakter;
	int i=0,karaktersayisi=0;
	puts("lutfen iþlem görecek stringi yazýnýz:");
	gets(kullanicigirisi);
	puts("hangi harfi degistirmek istiyorsunuz:");
	scanf("%c",&degisecekkarakter);
	puts("hangi harfi ile degistirmek istiyorsunuz:");
	fflush(stdin); //bufferý boþalttýk
	scanf("%c",&degistirilecekkarakter);
	
	while(kullanicigirisi[i]!='\0'){
		if(kullanicigirisi[i]==degisecekkarakter){
			karaktersayisi++;
			kullanicigirisi[i]=degistirilecekkarakter;
		}
		
		i++;
	}
	
	puts(kullanicigirisi);
	printf("%d adet %c karakteri , %c iel degistirildi.",karaktersayisi,degisecekkarakter,degistirilecekkarakter);
	
	
	return 0;
}









