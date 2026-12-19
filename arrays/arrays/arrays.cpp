#include <stdio.h>
#include <string.h>

// Arrays in C
// Dizi indisi pozitif tam sayilardir. py'deki gibi -1 vs yok.
// Dizi boyutu dizinin tipi ve dizini boyutu carpimiyla bulunur.
// Dizilerde eger baslangic olarak default deger verilmezse, dizinin icindeki degerler rastgele olabilir.
// Dizideki ogelerden daha az bir deger atamasi yaparsak, dizinin geri kalan elemanlari 0 olur.

// Cok boyutlu dizilerde de tanimlama sekli su sekildedir: int dizi[3][4]; // 3 satir ve 4 sutunlu bir dizi tanimlar.
// Cok boyutlu dizilerde deger atamasi su sekilde yapilir: int dizi[3][4] = { {1,2,3,4}, {5,6,7,8}, {9,10,11,12} };
// Cok boyutlu dizilerde deger atamasi yaparken, eger tum degerler verilmezse, geri kalan degerler 0 olur.

// char dizilerinde son eleman \0 ile sonlandirilmis olmalidir. Aksi takdirde, dizinin sonu bilinmez ve program hatali calisir.
// 
// C'de dizilerdeki elemanlarin adresleri &dizi[0], &dizi[1] gibi elde edilebilir. Dizinin adi ise dizinin ilk elemaninin adresini verir. Yani dizi == &dizi[0] dogrudur.

// C'de char olarak bise tanimladiktan sonra direk atama yapmana izin vermiyor, bunun icin strcpy kullanmak gerekiyor.
// char dizi[10]; strcpy(dizi, "merhaba"); // dogru sekilde atama yapar. sayisal atamlardaki = operatoru char dizilerinde kullanilamaz.
// strcmp fonksiyonu ile iki char dizisi karsilastirilabilir. strcmp(dizi1, dizi2) fonksiyonu dizi1 ve dizi2'yi karsilastirir ve eger dizi1 < dizi2 ise negatif bir deger, eger dizi1 > dizi2 ise pozitif bir deger, eger dizi1 == dizi2 ise 0 degeri doner.
// dizinin uzunlugunu bulmak icin sayisal dizilerde sizeof(dizi)/sizeof(dizi[0]) kullanilir. 
// char dizilerinde ise strlen(dizi) kullanilir.
// strncat fonksiyonu ile iki char dizisi birlestirilebilir. strncat(dizi1, dizi2, n) fonksiyonu dizi2'nin ilk n karakterini dizi1'in sonuna ekler.
// strncpy fonksiyonu ile bir char dizisi digerine kopyalanabilir. strncpy(dizi1, dizi2, n) fonksiyonu dizi2'nin ilk n karakterini dizi1'e kopyalar.

int main()
{
	int sayilar[] = { 9,3,4,5,2,1,8,7,6 }; // Bu sekilde de dizi tanimlanabilir.

	// bubble sort
	
	int bubbleSortList[9];
//	strncpy(bubbleSortList, sayilar, sizeof(sayilar)/sizeof(sayilar[0])); 
// Bu sekilde de dizi kopyalanabilir. Ancak bu sekilde kopyalama yaparken dizinin boyutu kadar kopyalama yapilmasi gerekir. Aksi takdirde dizinin geri kalan elemanlari rastgele degerler alir.
// ama bu olmaz cunku burasi bir int dizisi ve strncpy char dizileri icin kullanilir.	
	for (int i = 0; i < 9; i++) {
		bubbleSortList[i] = sayilar[i];
	}

	for (int i = 0; i < 9; i++) {
		for (int j = 0; j < 8; j++) {
			if (bubbleSortList[j] > bubbleSortList[j + 1]) {
				int temp = bubbleSortList[j];
				bubbleSortList[j] = bubbleSortList[j + 1];
				bubbleSortList[j + 1] = temp;
			}
		}
	}
	printf("Bubble sorted:\n");
	for (int i = 0; i < 9; i++) {
		printf("%d", bubbleSortList[i]);
	}

	printf("\n----------------\n");
	
	// kendim sort

	int kendimSortList[9];
	for (int i = 0; i < 9; i++) {
		kendimSortList[i] = sayilar[i];
	}

	for (int i = 0; i < 9; i++) {
		for (int j = 0; j < 9; j++) {
			if (kendimSortList[i] < kendimSortList[j]) {
				int temp = kendimSortList[i];
				kendimSortList[i] = kendimSortList[j];
				kendimSortList[j] = temp;
			}
		}
	}
	printf("Self-sorted:\n");
	for (int i = 0; i < 9; i++) {
		printf("%d", kendimSortList[i]);
	}


}