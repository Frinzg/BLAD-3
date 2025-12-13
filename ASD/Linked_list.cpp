#include<stdio.h>
#include<stdlib.h>

typedef struct TNode
{
	int data;
	TNode *next;
}TNode;

TNode *head;

void awal()
{
	head=NULL;
}

int IsEmpty()
{
	return head==NULL;
}

void tambahdepan()
{
	TNode *baru = (TNode *)malloc(sizeof(TNode));
	printf("Masukan Data: ");
	scanf("%d",&baru->data);
	baru->next=NULL;
		
	if (IsEmpty()==1)
	{
		head=baru;
		head->next=NULL	;
	}	
	else
	{
		baru->next=head;
		head=baru;
	}
}

void tambahbelakang()
{
	TNode *bantu , *baru = (TNode *)malloc(sizeof(TNode));
	printf("Masukan Data: ");
	scanf("%d",&baru->data);
	baru->next=NULL;
	
	if (IsEmpty()==1)
	{
		head=baru;
		head->next=NULL;
	}
	else
	{
		bantu=head;
		while(bantu->next!=NULL)
		{
			bantu=bantu->next;
		}
		bantu->next=baru;
	}
}

void hapusdepan()
{
	TNode *hapus;
	int d;
	
	if (IsEmpty()==0)
	{
		if	(head->next!=NULL)
		{
		hapus=head;
		d=hapus->data;
		head=head->next;
		free(hapus);
		}
		else
		{
		d=head->data;
		free(head);
		head=NULL;
	}
		printf("%d Terhapus", d);
	}
	else
	{
	printf("Linked List Kosong");
   }
}

void hapusbelakang()
{
	TNode *hapus, *bantu;
    int d;

    if (!IsEmpty()) {
        if (head->next == NULL) 
		{ 
            d = head->data;
            free(head);
            head = NULL;
        } else {
            bantu = head;
            while (bantu->next->next != NULL) 
			{ 
                bantu = bantu->next;
            }
            hapus = bantu->next;
            d = hapus->data;
            free(hapus);
            bantu->next = NULL;
        }
        printf("%d Terhapus dari belakang\n", d);
    } else {
        printf("Linked List Kosong\n");
    }
}

void tampil() {
	int i=1;
    TNode *bantu = head;
    if (IsEmpty()) {
        printf("Linked List Kosong\n");
    } else {
        printf("Isi Linked List: ");
        while (bantu != NULL) {
            printf("\nData Ke %d\n Isi Data: %d \n",i, bantu->data);
            bantu = bantu->next;
        	i++;
        }
        printf("\n");
    }
}

main() {
    int pilih;
    awal();
    do {
        printf("\nMenu:\n1. Tambah Depan\n2. Tambah Belakang\n3. Hapus Depan\n4. hapus belakang\n5. tampilkan\n6. Keluar\n");
        printf("Pilih: ");
        scanf("%d", &pilih);

        switch (pilih) {
            case 1: tambahdepan(); break;
            case 2: tambahbelakang(); break;
            case 3: hapusdepan(); break;
            case 4: hapusbelakang(); break;
            case 5: tampil(); break;
            case 6: printf("Keluar...\n"); break;
            default: printf("Pilihan tidak valid\n");
        }
    } while (pilih != 6);


    return 0;
}