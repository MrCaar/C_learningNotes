# include <stdio.h>

// Structures in C
// Birbiri ile ayni yada farkli veri tiplerindeki verileri tek bir isim altinda toplamak icin kullanilir.
// Bir cok farkli veri tipinde degisken icerebilir.

// Bir yapinin ogesine erisim icin '.' operatoru kullanilir.
// Bir yapinin ogesine pointer ile erisim icin '->' operatoru kullanilir.

// call by value: Fonksiyonlara parametre olarak gonderilen degerler kopyalanir. Fonksiyon icinde yapilan degisiklikler disari yansimaz.
// call by reference: Fonksiyonlara parametre olarak gonderilen degerler kopyalanmaz. Fonksiyon icinde yapilan degisiklikler disari yansir.

// typedef anahtar kelimesi ile yapilar icin yeni bir veri tipi olusturulabilir. Bu sayede yapilar daha kolay kullanilabilir.
// typedef struct yapinin kullani sonrasinda struct anahtar kelimesi kullanilmadan yapilar olusturulabilir.


typedef struct  {
    float i;
    float j;
}vektor;

vektor topla(vektor v1, vektor v2)
{
    vektor sonuc;
    sonuc.i = v1.i + v2.i;
    sonuc.j = v1.j + v2.j;
    //printf("iki vektorun toplami: %f %.0f", sonuc.i, sonuc.j);
    return sonuc;
}

int main()
{
    vektor x = { 4,5 };
    vektor y = { 3,7 };

    vektor toplam = topla(x,y);
    printf("iki vektorun toplami: %.0f + %f\n", toplam.i, toplam.j);

    return 0;
}