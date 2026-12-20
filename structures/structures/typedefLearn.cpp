# include <stdio.h>
# include <stdlib.h>

// typedef mevcut olana takma bir isim atama gibi dusunebiliriz.

typedef int i; // mesela burada artik diyoruz ki int artik i olarak cagrilabilir.
typedef char names[30]; // burada da artik her isim olusturmada 30 karakter oldugunu belirtmeye gerek kalmadan kullnamaya devam edebiliri.z

// typedefin en cok kullanilan alanlarindan bir tanesi de structlar icindir.
typedef struct {
	char name[30];
	int age;
} person;

int main()
{
	i x, y; // burada da int tipinda x ve y degiskenleri tanimlanmis oldu.
	names isim1 = "Nebi"; // name artik burda char[30]

	person kisi1 = {"MrC",21};
	return 0;
}

