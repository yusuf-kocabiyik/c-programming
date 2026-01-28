 #include <stdio.h>
#include <limits.h>
#include <ctype.h> // karakter iþlemleri için  fonksiyonlarýn olduðu kütüphane
#include <stdlib.h> // random fonksiyonu bunun içinde
#include <math.h> 
#define pi 3.14
#include <time.h> //zamansal fonksiyonlar rand ile baðlantýlý 

int main(int argc, char **argv){

	/*
	int i;//dongunun sayaci
	for(donguye ilk girdiðinde yapýlacak islem;dongu sartýmýz;her dongunun sonunda yapilacak islem){
		yapilacak islemler;
	}
	*/
	
	/*
	int i,j;//dongunun sayaci
	for(i=0;i<10;i++){
		for(j=0;j<10;j++){
		printf("merhaba  ");	
		}
	
		printf("\n",i);
	}
	
	
	
	int i,sayi,faktoriyel=1;
	printf("lütfen faktoriyeli hesaplanacak sayiyi giriniz:");
	scanf("%d",&sayi);
	
	for(i=2;i<=sayi;i++){
		faktoriyel*=i;
		
	}
	printf("%d!=%d",sayi,faktoriyel);
	
	*/
	
	//WHILE DONGUSU
/*	while(kosul){
			
	}
	
	int i=0; //dongunun sayacý
	while(1){
		i++;
		if(i==10){
			break; //break görüldüðü zaman döngü sonlanýr
		}
		if(i%2==0){
			continue; // continue görülüdüðnde alt satýrlar tamamen atlanýr, döngü baþa döner. o iterasyon sonlanýr.
		}
		printf("sayimiz : %d\n",i);
		
	}
	*/
	
	/*
	do{
		printf("sayimiz : %d\n",i);
		i++;
		
	}while(i<0);
	
	int sayi,gecicisayi,basamaksayisi=0;
	printf("lütfen bir sayi degeri giriniz:");
	scanf("%d",&sayi);
	gecicisayi=sayi;
	printf("sayinin tersi:");
	while(gecicisayi!=0){
		
		printf("%d",gecicisayi%10);
		gecicisayi/=10;
		basamaksayisi++;
	
	}
	printf("\n%d sayisi %d basamaklidir.",sayi,basamaksayisi);
	*/
	//ASAL SAYI SORGULAMA
	/*
	int sorgulanacaksayi,bolundumu=0,i;
	printf("lutfen sorgulanacak sayiyi giriniz:");
	scanf("%d",&sorgulanacaksayi);
	for(i=2;i<sorgulanacaksayi;i++){
		
		if(sorgulanacaksayi%i==0){
		bolundumu=1;
		break;
		}
		
	}
	if(bolundumu==1){
		printf("%d sayisi asal sayi degildir",sorgulanacaksayi);
		
	}
	else{
		printf("%d sayisi asal sayidir",sorgulanacaksayi);
	}
	
	*/
	// CUMLEDEK BOÞLUK SAYISI HESAPLAMA
	/*
	char ch;
	int bosluksayisi=0;
	printf("lütfen bosluks sayisini hesaplamak istediginiz cumleyi yaziniz:");
	
	do{
		ch=getchar();
		if(ch==' '){
		bosluksayisi++;
		}
		
	}while(ch!='\n');
	printf("cumlede %d adet bosluk vardir.",bosluksayisi);
	
	*/
	// SAYIYI BÝT DUZEYÝNE CEVÝRME ÖRNEÐÝ
	/*
	int sayi,gecicisayi,i=0;
	char bitArray[32];
	printf("lutfen bit duzeyine cevrilecek sayiyi giriniz:1");
	scanf("%d",&sayi);
	gecicisayi=sayi;
	
	while(gecicisayi!=0){
		if(gecicisayi%2==0){
			bitArray[i]='0';
		}
		else{ 
		bitArray[i]='1';
		}
		i++;
		gecicisayi/=2;
		
		}
	
	
	printf("sayinin bit duzeyi:");
		
	
	while(i>=0){
		printf("%c",bitArray[i]);
		i--;
	}
	
	

	*/
//ÖDEV SORULARI	
/*
	1.Soru->*               ******          ***********			    *1
			** 				*****			*********			   ***3
			***				****			*******				  *****5  
			****			***				*****			     *******7 
			*****			**				***	                *********9
			******          *   			*                  ***********11
	2.Soru->Þifre Sorgulama.Kullanýcýdan döngü içinde karakterler alýp þifre uygunluðu sorgulama(Boþluk sayma örneðinde yaptýðýmýz gibi.)
		-Büyük harf küçük harf kullanýlmasý gerek.
		-Sayý kullanýlmýþ olmasý gerek.
		-Þifrenin 8 karakterden uzun olmuþ olmasý gerek.
		-Þifrenin 16 karakterden kýsa olmasý gerek.
	3.Soru->Kullanýcýdan bir adet sayý alýnýp sayýnýn mükemmel sayý olup olmadýðý sorgulanacak.
		Mükemmel Sayý= Kendisi hariç bütün pozitif bölen sayýlarý topladýðýnýz zaman kendisini veren sayý!
			Örneðin 6 sayýsý: 3 +2 +1=6.
		NOT:Ekstra olarak, 1 ile 1000 arasýndaki tüm mükemmel sayýlarý yazdýrmaya çalýþabilirsiniz	
	4.Soru-> Kullanýcýdan bir deðer aralýðý alýp o aralýktaki tüm asal sayýlarý yazdýran program yapýnýz(Asal sayý sorgulamayý derste görmüþtük)
	5.Soru-> Girilen bir sayýnýn Armstrong sayýsý olup olmadýðýný sorgulayýn.
		Armstrong Sayý= Sayý basamaklarýnýn ayrý ayrý küpleri alýnýp toplandýðýnda kendisini veren sayý
		Örneðin 371 sayýsý: 3^3+7^3+1^3=371
		NOT:Ekstra olarak, 1 ile 1000 arasýndaki tüm Armstrong sayýlarýný yazdýrmaya çalýþabilirsiniz	
	6.Soru-> 3.Soruda yaptýðýmýz mükemmel sayý sorgusunu döngü þartý kullanmayýp sadece break ve continue ile yapýnýz.	

*/
//1.SORU		
/*	
	int piramitLimit,i,j;
	printf("Lutfen piramit limitini giriniz:");
	scanf("%d",&piramitLimit);
	
	for(i=1;i<=piramitLimit;i++){
		for(j=0;j<i;j++){
			printf("*");
		}
		printf("\n");
	}
	
	for(i=0;i<piramitLimit;i++){
		for(j=piramitLimit-i;j>0;j--){
			printf("*");
		}
		printf("\n");
	}
	
	for(i=0;i<piramitLimit;i+=2){
		for(j=piramitLimit-i;j>0;j--){
			printf("*");
		}
		printf("\n");
	}
	
	for(i=1;i<=piramitLimit;i+=2){
		for(j=0;j<(piramitLimit-i)/2;j++){
			printf(" ");
		}
		for(j=0;j<i;j++){
			printf("*");
		}
		for(j=0;j<(piramitLimit-i)/2;j++){
			printf(" ");
		}
		printf("\n");
	}
*/	
	
//ödev 2. soru

/*
	int kucukharfsorgu=0,buyukharfsorgu=0,sayisorgu=0,karaktersayisi=0;
	char ch;
	printf("lütfen bir þýfre giriniz:");
	do{
		ch=getchar();
		if(kucukharfsorgu==0){
			if(islower(ch)){
				kucukharfsorgu=1;
			}
		}
		if(buyukharfsorgu==0){
			if(isupper(ch)){
				buyukharfsorgu=1;
			}
		}
		
		if(sayisorgu==0){
			if(isdigit(ch)){
				sayisorgu=1;
			}
		}
		karaktersayisi++;
		
	}while(ch!='\n');
	
	if(kucukharfsorgu && buyukharfsorgu && sayisorgu && karaktersayisi<=16 && karaktersayisi>=8){
		printf("sifreniz kabul edilmistir");
	}
	else{
		printf("sifreniz kabul edilmemistir");
	}
*/
//3.SORU
/*	
	int sayi,toplam,i,j;
	/*printf("Lutfen sorgulanacak olan sayiyi giriniz:");
	scanf("%d",&sayi);
	for(i=1;i<sayi;i++){
		if(sayi%i==0){
			toplam+=i;
		}
	}
	if(toplam==sayi){
		printf("%d sayisi mukemmel bir sayidir.",sayi);
	}
	else{
		printf("%d sayisi mukemmel bir sayi degildir.",sayi);
	}
	for(i=2;i<=10000000000;i++){
		toplam=0;
		for(j=1;j<i;j++){
			if(i%j==0){
				toplam+=j;
			}
		}
		if(i==toplam){
			printf("%d sayisi mukemmel bir sayidir.\n",i);
		}	
	}
*/	
	//4.SORU
/*	
	int altLimit,ustLimit,bolunmeSorgusu;
	int i,j;
	
	printf("Lutfen alt ve ust limit bilgilerini giriniz:");
	scanf("%d%d",&altLimit,&ustLimit);
	
	for(i=altLimit;i<=ustLimit;i++){
		bolunmeSorgusu=0;
		for(j=2;j<i;j++){
			if(i%j==0){
				bolunmeSorgusu=1;
				break;//geriye kalani kontrol etmeye gerek yok.
			}
		}
		if(!bolunmeSorgusu){
			printf("%d ",i);
		}
	}
	
*/	
	//5.SORU
/*	
	int sayi,geciciSayi,toplam=0,basamak;
	int i;
	
	/*printf("Lutfen kontrol edilecek sayiyi giriniz:");
	scanf("%d",&sayi);
	geciciSayi=sayi;
	
	while(geciciSayi!=0){
		basamak=geciciSayi%10;//1,7,3
		toplam+=pow(basamak,3);//1+7^3+27
		geciciSayi/=10;
	}
	
	if(toplam==sayi){
		printf("%d sayisi bir Armstrong sayisidir.\n",sayi);
	}
	else{
		printf("%d sayisi bir Armstrong sayisi degildir.\n",sayi);
	}
	
	
	for(i=1;i<=1000;i++){
		geciciSayi=i;
		toplam=0;
		while(geciciSayi!=0){
			basamak=geciciSayi%10;
			toplam+=pow(basamak,3);
			geciciSayi/=10;	
		}
		if(i==toplam){
			printf("%d sayisi bir Armstrong sayisidir.\n",i);
		}	
	}
	
*/
//6.SORU  GÜZEL
	
	int sayi,i=1,toplam=0;
	
	printf("Lutfen sorgulanacak sayiyi giriniz:");
	scanf("%d",&sayi);
	//6,1 2 3 4 5
	while(1){
		if(i==sayi){
			break;
		}
		if(sayi%i==0){
			toplam+=i;
		}
		i++;	
	}
	
	if(toplam==sayi){
		printf("%d sayisi mukemmel bir sayidir.\n",sayi);
	}
	else{
		printf("%d sayisi mukemmel bir sayi degildir.\n",sayi);
	}
	


		
	
	return 0;
}


