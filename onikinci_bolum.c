#include <stdio.h>
#include <string.h>
#include <stdlib.h>


/*	struct ogrenci{
		char isim[20];
		char soyisim[30];	
		float ortalama;
	};// veri tipi tanýmýný yaptým

	int main(){

/*	int x; //deðiþken oluþturma(veri tipi : int degiþken ismi x)
	struct ogrenci ogr1={"ogun","birinci",3.74};
	struct ogrenci ogr2;
	
	strcpy(ogr2.isim,"duygu");// char cinsinden olduðu için atamalar eþitlik ile yapýlamaz
	strcpy(ogr2.soyisim,"keydal");
	ogr2.ortalama=3.70;
	
	printf("ogr1 degiskeninin ismi:%s\n",ogr1.isim);
	printf("ogr1 degiskeninin soyismi:%s\n",ogr1.soyisim);
	printf("ogr1 degiskeninin ortalamasi:%.2f\n",ogr1.ortalama);
	
	printf("\nogr2 degiskeninin ismi:%s\n",ogr2.isim);
	printf("ogr2 degiskeninin soyismi:%s\n",ogr2.soyisim);
	printf("ogr2 degiskeninin ortalamasi:%.2f\n",ogr2.ortalama);
*/

	//struct ogrenci ogrenciler[]={{"ogun","birinci",3.74},{"duygu","keydal",3.70},{"Yusuf","kocabiyik",3.87}};//
	/*
	printf("ogrencinin ismi:%s\n",ogrenciler[0].isim);
	printf("ogrencinin soyismi:%s\n",ogrenciler[0].soyisim);	
	printf("ogrencinin ortalamasi:%.2f\n",ogrenciler[0].ortalama);
	
	printf("\nogrencinin ismi:%s\n",ogrenciler[1].isim);
	printf("ogrencinin soyismi:%s\n",ogrenciler[1].soyisim);	
	printf("ogrencinin ortalamasi:%.2f\n",ogrenciler[1].ortalama);
	
	printf("\nogrencinin ismi:%s\n",ogrenciler[2].isim);
	printf("ogrencinin soyismi:%s\n",ogrenciler[2].soyisim);	
	printf("ogrencinin ortalamasi:%.2f\n",ogrenciler[2].ortalama);
*/	

/*	
	struct ogrenci ogrenciler[3];
	int i;
	for(i=0;i<3;i++){ //bilgi alma kismi
	puts("lutfen ogrencinin adini giriniz:");
	scanf("%s",&ogrenciler[i].isim);
	puts("lutfen ogrencinin soyadini giriniz:");
	scanf("%s",&ogrenciler[i].soyisim);
	puts("lutfen ogrencinin ortalamasini giriniz:");
	scanf("%f",&ogrenciler[i].ortalama);
	
	}
	
	for(i=0;i<3;i++){ //bilgi alma kismi
	printf("%d. ogrencinin adi-soyadi: %s %s ve ortalamasi: %.2f\n",i+1,ogrenciler[i].isim,ogrenciler[i].soyisim,ogrenciler[i].ortalama);
		
	}
*/

	//struct ogrenci ogr={"ogun","birinci",3.74};
/*	
	struct ogrenci ogr;
	struct ogrenci *ogrptr;
	ogrptr=&ogr;
*/
/*	
	strcpy((*ogrptr).isim,"yusuf");
	strcpy((*ogrptr).soyisim,"kocabiyik");
	(*ogrptr).ortalama=3.74;
*/	
	// ÖNEMLÝ                 //(ogrptr*).isim  ÝKÝSÝ DE AYNI ÞEY
	                          //ogrptr->isim
	
/*	strcpy(ogrptr->isim,"ogun");
	strcpy(ogrptr->soyisim,"birinci");
	ogrptr->ortalama=3.78;
	
	
	
	printf("adresi:%#X\n",ogrptr);
	printf("ogrencinin ismi:%s\n",(*ogrptr).isim);
	printf("ogrencinin soyismi:%s\n",(*ogrptr).soyisim);
	printf("ogrencinin ortalamasi:%.2f\n",(*ogrptr).ortalama);
*/

