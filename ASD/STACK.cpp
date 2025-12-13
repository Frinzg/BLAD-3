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
		printf("Data %d\n",tumpuk.data[i]);
	}
}
void clear()
{
	tumpuk.top = -1;
}

int jumlahData() {
    return tumpuk.top + 1;
}

int main()
{
	int pilih,nilai;
	inisialisasi();
	do
	{
		printf("MENU:\n");
		printf("1.Push\n");
		printf("2.Pop\n");
		printf("3.Print\n");
		printf("4.Clear\n");
		printf("5.Exit\n");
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
				printf("%d",jumlahData());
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
