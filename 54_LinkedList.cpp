#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct{ 
    char name [20];
    int age;
}Data;

typedef struct node{
    Data data;
    struct node *next;
}Node;

// Node *create_node(char name[], int age){
//     Node *new_node = (Node *) malloc (sizeof(Node));
//     strcpy(new_node->name, name);
//     new_node->age = age;
//     new_node->next = NULL;
//     return new_node;
// }
// void insert_first(Node **head, char name[], int age){
//         Node *new_node = create_node((name, age));
//         new_node->next = *head;
//     *head = new_node;
// }
// void print_node(Node *head){
//         Node *curr = head;
//         while(curr != NULL){
//                 printf("age %d, name %s\n", curr->age, curr->name);
//                 curr = curr->next;
//             }
//         }

Node *create_node(Data data){
    Node *new_node = (Node *) malloc (sizeof(Node));
    new_node->data = data;
    new_node->next = NULL;//supaya terakhir selalu null, yang pertama & tengah di isi
    return new_node;
}
void insert_first(Node **head, Node **tail ,Data data){
    Node *new_node = create_node(data);
    new_node->next = *head;//new, setelah new, old new
    if(*head == NULL){// locate tail
        *tail = new_node;
    }
    *head = new_node;// now jadi heaad baru
}
void append_node(Node **head, Node **tail, Data data){
    Node *new_node = create_node(data);
    if(*head == NULL){// ini ngisi data di head biar selanjutnya ada track record pertaamanya
        *head = new_node;
    }
    (*tail)->next = new_node;// last +1 = new last
    *tail = new_node;
}
void print_node(Node *head){
    Node *curr = head;
    while(curr != NULL){
        printf("age %d, name %s\n", curr->data.age, curr->data.name);
        curr = curr->next;
    }
}
bool delete_node_head(Node **head, Data *deleted_data){
    if(*head != NULL){//ada 2 bintang 1 dari bawah 1 dari function, yang dari bawah kalo pake gausah 0 bintang
        //kalo atas, buat ngubah data pointer bawah harus pake bintang jadi 1 bintang
        *deleted_data= (*head)->data;//deleted data mau isi jadi harus pake bintang, tanpa bintang pointer, alamaat-
        Node *curr = *head;
        *head = (*head)->next;
        free(curr);
        return true;
    }
    return false;
}
bool delete_node_tail(Node **head, Node **tail, Data *deleted_data){
    *deleted_data= (*tail)->data;
    Node *curr = *head;

    while(curr != NULL && curr->next != NULL && curr->next->next != NULL){
        curr = curr->next;
    }
    
    if(curr == NULL){// data kosong
        return false;
    }
    else if(curr->next == NULL){//kalo 1 
        *head = NULL;
        *tail = NULL;
    }
    else{//curr->next->next, Kalo ada 2
        //LOKASI TAIL CURR->NEXT
        *tail = curr;
        curr = curr->next;
        (*tail)->next = NULL;
    }
    free(curr);  
    return true;
}
Node *search_node(Node *head, int index){
    Node *curr = head;
    int counter = 0;
    while(curr != NULL){
        if(index == counter){
            return curr;
        }
        curr = curr->next;
        counter++;
    }
    return NULL;
}
bool insert_by_index(Node **head, Node **tail, int index, Data data){
    Node *curr = *head;
    Node *new_node = create_node(data);
    Node *prev = NULL;
    int counter  = 0;
    while(curr != NULL){
        if(index == counter){
            if(prev == NULL){
                insert_first(head, tail, data);
            }
            else{
                new_node->next = curr;
                prev->next = new_node;
            }
            return true;
        }
        prev = curr;
        curr = curr->next;
        counter++;
    }
    if(curr == NULL && counter != 0 && index == counter){
        append_node(head, tail, data);
        return true;
    }
    return false;
}
bool delete_by_index(Node **head, Node **tail, int index, Data *data){
    Node *curr = *head;
    Node *prev = NULL;
    int counter = 0;
    while(curr != NULL){
        if(counter == index){
            if(index == 0){//first only
                if(curr->next != NULL){//next ada masih, pindahin
                    *head = curr->next;
                }
                else{//next null, kalo data cuman 1
                    *head = NULL;
                    *tail = NULL;
                }
            }
            else if(curr->next == NULL){//menunjuk tail, tapi index != 0
                prev->next = NULL;
                *tail = prev;
            }
            else{
                prev->next = curr->next;
            }
            *data = curr->data;
            free(curr);
            return true;
        }
        prev = curr;
        curr = curr->next;
        counter++;
    }
    return false;
}
void swap (Data *a, Data *b){
	Data temp;
	temp = *a;
	*a = *b;
	*b = temp;
}
void selection_sort(Node *head, bool is_ascending){
    Node *curr = head;
    int counter = 0;
    while(curr != NULL && curr->next != NULL){
        Node *lowest = curr;//CURRENT
        Node *curr2 = curr->next;//CURRENT+1
        while(curr2 != NULL){
			int comp_res = strcmpi(lowest->data.name, curr2->data.name);
			if(is_ascending){
				if(comp_res > 0){
					lowest = curr2;
				}
				else if(comp_res == 0){
					if(strcmp(lowest->data.name, curr2->data.name)>0){
						lowest = curr2;
					}
				}
			}
			else{// highest = curr descending
				if(strcmpi(lowest->data.name, curr2->data.name)<0){
					lowest = curr2;
				}
				else if(comp_res == 0){
					if(strcmp(lowest->data.name, curr2->data.name)<0){
						lowest = curr2;
					}
				}
			}
           curr2 = curr2->next;// j++
		}
		swap(&lowest->data, &curr->data);//swap real data dg true data
        curr = curr->next;// i++
	}
	
}
int main (){
    Node *head = NULL;//alamat data pertama, next alamat data berikutnya
    Node *tail = NULL;

    Data new_data1 = {"Andi", 20};
    insert_first(&head, &tail, new_data1);
    Data new_data2 = {"Budi", 19};
    insert_first(&head, &tail, new_data2);
    Data new_data3 = {"Cacing", 18};
    insert_first(&head, &tail, new_data3);
    Data new_data4 = {"Dasar", 17};
    append_node(&head, &tail, new_data4);
    Data new_data5 = {"Gugul", 16};
    append_node(&head, &tail, new_data5);
    Data new_data6 = {"Tukbaw", 15};
    append_node(&head, &tail, new_data6);
    Data new_data7 = {"Meong", 14};
    append_node(&head, &tail, new_data7);
    // char name [20];
    // strcpy(name, "Andi");
    // insert_first(&head, "Budi", 19);
    // insert_first(&head, "Cacing", 18);
    
    Data deleted;
    Data deleted2;
    bool is_valid;
    bool is_valid2;
    is_valid = delete_node_head(&head, &deleted);
    is_valid2 = delete_node_tail(&head, &tail, &deleted2);

    print_node(head);
    puts("");
    puts("");
    is_valid ? printf("Deleted data name:%s\nage: %d", deleted.name, deleted.age) : printf("is not valid");
    puts("");
    puts("");
    is_valid2 ? printf("Deleted data name:%s\nage: %d", deleted2.name, deleted2.age) : printf("is not valid");
  
    int index;
    printf("\nMasukkan index yang di cari: ");
    scanf("%d", &index);
    Node *res = search_node(head, index);
    if(res != NULL){
        printf("\nDitemukan data name:%s\nage: %d", res->data.name, res->data.age);
    }
    else{
        printf("\nTidak ditemukan");
    }
    
    puts("\n Akan menambahkan jawa pada index..");
    Data new_data8 = {"Jawa", 13};
    bool is_true;
    is_true = insert_by_index(&head, &tail, index, new_data8);
    if(is_true){
        puts("\nSudah ditambahkan");
    }
    else{
        puts("\nTidak bisa");
    }
    puts("\n\nBaru");
    print_node(head);

    int index2;
    printf("\nMasukkan yang ingin dihilangkan: ");
    scanf("%d", &index2);
    Data new_data9;
    bool is_true2;
    is_true2 = delete_by_index(&head, &tail, index2, &new_data9);
    if(is_true2){
        puts("\nSudah dihapus");
        printf("\nDihapus data name:%s\nage: %d\n", new_data9.name, new_data9.age);
    }
    else{
        puts("\nTidak bisa");
    }
    puts("\n\nBaru");
    print_node(head);
    
    puts("\nSorted node by string");
    Node *curr = head;
    int ct = 1;

    selection_sort(head, false);
    puts("\n\nBaru");
    print_node(head);

    while(head != NULL){
        delete_node_head(&head, &deleted);
    }

    return 0;
 }