/*
	int elemansayisi,i;
	printf("lutfen ogrenci sayisini giriniz:");
	scanf("%d",&elemansayisi);
	struct ogrenci *ogrptr;//mallocndan dönen baþlangic adresini tutar
	ogrptr=(struct ogrenci*)malloc(sizeof(struct ogrenci)*elemansayisi);
	//dizinin baslangýc adresini tutacak 
	
	for(i=0;i<elemansayisi;i++){
		puts("ogrencinin adini giriniz:");
		scanf("%s",ogrptr[i].isim);
		puts("ogrencinin soyadini giriniz:");
		scanf("%s",ogrptr[i].soyisim);
		puts("ogrencinin ortalamasini giriniz:");
		scanf("%f",&ogrptr[i].ortalama);
	}
	
	for(i=0;i<elemansayisi;i++){
		printf("ogrencinin ismi:%s\n",ogrptr[i].isim);
		printf("ogrencinin ismi:%s\n",ogrptr[i].soyisim);
		printf("ogrencinin ortalamasi:%.2f\n",ogrptr[i].ortalama);
	}
	
	free(ogrptr);
	
*/
	
//	return 0;	
	//}


/*

	typedef struct ogrenci{
		char isim[20];
		char soyisim[30];	
		float ortalama;
	} ogrenci;

		void bilgilerioku(ogrenci *ogrptr){
		
		puts("lutfen ogrencinin adini giriniz:");
		scanf("%s",&ogrptr->isim);
		puts("lutfen ogrencinin soyadini giriniz:");
		scanf("%s",&ogrptr->soyisim);
		puts("lutfen ortalamasini giriniz:");
		scanf("%f",&ogrptr->ortalama);
	}
	
	void bilgileriyazdir(ogrenci *ogrptr){
		printf("ogrencinin adi:%s\n",ogrptr->isim);
		printf("ogrencinin soyadi:%s\n",ogrptr->soyisim);
		printf("ogrencinin ortlamasi:%.2f\n",ogrptr->ortalama);
	
	}
	
	void ogrencibilgisidegistir(ogrenci *ogr,ogrenci *ogr2){
		
		ogrenci geciciogrenci;
		strcpy(geciciogrenci.isim,ogr->isim);
		strcpy(geciciogrenci.soyisim,ogr->soyisim);
		geciciogrenci.ortalama=ogr->ortalama;
		
		strcpy(ogr->isim,ogr2->isim);
		strcpy(ogr->soyisim,ogr2->soyisim);
		ogr->ortalama=ogr2->ortalama;	
		
		strcpy(ogr2->isim,geciciogrenci.isim);
		strcpy(ogr2->soyisim,geciciogrenci.soyisim);
		ogr2->ortalama=geciciogrenci.ortalama;
		
	}

int main(int argc,char **argv){
	
	ogrenci ogr;
	ogrenci ogr2;
	bilgilerioku(&ogr);
	bilgilerioku(&ogr2);
	puts("\nbirinci ogrenci bilgileri:\n");
	bilgileriyazdir(&ogr);
	puts("\nikinci ogrenci bilgileri:\n");
	bilgileriyazdir(&ogr2);
	
	ogrencibilgisidegistir(&ogr,&ogr2);
	puts("\nbirinci ogrenci bilgileri:\n");
	bilgileriyazdir(&ogr);
	puts("\nikinci ogrenci bilgileri:\n");
	bilgileriyazdir(&ogr2);
	
	
	
	return 0;
}
*/
	/*
	//ENUMERATÝON KISMI
	typedef enum{
		pzt=1,sali=2,crs=3,prs=4,cuma=5,cts=6,pzr=7
	}haftaningunleri;
	
	
	typedef enum{
		acemi=1,ortaseviye=2,ileriseviye=3,prof=4
	}oyunseviyeleri;
	
	int main(){
		haftaningunleri gunler; //degiþken
		
		puts("lutfen haftanin günlerine karsilik 1-7 arasi bir sayi giriniz:");
		
	scanf("%d",&gunler);
		
		switch(gunler){
			case pzt:
			case sali:
			case crs:
			case prs:
			case cuma:
			printf("haftaici");
			break;
			case cts:
			case pzr:
			printf("haftasonu");
			break;
			default:
				printf("hatali bir tuslama yaptiniz.");
		}
		
		
		oyunseviyeleri seviyeler;
		puts("\nlutfen oyundaki level karsiligini giriniz:");
		scanf("%d",&seviyeler);
		if(seviyeler==acemi){
			printf("bu gorevi almaya hakkiniz yoktur.");
			}
		else if(seviyeler==ortaseviye || seviyeler==ileriseviye){
			printf("bu gorevi alabilirsiniz.");
			
		}
		else if(seviyeler==prof){
		
			printf("bu gorevi almaniz zaman kaybidir.");
		}
		else{
			printf("hatali bir giris yaptiniz");
		
		
	}
	return 0;
}
*/
 
 ////////SAAT ÇEVÝRME /////////
 /*
 	typedef struct{
 		int saat;
 		int dakika;
 		double saniye; //saniye + ondalýklý kýsým
	 }saatbilgileri;
	
	saatbilgileri saatiayir(double kullanicisaati){
		saatbilgileri donusturulensaat;
		int tamsayikismi=(int)kullanicisaati;
		double ondaliklikismi=kullanicisaati-tamsayikismi;
		
		donusturulensaat.saat=tamsayikismi/3600;
		donusturulensaat.dakika=(tamsayikismi%3600)/60;
		donusturulensaat.saniye=(tamsayikismi%3600)%60+ondaliklikismi;
		
		return donusturulensaat;
	}
	
	
	int main(void){
		double kullanicigirisi;
		saatbilgileri kullanicisaati;
		
		printf("lutfen gireceginiz saat degerini saniye biciminde giriniz:");
		scanf("%lf",&kullanicigirisi);
		
		kullanicisaati=saatiayir(kullanicigirisi);
		printf("%d:%d:%.2lf",kullanicisaati.saat,kullanicisaati.dakika,kullanicisaati.saniye);
		
	}	
*/

