#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define eleman_sayisi 15
#define topla +
#define carpma *

#define sayiKarsilastir(sayi1,sayi2) (sayi1)<(sayi2)?(sayi2):(sayi1)
#define kareHesapla(sayi) sayi*sayi 


#define TURKCE
/////////ÖN ÝÞLEMCÝ AÞAMASINDA YAPILANLAR/////////

/*
1. Kütüphaneler ve header dosyalarý koda entegre edilir.
2. Yorum satýrlarý kaldýrýlýr.
3. # ifadesiyle yazdýðýmýz sabit deðerlerin ve makrolarýn koda entegre edilmesi

*/

/*
int main(){
	printf("Dizinin eleman sayisi %d:\n",eleman_sayisi);
	
	printf("Sonuc:%d ",12 carpma 8);
	
	int x=15, y=20;
	if (x<y){
		printf("%d\n",y);
	}
	else{
		printf("%d",x);
	}
	printf("%d\n",(x)<(y)?(y):(x));
	//printf("%d",koþul?doðruysa_bu:yanlýþsa_bu) 
	
	printf("buyuk olan sayi:%d\n",sayiKarsilastir(5,7));
	printf("Sonuc:%d",kareHesapla(4));
	
}
*/
/*
int main(void){
    #undef TURKCE // tanýmlarý iptal eder
    
 	#ifdef TURKCE              // if defined  AYNI ÝÞE YARAR
	printf("Turkce tanimlanmistir");
	#else						//elif defined EKSTRA KOÞUL EKLEMEK ÝÇÝN KULLANILABÝLÝR
	printf("Turkce tanimlanmamistir");
	#endif
}
*/
int main(void){
	#ifndef TURKCE
	printf("Turkce tanimlanmistir");
	#else
	printf("Turkce tanimlanmamistir");
	#endif
}
 
