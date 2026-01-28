#include <stdio.h>
#include <limits.h>
#include <ctype.h> // karakter iþlemleri için  fonksiyonlarýn olduðu kütüphane
#include <stdlib.h>
#include <math.h> 
#define pi 3.14
int main(int argc, char **argv){

/*
	
// ARÝTMETÝK OPERATÖRLER

 	int sayi=55,sayi2=2; 
 	printf("%d+%d=%d\n",sayi,sayi2,sayi+sayi2);
	printf("%d-%d=%d\n",sayi,sayi2,sayi-sayi2);
	printf("%d*%d=%d\n",sayi,sayi2,sayi*sayi2);
	printf("%d/%d=%d\n",sayi,sayi2,sayi/sayi2);
	printf("%d%%%d=%d\n",sayi,sayi2,sayi%sayi2);
	
	
	
	
	
	//atama operatörü ile kullaným
	int sonuc=1;
	sonuc*=4;
	sonuc*=3;
	sonuc*=2;
	printf("sonuc=%d\n",sonuc);
	
	int i=5;
	printf("i degeri:%d\n",++i); // önce arttýrma sonra yazdýrma
	printf("i degeri:%d\n",i++); //önce yazdýrma sonra arttýrma
	printf("i degeri:%d\n",i);
	
	//BÝT DÜZEYÝNDE ÝÞLEMLER
	
	int bitduzeyi=64;
	printf("sola kaydirilmis sonuc:%d\n",bitduzeyi<<1); // 2 ile çarpma anlamýna geliyor
	printf("saga kaydirilmis sonuc:%d\n",bitduzeyi>>1); // 2 e bolme anlamýna geliyor	
	
	---------------------------------------------------------
	
//MANTIKSAL ÝLÝÞKÝSEL OPERATÖRLER

	int sayi1=15, sayi2=25;
	printf("ilk sayi:%d, ikinci sayi:%d sorgu sonucu(0 veya 1):%d\n",sayi1,sayi2,sayi1>sayi2);
	printf("ilk sayi:%d, ikinci sayi:%d sorgu sonucu(0 veya 1):%d\n",sayi1,sayi2,sayi1==sayi2);
	printf("ilk sayi:%d, ikinci sayi:%d sorgu sonucu(0 veya 1):%d\n",sayi1,sayi2,sayi1>=sayi2);
	printf("ilk sayi:%d, ikinci sayi:%d sorgu sonucu(0 veya 1):%d\n",sayi1,sayi2,!(sayi1>sayi2));
	printf("ilk sayi:%d, ikinci sayi:%d sorgu sonucu(0 veya 1):%d\n",sayi1,sayi2,(sayi1==sayi2)&&(sayi1<sayi2));
	printf("ilk sayi:%d, ikinci sayi:%d sorgu sonucu(0 veya 1):%d\n",sayi1,sayi2,(sayi1==sayi2)||(sayi1<sayi2));

	//BÝT DÜZEYÝ MANTIKSAL OPERATÖRLER
	int bitduzeyi=64; //0100 0000
	int bitduzeyi2=32; //0010 0000
	printf("ve operatotu sonuc:%d\n",bitduzeyi&bitduzeyi2);
	printf("veya operatotu sonuc:%d\n",bitduzeyi|bitduzeyi2);
	
	
	
	//1. SORU
	int paramiktari;
	printf("lutfen para miktari giriniz:");
	scanf("%d",&paramiktari);//deðiþkenin adresine yaz.
	printf("%d adet 200 TL bulunmaktadir.\n",paramiktari/200);
	paramiktari%=200; //paramiktari=paramiktari%200  mod iþlemi
	printf("%d adet 100 TL bulunmaktadir.\n",paramiktari/100);
	paramiktari%=100;
	printf("%d adet 50 TL bulunmaktadir.\n",paramiktari/50);
	paramiktari%=50;
	printf("%d adet 20 TL bulunmaktadir.\n",paramiktari/20);
	paramiktari%=20;
	printf("%d adet 10 TL bulunmaktadir.\n",paramiktari/10);
	paramiktari%=10;
	printf("%d adet 1 TL bulunmaktadir.\n",paramiktari/1);
	
	
	
	//2. SORU
	int sayi, gecicisayi;
	printf("lutfen 3 basamakli tersi alinacak sayiyi giriniz:");
	scanf("%d",&sayi);
	gecicisayi=sayi;
	printf("%d",gecicisayi%10);
	gecicisayi/=10;// 12 yazdý
	printf("%d",gecicisayi%10);
	gecicisayi/=10; //1 yazdý
	printf("%d",gecicisayi%10);
	
	---------------------------------------
	*/ 
	//ÖDEV SORULARI
/*
	
	delta=b^2-4*a*c
	daire cevresi=2*pi*r
	daire alani=pi*r^2
	
	1.SORU->Kullanýcýdan a,b,c deðerleri alarak delta hesaplamasý ve deltanýn 0dan büyük mü küçük mü olduðunun sorgusunu yapan program yazýnýz.
	2.SORU->Kullanýcýdan vize,final notlarýný yüzdeleriyle birlikte alarak ortalama hesabý yapýnýz,dersin çan deðerine göre dersi geçiyorsa 1
	geçemiyorsa 0 yazdýrýnýz.
	3.SORU->Kullanýcýdan yarýçap alýp dairenin çevresini ve alanýný hesaplayýnýz.
	

	//1.SORU

	int a,b,c;
	float deltasonucu;
	printf("lutfen sirasiyla a,b,c degerlerini giriniz:");
	scanf("%d%d%d",&a,&b,&c);
	printf("girdiginiz degerler: %d, %d, %d\n",a,b,c);
	//delta sonucu= b^2-4*a*c;
	//deltaSonucu=pow(b,2)-4*a*c;
	deltasonucu=b*b-4*a*c;
	printf("deltasonucu:%.2f\n",deltasonucu);
	printf("delta karsýlastýrma sonucunuz:%d",deltasonucu>=0);
	
	
	//2. soru
	
	int vizenotu,finalnotu,vizeyuzdesi,candegeri=60;
	float ogrenciortalamasi;
	printf("lutfen sirasiyla vize notunuzu ve vize yuzdesini giriniz:");
	scanf("%d%d",&vizenotu,&vizeyuzdesi);
	printf("lutfen final notunuzu giriniz:");
	scanf("%d",&finalnotu);
	printf("vize notunuz:%d, yüzdesi:%d, final notunuz:%d, yüzdesi:%d\n",vizenotu,vizeyuzdesi,finalnotu,100-vizeyuzdesi);
	ogrenciortalamasi=(vizenotu*vizeyuzdesi+ finalnotu*(100-vizeyuzdesi))/100;
	printf("DERS ortalamaniz : %.2f\n",ogrenciortalamasi);
	printf("ders gecme durumunuz: %d",ogrenciortalamasi>=candegeri);
	
	*/
	
	//3.SORU
/*
	float yaricap,cevre,alan;
	printf("Lutfen bir yaricap degeri giriniz:");
	scanf("%f",&yaricap);
	printf("Girdiginiz yaricap degeri:%.2f\n",yaricap);
	cevre=2*pi*yaricap;
	alan=pi*pow(yaricap,2);
	printf("Cevre:%.2f Alan:%.2f",cevre,alan);
*/
	
	
	
	
	
	
	return 0;
}