////////////ELEMENT SORGULAMA//////////
/*
typedef struct{
	char sembol[3];
	char tamadi[20];
	int atomnumarasi;
}element;
	
	void bilgilerigoster(element elementlistesi[],char *sembol,int elementsayisi){
		int i;
		int bulundumu=0;
		for(i=0;i<elementsayisi;i++){
			if(strcmp(elementlistesi[i].sembol,sembol)==0){
				printf("sembol:%s\n",elementlistesi[i].sembol);
				printf("tam adi:%s\n",elementlistesi[i].tamadi);
				printf("atom numarasi:%d\n",elementlistesi[i].atomnumarasi);
				bulundumu=1;
				break;
			}
		}
		if(!bulundumu){
			printf("aradiginiz element listede bulunamadi.");
		}
	}
	
	int main(){
		element elementlistesi[]={{"He","helyum",2},{"H","Hidrojen",1},{"B","Bor",5},{"F","Flor",9},{"N","Azot",7}};
		char kullaniciarama[5];
	while(1){
		printf("lutfen yazdirmak istediginiz elementin sembolunu giriniz(Cýkýs icin Q tuslayiniz):");
		scanf("%s",&kullaniciarama);
		if(strcmp(kullaniciarama,"Q")==0){
			break;
		}
		bilgilerigoster(elementlistesi,kullaniciarama,5);
	}

	return 0;
	}
*/


////////////////////////ÜRÜN BÝLGÝSÝ EKLEME-OKUMA/////////////////

