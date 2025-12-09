#include<stdio.h>
#define MAX_STACK 5

typedef struct STACK{
	int top;
	
	int data[5];
}STACK;
STACK tumpuk;

void inisialisasi()
{
	tumpuk.top = -1;
}
int IsEmpty()
{
	if(tumpuk.top == -1)
		return 1;
	else
		return 0;
}
int IsFuly()
{
	if(tumpuk.top == MAX_STACK -1)
		return 1;
	else
		return 0;
}
void push(int d)
{
	tumpuk.top++;
	tumpuk.data[tumpuk.top]=d;
}
void pop()
{
	printf("Data Di Ambil Adalah = %d\n",
	tumpuk.data[tumpuk.top]);
	tumpuk.top--;
}
void tampil()
{
	for(int i = tumpuk.top; i>=0; i--)
	{
		printf("%5d",tumpuk.data[i]);
	}
}
void clear()
{
	tumpuk.top = -1;
}

int CariMaks()
{
	if(IsEmpty() == 1)
	{
		printf("Stack Masih Kosong");
		return -1;
	}
	
	int maks = tumpuk.data[0];
	
	for	(int i=1;	i<=tumpuk.top;	i++)
	{
	
		if(tumpuk.data[i]>maks)
		maks=tumpuk.data[i];
		else
		maks=maks;
	}
	return maks;
}

int CariMin()
{
	if(IsEmpty() == 1)
	{
		printf("Stack Masih Kosong");
		return -1;
	}
	
	int min = tumpuk.data[0];
	
	for	(int i=1;	i<=tumpuk.top;	i++)
	{
	
		if(tumpuk.data[i]<min)
		min=tumpuk.data[i];
		else
		min=min;
	}
	return min;
}

float CariRerata()
{
	if(IsEmpty() == 1)
	{
			printf("Stack Masih Kosong");
		return -1;
}
	else
	{
	int total = 0;
	int i;
	for(i=0; i<=tumpuk.top; i++)
	{
		total += tumpuk.data[i];
	
	}
	float rerata = (float)total/ (tumpuk.top +1);
	return rerata;  
  }
  
}

int main()
{
	int pilih,nilai,maks,i;
	int data[MAX_STACK];
	inisialisasi();
	do
	{
		printf("\nMENU:\n");
		printf("1.Push(Tambah Data)\n");
		printf("2.Pop(Hapus Data)\n");
		printf("3.Print(Tampilkan Data)\n");
		printf("4.Clear(Hapus Semua Data)\n");
		printf("5.Statistika Nilai\n");
		printf("6.Exit\n");
		printf("Pilihan Menu:\n");
		scanf("%d",&pilih);
		switch(pilih)
		{
			case 1:
				if(!IsFuly())
				{
					printf("Input Angka: \n");
					scanf("%d",&nilai);
					push(nilai);
				}
				else
				{
					printf("Stack Penuh\n");
				}
				break;
			case 2:
				if(!IsEmpty())
				{
					pop();
				}
				else
				{
					printf("Stack Kosong");
				}
				break;
			case 3:
				if(!IsEmpty())
				{
					tampil();
				}
				else
				{
					printf("Stack Kosong\n");
				}
				break;
			case 4:
				clear();
				printf("Stack telah Dikosongkan\n");
				break;
			
			
			case 5:
    	if (!IsEmpty()) 
		{
			printf("-------STATISTIKA NILAI---------\n");
        	printf("Nilai maksimum = %d\n", CariMaks());
       		printf("Nilai mainimum = %d\n", CariMin());
       		printf("Nilai Rata - Rata = %.2f\n", CariRerata());
       		printf("--------------------------------\n");
       		
    	} 
		else 
		{
        printf("Stack kosong\n");
    	}
    break;

			break;
			
			case 6:
				printf("Terima Kasih");
				break;
				
			default:
				printf("Pilihan Tidak Ada");
		}
	}while(pilih !=6);	
	return 0;	
}
