#include <stdio.h>
#include <limits.h>
#include <ctype.h> // karakter iþlemleri için  fonksiyonlarýn olduðu kütüphane
#include <stdlib.h> // random fonksiyonu bunun içinde
#include <math.h> 
#define pi 3.14
#include <time.h> //zamansal fonksiyonlar rand ile baðlantýlý 

int main(int argc, char **argv){

	/*
	int sayi,sayi2;
	srand(time(NULL)); //random fonksiyonun her seferinde farklý deðerler üretmesini saðlar
	sayi=rand()%100;
	sayi2=rand()%100;
	
	printf("birinci sayi: %d , ikinci sayi: %d \n",sayi,sayi2);
	if(sayi<sayi2){
		
		printf("%d degeri %d degerinden kucuktur.",sayi,sayi2);
	}
	else if(sayi==sayi2){
		printf("%d degeri %d degerine esittir.",sayi,sayi2);
	}
	else{
		printf("%d degeri %d degerinden buyuktur.",sayi,sayi2);
		
	}

	*/
	/*
	int sayi;
	srand(time(NULL));
	sayi=rand()%1000;
	printf("olusturulan sayi: %d \n",sayi);
	if(sayi%2==0){
		printf(" %d sayisi cift sayidir.\n",sayi);
	}
	else{
		printf("%d sayisi tek sayidir.\n",sayi);
	}
	
	*/
	/*
	int sayi,sayi2;
	float sonuc;
	char ch;
	printf("lutfen sýrasýyla iki adet giriniz:");
	scanf("%d%d",&sayi,&sayi2);
	printf("lutfen yapmak istediginiz islemi giriniz(+,-,*,/):");
	fflush(stdin);// bufferý temizlemek için
	scanf("%c",&ch);
	if(ch=='+'){
		sonuc=sayi+sayi2;
		printf("toplama sonucu:%.2f\n",sonuc);
	}
	else if(ch=='-'){
		sonuc=sayi-sayi2;
		printf("cýkarma sonucu:%.2f\n",sonuc);
		
	}
	else if(ch=='*'){
		sonuc=sayi*sayi2;
		printf("carpma sonucu:%.2f\n",sonuc);
		
	}
	else if(ch=='/'){
		sonuc=sayi/sayi2;
		printf("bolme sonucu:%.2f\n",sonuc);
		
	}
	else{
		printf("yanlýs bir tuslama yaptiniz.");
	}
	
	
*/
/*	
	int sayi=5;//caseleri tetikleyecek deger
	switch(sayi){ //tetikleyecek durum
	case 0 :
	printf("0\n");
	break;

	case 1 :
	printf("1\n");
	break;

	case 2 :
	printf("2\n");
	break;
	
		case 3 :
	printf("3\n");
	break;
	
	default:
		printf("yanlis bir deger girdiniz\n");
	}
	
*/	
/*	
	int sayi1,sayi2,sonuc=0;
	char islem;
	printf("lutfen gireceginiz ifadeyi(sayi/iþlem/sayi þeklinde giriniz):");
	fflush(stdin);
	scanf("%d%c%d",&sayi1,&islem,&sayi2);
	
	switch(islem){
		case '+':
			sonuc=sayi1+sayi2;
			break;
		case '-':
			sonuc=sayi1-sayi2;
			break;
		case '*':
			sonuc=sayi1*sayi2;
			break;
		case '/':
			sonuc=sayi1/sayi2;
			break;
		case '%':
			sonuc=sayi1%sayi2;
			break;
		default:
			printf("yanlis bir tuslama yaptiniz\n");
			
	}
	printf("girdiginiz sayilara göre sonuc:%d",sonuc);
	
	*/
	
	
	///ÖDEV SORULARI
	//islower
	/*
	char ch;
	
	printf("lutfen bir karakter giriniz:");
	ch=getchar();//tek bir karakter degeri alýr scanf komutunun tek bir karakter için kullanýlan hali 
	if(ch>='a'&&ch<='z'){
		printf("kucuk bir harftir.\n");
	}
	else{
		printf("kucuk harf degildir\n");
	}

	char ch;
	
	printf("lutfen bir karakter giriniz:");
	ch=getchar();//tek bir karakter degeri alýr 
	if((ch>='A'&&ch<='Z') || (ch>=97&&ch<=122)){
		printf("harftir.\n");
	}
	else{
		printf("harf degildir\n");
	}
	
	
	
	//tolower
	
		char ch;
	
	printf("lutfen bir karakter giriniz:");
	ch=getchar();//tek bir karakter degeri alýr
	if(ch>='A'&&ch<='Z'){
		ch+=32;
		putchar(ch);// ch karakterini yazdýrmak için printf komutunun tek karakter yazdýrmak için kullanýlan hali
		
	}
	else{
		printf("girilen karakter buyuk harf degildirr.\n");
	}
	
	
	int sayi; //rastgele uretilecek sayi
	srand(time(NULL));//HER SEFERÝNDE FARKLI SAYI
	sayi=rand()%10000;
	printf("uretilen sayi:%d\n",sayi);
	
	if(sayi<10){
		printf("%d sayisi tek basamaklidir.",sayi);
	}
	else if(sayi<100){
		printf("%d sayisi iki basamaklidir.",sayi);
	}
	else if(sayi<1000){
		printf("%d sayisi uç basamaklidir.",sayi);
	}
	else if(sayi<10000){
		printf("%d sayisi dort basamaklidir.",sayi);
	}
	else if(sayi<100000){
		printf("%d sayisi bes basamaklidir.",sayi);
	}
	else{
		printf("sayi belirtilen aralýkta degildir.");
	}


// FÝYAT HESAPLAMA UYGULAMASI

	int fiyattutar,taksitmiktari;
	char kullanicicevabi;
	srand(time(NULL));
	fiyattutar=rand()%2000;
	printf("yaptiginiz alisveris tutari :%d TL\n",fiyattutar);
	printf("taksit ister misniz?(E-H):");
	kullanicicevabi=getchar();
	if(kullanicicevabi=='E'){
		printf("kac taksit istersiniz?(3-6-9):\n");
		scanf("%d",&taksitmiktari);
		switch(taksitmiktari){
			case 3:
			fiyattutar+=fiyattutar*0.03;
			printf("%d taksit uygulandý.\n",taksitmiktari);
			break;
			case 6:
			fiyattutar+=fiyattutar*0.06;
			printf("%d taksit uygulandý.\n",taksitmiktari);
			break;
			case 9:
			fiyattutar+=fiyattutar*0.09;
			printf("%d taksit uygulandý.\n",taksitmiktari);
			break;
			default:
			printf("girdiginiz miktarda taksit uygulanamadý.\n");
		}
	}
		else{
			
		printf("herhangi bir taksit uygulanmadý.\n");
		}
		printf("musteri kartiniz var mý?(E-H)\n");
		fflush(stdin);//bufferý temizleriz
		kullanicicevabi=getchar();
		
		if(kullanicicevabi=='E'){
			fiyattutar-=fiyattutar*0.05;
		
		}
		else{
			printf("herhangi bir indirim uygulanmadi.\n");
			
		}
		printf("total miktar:%d\n",fiyattutar);
	
	
	
	//4.soru üçgen oluþumu için x y z kenarý
	
	int x,y,z;
	printf("sirasiyla x y z kenar bilgilerini giriniz:");
	scanf("%d%d%d",&x,&y,&z);
	
	if(abs(y-z)<x&&x<(y+z)){
		if(abs(x-z)<y&&y<(x+z)){
			if(abs(x-y)<z&&z<(x+y)){
			printf("verilen olculere gore ucgen olusturulabilir");
			}
			else{
				printf("z kenarý engel");
			}
			
		}
		else{
				printf("y kenarý engel");
			}
	}
	else{
				printf("x kenarý engel");
			}
	
	*/
	
	#include<stdio.h> 
	int main()
	{ 
	int x=12,y=13,z=15; 
	int sonuc= ( x > y ) ? (( x > z ) ? x : z) : (( y > z ) ? y : z ); 
	printf("%d",sonuc); 
	return 0; 
	}
	
	/*//? : (Ternary Operator) nedir? C’de if-else’in kýsa yazýmýdýr.
	Söz dizimi:
	
	(koþul) ? (doðruysa) : (yanlýþsa)     ÖNEMLÝ BÝR OPERATÖR
	
	*/
	return 0;
}