/*
typedef struct{
	int ID;
	double fiyatbilgisi;
	char urunadibilgisi[20];
}urunbilgileri;
	
	void listeyeurunekle(urunbilgileri urunlistesi[],int urunID,double urunfiyat,char *urunadi){
		int bosyer=0; //dongu için
		while(1){
			if(urunlistesi[bosyer].ID==0){ //burasý boþ buraya yazabilirim
			urunlistesi[bosyer].ID=urunID;
			urunlistesi[bosyer].fiyatbilgisi=urunfiyat;
			strcpy(urunlistesi[bosyer].urunadibilgisi,urunadi);
			break;
			}
			bosyer++;
		}
	}
	
	int urunbul(urunbilgileri urunlistesi[],int arananID,int urunsayisi){
		int i;
		
		for(i=0;i<urunsayisi;i++){
			if(urunlistesi[i].ID==arananID){
				return i; //bulduk ve indeksi i
			}
		}
		return -1;
	}
	
	void urunbilgisigoster(int urunID,urunbilgileri urunlistesi[],int urunsayisi){
		int urunindex;
		urunindex=urunbul(urunlistesi,urunID,urunsayisi);//bulundu ise index geldi yoksa -1 geldi
		if(urunindex!=-1){
			printf("urun ID:%d\n",urunlistesi[urunindex].ID);
			printf("urun fiyat:%.2f\n",urunlistesi[urunindex].fiyatbilgisi);
			printf("urun adi:%s\n",urunlistesi[urunindex].urunadibilgisi);		
		}
		else{
			puts("aradiginiz urun kayitli degildir.");
		}
	}
	
	
	int main(void){
		int urunsayisi,ID,i;
		urunbilgileri *urunlerlistesi;
		double urunfiyat;
		char urunadi[15];
		
		puts("lutfen kac adet urun girmek istediginizi giriniz:");
		scanf("%d",&urunsayisi);
		urunlerlistesi=(urunbilgileri*)calloc(urunsayisi,sizeof(urunbilgileri));//dinamik þekilde urun listesini oluþturuduk,
		
		
		for(i=0;i<urunsayisi;i++){
			puts("lutfen eklenecek urun ID bilgisini giriniz:");
			scanf("%d",&ID);
			puts("lutfen eklenecek urun fiyat bilgisini giriniz:");
			scanf("%lf",&urunfiyat);
			puts("lutfen eklenecek urun adi bilgisini giriniz:");
			scanf("%s",urunadi);
			
			listeyeurunekle(urunlerlistesi,ID,urunfiyat,urunadi); //kullanýcýdan alýnan urunler eklenir.
			
		}
		printf("lutfen gormek istediginiz urunun ID bilgisini giriniz:");
		scanf("%d",&ID);
		urunbilgisigoster(ID,urunlerlistesi,urunsayisi);
		
		return 0;
		
		}

*/

/////////////////DÝKDÖRTGEN ALAN HSAPLAMA//////////////////////////

/*
typedef struct{
	int x;
	int y;
}nokta;

typedef struct{
	nokta koordinat[4]; //N0-->x ve y belirlendi N1 -->x ve y belirlendi  N2 -->x ve y belirlendi N3 -->x ve y belirlendi
}dikdortgen;


int alanhesapla(dikdortgen hesaplanacakdortgen){
	
float xkenar,ykenar;
	xkenar=hesaplanacakdortgen.koordinat[1].x-hesaplanacakdortgen.koordinat[0].x;
	ykenar=hesaplanacakdortgen.koordinat[2].y-hesaplanacakdortgen.koordinat[0].y;
	return xkenar*ykenar;
}
/*	N2(x0,y1)    N3(x1,y1)
	 
	N0(x0,y0)    N1(x1,y0)

int main(){
	dikdortgen hesaplanacakdortgen; // degiþkeni oluþturduk
	int i; //dongu için
	for(i=0;i<4;i++){
		printf("lutfen N%d koordinati icin sirasiyla x ve y degerlerini giriniz:",i);
		scanf("%d%d",&hesaplanacakdortgen.koordinat[i].x,&hesaplanacakdortgen.koordinat[i].y);
	}
	
	float sonuc=alanhesapla(hesaplanacakdortgen);
	printf("girdiginiz x, y degerlerine karsilik alan:%.2f",sonuc);
	
}

*/
//ÖDEV SORULARI

