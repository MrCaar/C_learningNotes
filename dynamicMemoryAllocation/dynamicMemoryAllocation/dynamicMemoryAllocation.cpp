#include <stdio.h>
#include <stdlib.h>

// yeni bellek alani tahsis etme veya fazlasini serbest birakmak icin kullanilir.
// dinamik veri yapilarinin olusturulmasi ve sonrasinda yonetilmesi dinamik bellek tahsisi gerektirir.

// max bellek ayirma miktari fiziksel bellek miktari veya sanal bellek sistemindeki kullanilabilir sanal bellek miktari kadar.
// bosta olan bellegi bir cok uygulama arasinda paylasilmasi gerektiginden tahsis edilebilecek bellek miktari sinirlidir.

// Dinamik Bellek Tahsisi
// malloc() free() sizeof()
// malloc fonksiyonu, argüman olarak tahsis edilecek bellek miktarını byte olarak alır ve geriye tahsis edilmiş belleğe void* tipinde bir işaretçi döndürür
// void* isaretci tipi butun isaretci tiplere atanabilen bir isaretci tipidir.
// malloc sizeof ile beraber kullanilir    
// malloc( adet * sizeof(tip) );
// tahsis yapilmaz ise geriye NULL doner.
// tahsis edilen alana baslangic atamasi yapilmaz.

// bu atamalrda sizeof ile beraber mallocun disinda da bi yine ayni tiple carpiyoruz.

// calloc ve realloc 
// calloc'ta tahsis edilen alana baslangic atamasi yapilir.
// calloc( adet, sizeof(tip) ) 

// atama yaptiktan sonra realloc ile adeti guncelleyebiliriz.
// ptr1= (char*) realloc( ptr1, 10*sizeof(char) );
// alan buyutuldugunde veriler koybolmaz ve buyuyen alana da baslangic atamasi yapilmaz.
// eger buyultulemez ise geriye null dondurulur.

int main()
{
    
}