#include <stdio.h>
#include <string.h>
#define MAX 10

typedef struct Queue
{
	int data[MAX];
	float rata[MAX];
	char nama[50][50];
	int tail,head;
}Queue;
Queue antrian;

void Create()
{
	antrian.head=antrian.tail=-1;
}

int IsEmpty()
{
	if(antrian.tail == -1)
		return 1;
	else
		return 0;
}

int IsFull()
{
	if(antrian.tail == MAX - 1)
		return 1;
	else
		return 0;
}

void pasien(char a[],int b)
{
	if(IsEmpty() == 1)
	{
		antrian.tail = antrian.head = 0;
		strcpy(antrian.nama[antrian.tail],a);
		antrian.data[antrian.tail] = b;
		printf("Pasien %s Telah Terdaftar\n", antrian.nama[antrian.tail]);
		
	}
	else
	{
		if(IsFull() == 0)
		{
			antrian.tail++;
			strcpy(antrian.nama[antrian.tail],a);
			antrian.data[antrian.tail] = b;
			printf("Pasien %s Telah Terdaftar\n" , antrian.nama[antrian.tail]);
		}
	}
}

void panggil()
{
	if(IsEmpty() == 1)
	{
		printf("Antrian Masih Kosong\n");
 	}
	else 
	{
		printf("Memanggil Pasien: %s\n",antrian.nama[antrian.head]);
		antrian.head++;
		if(antrian.head > antrian.tail)
		{
			antrian.head = antrian.tail = -1;
		}
	}
}

void Kosongkan()
{
	antrian.head = antrian.tail = -1;
	printf("Antrian Telah Di Kosongkan\n");
}

void Tampil()
{
	if(IsEmpty() == 1)
	{
		printf("Antrian Masih Kosong\n");
	}
	else
	{
		printf("Antrian Hari Ini: \n");
		for(int i = antrian.head; i <= antrian.tail; i++)
		{
			printf("---------------------\n");
			printf("Nama: %s\n",antrian.nama[i]);
			printf("Usia: %d\n",antrian.data[i]);
		}
		printf("-----------------------\n");
		int total = antrian.tail - antrian.head + 1;
		printf("Total Antrian:%d \n",total);
	}
}

main()
{
	int pilih;
	int b;
	char a[50];
	
	Create();
	
	do{
		printf("\n--------Menu Antrian Rumah Sakit--------\n");
		printf("1. Tambah Pasien: \n");
		printf("2. Panggil Pasien: \n");
		printf("3. tampilkan antrian: \n");
		printf("4. Kosongkan antrian: \n");
		printf("PIlih Menu: \n");
		scanf("%d", &pilih);
		switch(pilih)
		{
			case 1:
				printf("Masukan Nama Pasien: ");
				getchar();
				fgets(a, sizeof(a), stdin);
				a[strcspn(a, "\n")] = '\0';
				
				printf("Masukan Usia: ");
				scanf("%d", &b);
				pasien(a,b);
				break;
				
			case 2:
				panggil();
				break;
			
			case 3:
				Tampil();
				break;
				
			case 4:
				Kosongkan();
				break;
		}
	} while(pilih !=4);
}