/*
1.Soru-> Bir adet kompleks sayi yapýsý oluþturunuz, içinde gerçek ve sanal kýsmý olacak. Oluþturduðunuz bu yapýdan 2 adet deðiþken oluþturup bunlarýn
toplamýný hesaplayacak bir fonksiyon yazýp main kýsýmda sonucu bastýrýnýz.
	(3+4i)+(-8+12i)=-5+16i


2.Soru->Derste de benzerini yaptýðýmýz gibi bir adet saat yapýsý oluþturunuz, içinde saat dakika saniye deðiþkeleri bulunacak. Oluþturduðunuz bu
yapýdan 2 adet deðiþken oluþturup kullanýcýdan deðer okumasý yapýnýz. En son girilen 2 saatin farkýný hesaplayacak bir program yazýp sonucu 
bastýrýnýz.
				16:53:81
				13:21:32


3.Soru->Bir adet kitaplýk projesi yapmanýzý istiyorum,bir adet kitapBilgileri yapýsý oluþturunuz, yapýnýz içinde kitapAdi,kitapYazari,sayfaSayisi,
yayinEvi gibi bilgiler içersin. Main kýsýmda kullanýcýdan alacaðýnýz kitap sayýsýna göre bir dinamik array oluþturup kitaplarý orada saklayýn.
Kitap Ekle, Kitap Ara, Tum Kitaplarý goruntule fonksiyonlarý yazýnýz ve bunlarý main kýsýmda deneyiniz.


4.Soru->3.Soruda yaptýðýnýz kitaplýk projesindeki kitap ekle fonksiyonuna enum yapýsýný kullanarak bir kýsýtlama getirin.2 adet yetki olacak.
Eðer yetkiniz ogrenci ise kitap ekleme yapamayacaksýnýz, eðer ki yetkiniz calisan ise kitap ekleyebilirsiniz.


*/


///1.SORU KOMPLEX SAYI TOPLAMA//////////
/*
typedef struct{
	float gercekkisim;
	float sanalkisim;
}komplexsayi;

/*  POÝNTERSIZ ÇÖZÜM
komplexsayi sayitopla(komplexsayi sayi1,komplexsayi sayi2){
	komplexsayi sonuc;
	sonuc.gercekkisim=sayi1.gercekkisim+sayi2.gercekkisim;
	sonuc.sanalkisim=sayi1.sanalkisim+sayi2.sanalkisim;
	return sonuc;
}

int main(){
	komplexsayi sayi1;
	komplexsayi sayi2;
	komplexsayi sonuc;
	printf("lutfen girmek istediiginiz birinci sayinin sirasiyla gercek ve sanal kisimlerini giriniz:");
	scanf("%f%f",&sayi1.gercekkisim,&sayi1.sanalkisim);
	
	printf("lutfen girmek istediginiz ikinci sayinin sirasiyla gercek ve sanal kisimlerini giriniz:");
	scanf("%f%f",&sayi2.gercekkisim,&sayi2.sanalkisim);
	
	sonuc=sayitopla(sayi1,sayi2);
	printf("sonuc=%.1f %.1fi",sonuc.gercekkisim,sonuc.sanalkisim);
	
}
*/

