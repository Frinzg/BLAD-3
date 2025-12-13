#include<stdio.h>
#define MAX 8

typedef struct Queue
{
	int data[MAX];
	int head,tail;
}Queue;
Queue antrian;

void Create()
{
	antrian.head = antrian.tail = -1;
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
	if(antrian.tail == MAX-1)
		return 1;
	else
		return 0;
}

void Enqueue(int nilai)
{
	if(IsEmpty() == 1)
		{
			antrian.head = antrian.tail = 0;
			antrian.data[antrian.tail] = nilai;
			printf("%d Masuk\n",antrian.data[antrian.tail]);
		}
	else
		{
			if(IsFull() == 0)
			{
				antrian.tail++;
				antrian.data[antrian.tail] = nilai;
				printf("%d Masuk\n",antrian.data[antrian.tail]);
			}
		}
}

void Dequeue()
{
	if(IsEmpty() == 1)
	{
		printf("Antrian Kosong\n");
	}
	else
	{
		int e = antrian.data[antrian.head];
		antrian.head++;
		if(antrian.head > antrian.tail)
		{
			antrian.head = antrian.tail = -1;
		}
		printf("%d Terhapus\n",e);
	}
}

void Clear()
{
	antrian.head = antrian.tail = -1;
	printf("Data Telah terhapus\n"); 
}

void Tampil()
{
    if (IsEmpty()) {
        printf("Antrian Kosong\n");
    } else {
        printf("Isi Antrian: ");
        for (int i = antrian.head; i <= antrian.tail; i++) {
            printf("%d ", antrian.data[i]);
        }
        printf("\n");
    }
}


int main()
{
	int pilih,nilai;
	Create();
	do{
		printf("\nMenu:\n 1.Enqueue\n 2.Dequeue\n 3.Clear\n 4.Tampilkan\n 5.Keluar\n");
	printf("Pilih Menu:\n");
	scanf("%d",&pilih);
	
   switch (pilih) {
            case 1:
                printf("Masukkan nilai: ");
                scanf("%d", &nilai);
                Enqueue(nilai);
                break;

            case 2:
                Dequeue();
                break;

            case 3:
                Clear();
                break;
                
            case 4:
            	Tampil();
				break;
				
            case 5:
                printf("Keluar...\n");
                break;

            default:
                printf("Pilihan tidak valid!\n");
        }

    } while (pilih != 5);
	
	
} 