//////POÝNTER ÝLE ÇÖZÜM//////
/*
void sayitopla(komplexsayi sayi1,komplexsayi sayi2,komplexsayi *sonuc){
	
	sonuc->gercekkisim=sayi1.gercekkisim+sayi2.gercekkisim;
	sonuc->sanalkisim=sayi1.sanalkisim+sayi2.sanalkisim;
	
}

int main(){
	komplexsayi sayi1;
	komplexsayi sayi2;
	komplexsayi sonuc;
	printf("lutfen girmek istediiginiz birinci sayinin sirasiyla gercek ve sanal kisimlerini giriniz:");
	scanf("%f%f",&sayi1.gercekkisim,&sayi1.sanalkisim);
	
	printf("lutfen girmek istediginiz ikinci sayinin sirasiyla gercek ve sanal kisimlerini giriniz:");
	scanf("%f%f",&sayi2.gercekkisim,&sayi2.sanalkisim);
	
	sayitopla(sayi1,sayi2,&sonuc);
	printf("sonuc=%.1f %.1fi",sonuc.gercekkisim,sonuc.sanalkisim);
	
}

*/

/////2. SORU SAAT FARKI HESAPLAMA////////

/*
typedef struct{
	int saat;
	int dakika;
	double saniye;
}saatbilgileri;

saatbilgileri saatbul(saatbilgileri saat1,saatbilgileri saat2){
	saatbilgileri sonuc;
	float totalsaat1,totalsaat2;
	totalsaat1=saat1.saat*3600+saat1.dakika*60+saat1.saniye;
	totalsaat2=saat2.saat*3600+saat2.dakika*60+saat2.saniye;
	
	if(totalsaat1>=totalsaat2){
		//15:25:45
		//13:35:55
		if(saat1.saniye<saat2.saniye){
			saat1.saniye+=60;
			saat1.dakika-=1;
		}
		if(saat1.dakika<saat2.dakika){
			saat1.dakika+=60;
			saat1.saat-=1;
		}
		//ARTIK ÝÞLEM YAPABÝLÝRÝZ.
		//14:84:105
		//13:35:55
		sonuc.saat=saat1.saat-saat2.saat;
	sonuc.dakika=saat1.dakika-saat2.dakika;
	sonuc.saniye=saat1.saniye-saat2.saniye;
			
	}
	else{
		//15:25:45
		//13:35:55
		if(saat2.saniye<saat1.saniye){
			saat2.saniye+=60;
			saat2.dakika-=1;
		}
		if(saat2.dakika<saat1.dakika){
			saat2.dakika+=60;
			saat2.saat-=1;
		}
		//ARTIK ÝÞLEM YAPABÝLÝRÝZ.
		//14:84:105
		//13:35:55
		sonuc.saat=saat2.saat-saat1.saat;
	sonuc.dakika=saat2.dakika-saat1.dakika;
	sonuc.saniye=saat2.saniye-saat1.saniye;	
		}
		
	
	return sonuc;
}
	
	

int main(){
		saatbilgileri saatfarki,saat1,saat2;
		
		printf("lutfen ilk saati saat:dakika:saniye seklinde giriniz:");
		scanf("%d:%d:%lf",&saat1.saat,&saat1.dakika,&saat1.saniye);
		printf("lutfen ikinci saati saat:dakika:saniye seklinde giriniz:");
		scanf("%d:%d:%lf",&saat2.saat,&saat2.dakika,&saat2.saniye);
		saatfarki=saatbul(saat1,saat2);
		printf("saat farki: %d:%d:%.1lf",saatfarki.saat,saatfarki.dakika,saatfarki.saniye);
		
		return 0;
}

*/


/////////3.SORU KÝTAPLIK PROJESÝ//////////

typedef struct{
	char kitapyazari[20];
	char kitapadi[20];
	char yayinevi[20];
	int sayfasayisi;
}kitapbilgileri;

typedef enum{
	ogrenci=1,calisan=2
}yetkiseviyeleri;


void kitapekle(kitapbilgileri *kitapdizisi,int kitapsayisi,yetkiseviyeleri yetki){
int i=0; // dongu için
	
	if(yetki==ogrenci){
		puts("uzgunuz.ekleme yetkisine sahip degilsiniz.");
		return;
	}
	while(1){
	
	if(i>kitapsayisi){ //kitaplik tamamen dolu ise
	puts("uzgunuz, daha fazla kitap eklenemez. Kitaplýk tamamen dolu\n");
	return;
	}
	
	if(kitapdizisi[i].sayfasayisi==0){//kitapligin o indeksi boþ,yazilabilir.
	printf("kitap adini giriniz:");
	scanf("%s",&kitapdizisi[i].kitapadi);
	printf("kitap yazarini giriniz:");
	scanf("%s",&kitapdizisi[i].kitapyazari);
	printf("kitap yayinevi giriniz:");
	scanf("%s",&kitapdizisi[i].yayinevi);
	printf("kitap sayfa sayisini giriniz:");
	scanf("%d",&kitapdizisi[i].sayfasayisi);
	return;
	}
	i++; ///bir sonraki indexten bos yer aramaya devam ediyoruz.

	}	
}

void kitapgoruntule(kitapbilgileri *kitapdizisi,int kitapsayisi){
	int i;
	for(i=0;i<kitapsayisi;i++){
		printf("kitap adi:%s\n",kitapdizisi[i].kitapadi);
		printf("kitap yazari:%s\n",kitapdizisi[i].kitapyazari);
		printf("kitap yayinevi:%s\n",kitapdizisi[i].yayinevi);
		printf("kitap sayfa sayisi:%d\n",kitapdizisi[i].sayfasayisi);
		printf("-------------------------------------------------\n");
	}
}

int kitapara(kitapbilgileri *kitapdizisi,char *kitapadi,int kitapsayisi){
	int i;
	for(i=0;i<kitapsayisi;i++){
		if(strcmp(kitapdizisi[i].kitapadi,kitapadi)==0){
		return i; //kitabý bulduðum index deðerini donduruyorum.
		}
	}
	return -1;
}
	
int main(){
	
	int kitapsayisi;
	kitapbilgileri *kitaplik;//dinamik þekilde oluþturacaðýmýz kitaplik
	char kullaniciistegi,kitapadi[20];
	yetkiseviyeleri kullaniciyetki;
	
	puts("lutfen kac adet kitap eklemek istediginizi giriniz:");
	scanf("%d",&kitapsayisi);
	
	kitaplik=(kitapbilgileri*)calloc(kitapsayisi,sizeof(kitapbilgileri));
	
	do{
		fflush(stdin);
		puts("kitap eklemek istiyorsaniz 'E', tum kitaplari guruntulemek istiyorsaniz 'G', arama yapmak istiyorsaniz 'A', cikis yapmak istiyorsaniz 'Q' harfini tuslayiniz.");
		kullaniciistegi=getchar();
		switch(kullaniciistegi){
			case 'E':
			puts("lutfen ogrenciyseniz 1, calisansaniz 2 tuslayiniz.");
			scanf("%d",&kullaniciyetki);
			kitapekle(kitaplik,kitapsayisi,kullaniciyetki);
			break;
			case 'A':
			puts("lutfen aramak istediginiz kitabin adini giriniz:");
			scanf("%s",&kitapadi);
			int kitapindex=kitapara(kitaplik,kitapadi,kitapsayisi);
			if(kitapindex==-1){
				printf("aradiginiz kitap bulunamadi!");
			}
			else{
				printf("aradiginiz kitap kitapligimizin %c-%d kisminde bulunmustur.",kitapadi[0],kitapindex+1);
			}
			break;
			case 'G':
			kitapgoruntule(kitaplik,kitapsayisi);
			break;
			case 'Q':
			printf("Cikis yapiliyor. Tesekkur ederiz.");
			break;	
			default:
			puts("Yanlis bir tuslama yaptiniz!");	
				
		}
	}while(kullaniciistegi!='Q');
		
	
}	
	
	



