#include<stdio.h>
#include<string.h>
#include<stdlib.h>

struct data{
	char restaurant_name[50];
	char city[50];
	int cost;
	char currency[50];
	int price_range;
	double rating;
	char rating_text[50];
	int votes;
};

//membaca data dari file
//menggunakan int agar bisa mereturn data
int baca_data(data customer[]){
	int i=0; //sebagai penghitung jumlah data (size)
	
	//Area Buffer
	
	FILE *fp = fopen ("restaurant.csv", "r");
	
	//validasi file
	if(fp == NULL){
		printf("Can't open file\n");
	} else {
		
		//untuk skip header dari sumber data
		fscanf(fp, "%*[^\n]\n");
		
		//membaca data dari file
		while (!feof(fp)){ //baca sampai akhir file
			fscanf(fp, "%[^,],%[^,],%d,%[^,],%d,%lf,%[^,],%d\n", customer[i].restaurant_name, customer[i].city, &customer[i].cost, customer[i].currency, &customer[i].price_range, &customer[i].rating, customer[i].rating_text, &customer[i].votes);
			
			//membersihkan karakter tersembunyi di string
			customer[i].restaurant_name[strcspn(customer[i].restaurant_name, "\r\n")] = 0;
    		customer[i].city[strcspn(customer[i].city, "\r\n")] = 0;
  			customer[i].currency[strcspn(customer[i].currency, "\r\n")] = 0;
    		customer[i].rating_text[strcspn(customer[i].rating_text, "\r\n")] = 0;
			
			i++;
		}
	}
	
	fclose(fp);
	
	return i;
}

//menampilkan data (untuk menu 1)
void display_data(data customer[], int size, int num_rows){
	
	//menampilkan header di terminal
	printf("%-25s %-18s %-15s %-20s %-12s %-9s %-13s %-7s\n", "Restaurant Name", "City", "Cost for two", "Currency", "Price range", "Rating", "Rating text", "Votes");
		
	//validasi apakah permintaan lebih dari size
	if (num_rows<=size){
		for (int i=0; i<num_rows; i++){
			//'-' supaya rata kiri, supaya rapi
			printf("%-25s %-18s %-15d %-20s %-12d %-9.1lf %-13s %-7d\n", customer[i].restaurant_name, customer[i].city, customer[i].cost, customer[i].currency, customer[i].price_range, customer[i].rating, customer[i].rating_text, customer[i].votes); 
		}
	} else  { //jika input melebihi ukuran data, tampilkan semua data
		for (int i=0; i<size; i++){
			//'-' supaya rata kiri, supaya rapi
			printf("%-25s %-18s %-15d %-20s %-12d %-9.1lf %-13s %-7d\n", customer[i].restaurant_name, customer[i].city, customer[i].cost, customer[i].currency, customer[i].price_range, customer[i].rating, customer[i].rating_text, customer[i].votes); 
		}
	}
}

//mencari data (untuk menu 2): tipe data char
void search_data_char(data customer[], int size, char column_name[], char targetChar[]){
	
	int found = 0;
	
	if (strcmp(column_name, "Restaurant Name")==0 || strcmp(column_name, "Restaurant name")==0){
		//validasi apakah target ditemukan
		for (int i=0; i<size; i++){
			if (strcmp(targetChar, customer[i].restaurant_name)==0){
				found = 1;
				break; 
			}
		} 
		
		if (found == 1){ //print jika target ditemukan
			//print header di terminal
			printf("\n");
			printf("%-25s %-18s %-15s %-20s %-12s %-9s %-13s %-7s\n", "Restaurant Name", "City", "Cost for two", "Currency", "Price range", "Rating", "Rating text", "Votes");
			for (int i=0; i<size; i++){
				if (strcmp(targetChar, customer[i].restaurant_name)==0){
					printf("%-25s %-18s %-15d %-20s %-12d %-9.1lf %-13s %-7d\n", customer[i].restaurant_name, customer[i].city, customer[i].cost, customer[i].currency, customer[i].price_range, customer[i].rating, customer[i].rating_text, customer[i].votes);
				}
			}
		} else { //jika tidak ditemukan
			printf("\n");
			printf("Data not found!\n");
		} 
	}
		
	else if (strcmp(column_name, "City")==0){
		//validasi apakah target ditemukan
		for (int i=0; i<size; i++){
			if (strcmp(targetChar, customer[i].city)==0){
				found = 1;
				break; 
			}
		} 
		
		if (found == 1){ //print jika target ditemukan
			//print header di terminal
			printf("\n");
			printf("%-25s %-18s %-15s %-20s %-12s %-9s %-13s %-7s\n", "Restaurant Name", "City", "Cost for two", "Currency", "Price range", "Rating", "Rating text", "Votes");
			for (int i=0; i<size; i++){
				if (strcmp(targetChar, customer[i].city)==0){
					printf("%-25s %-18s %-15d %-20s %-12d %-9.1lf %-13s %-7d\n", customer[i].restaurant_name, customer[i].city, customer[i].cost, customer[i].currency, customer[i].price_range, customer[i].rating, customer[i].rating_text, customer[i].votes);
				}
			}
		} else { //jika tidak ditemukan
			printf("\n");
			printf("Data not found!\n");
		} 
	}
		
	else if (strcmp(column_name, "Currency")==0){
		//validasi apakah target ditemukan
		for (int i=0; i<size; i++){
			if (strcmp(targetChar, customer[i].currency)==0){
				found = 1;
				break; 
			}
		} 
		
		if (found == 1){ //print jika target ditemukan
			//print header di terminal
			printf("\n");
			printf("%-25s %-18s %-15s %-20s %-12s %-9s %-13s %-7s\n", "Restaurant Name", "City", "Cost for two", "Currency", "Price range", "Rating", "Rating text", "Votes");
			for (int i=0; i<size; i++){
				if (strcmp(targetChar, customer[i].currency)==0){
					printf("%-25s %-18s %-15d %-20s %-12d %-9.1lf %-13s %-7d\n", customer[i].restaurant_name, customer[i].city, customer[i].cost, customer[i].currency, customer[i].price_range, customer[i].rating, customer[i].rating_text, customer[i].votes);
				}
			}
		} else { //jika tidak ditemukan
			printf("\n");
			printf("Data not found!\n");
		} 
	}
		
	else if (strcmp(column_name, "Rating text")==0){
		//validasi apakah target ditemukan
		for (int i=0; i<size; i++){
			if (strcmp(targetChar, customer[i].rating_text)==0){
				found = 1;
				break; 
			}
		} 
		
		if (found == 1){ //print jika target ditemukan
			//print header di terminal
			printf("\n");
			printf("%-25s %-18s %-15s %-20s %-12s %-9s %-13s %-7s\n", "Restaurant Name", "City", "Cost for two", "Currency", "Price range", "Rating", "Rating text", "Votes");
			for (int i=0; i<size; i++){
				if (strcmp(targetChar, customer[i].rating_text)==0){
					printf("%-25s %-18s %-15d %-20s %-12d %-9.1lf %-13s %-7d\n", customer[i].restaurant_name, customer[i].city, customer[i].cost, customer[i].currency, customer[i].price_range, customer[i].rating, customer[i].rating_text, customer[i].votes);
				}
			}
		} else { //jika tidak ditemukan
			printf("\n");
			printf("Data not found!\n");
		} 
	}
}

//mencari data (untuk menu 2): tipe data float
void search_data_float(data customer[], int size, char column_name[], double targetFloat){
	
	int found = 0;
		
	if (strcmp(column_name, "Rating")==0){
		//validasi apakah target ditemukan
		for (int i=0; i<size; i++){
			if (targetFloat == customer[i].rating) {
				found = 1;
				break; 
			}
		} 
		
		if (found == 1){ //print jika target ditemukan
			//print header di terminal
			printf("\n");
			printf("%-25s %-18s %-15s %-20s %-12s %-9s %-13s %-7s\n", "Restaurant Name", "City", "Cost for two", "Currency", "Price range", "Rating", "Rating text", "Votes");
			for (int i=0; i<size; i++){
				if (targetFloat == customer[i].rating){
					printf("%-25s %-18s %-15d %-20s %-12d %-9.1lf %-13s %-7d\n", customer[i].restaurant_name, customer[i].city, customer[i].cost, customer[i].currency, customer[i].price_range, customer[i].rating, customer[i].rating_text, customer[i].votes);
				}
			}
		} else { //jika tidak ditemukan
			printf("\n");
			printf("Data not found!\n");
		} 
	}
}

//mencari data (untuk menu 2): tipe data int
void search_data_int(data customer[], int size, char column_name[], int targetInt){
	
	int found = 0;
		
	if (strcmp(column_name, "Cost for two")==0){
		//validasi apakah target ditemukan
		for (int i=0; i<size; i++){
			if (targetInt == customer[i].cost) {
				found = 1;
				break; 
			} 
		} 
		
		if (found == 1){ //print jika target ditemukan
			//print header di terminal
			printf("\n");
			printf("%-25s %-18s %-15s %-20s %-12s %-9s %-13s %-7s\n", "Restaurant Name", "City", "Cost for two", "Currency", "Price range", "Rating", "Rating text", "Votes");
			for (int i=0; i<size; i++){
				if (targetInt == customer[i].cost){
					printf("%-25s %-18s %-15d %-20s %-12d %-9.1lf %-13s %-7d\n", customer[i].restaurant_name, customer[i].city, customer[i].cost, customer[i].currency, customer[i].price_range, customer[i].rating, customer[i].rating_text, customer[i].votes);
				}
			}
		} else { //jika tidak ditemukan
			printf("\n");
			printf("Data not found!\n");
		} 
	}
		
	else if (strcmp(column_name, "Price range")==0){
		//validasi apakah target ditemukan
		for (int i=0; i<size; i++){
			if (targetInt == customer[i].price_range) {
				found = 1;
				break; 
			}
		} 
		
		if (found == 1){ //print jika target ditemukan
			//print header di terminal
			printf("\n");
			printf("%-25s %-18s %-15s %-20s %-12s %-9s %-13s %-7s\n", "Restaurant Name", "City", "Cost for two", "Currency", "Price range", "Rating", "Rating text", "Votes");
			for (int i=0; i<size; i++){
				if (targetInt == customer[i].price_range){
					printf("%-25s %-18s %-15d %-20s %-12d %-9.1lf %-13s %-7d\n", customer[i].restaurant_name, customer[i].city, customer[i].cost, customer[i].currency, customer[i].price_range, customer[i].rating, customer[i].rating_text, customer[i].votes);
				}
			}
		} else { //jika tidak ditemukan
			printf("\n");
			printf("Data not found!\n");
		}
	}
		
	else if (strcmp(column_name, "Votes")==0){
		//validasi apakah target ditemukan
		for (int i=0; i<size; i++){
			if (targetInt == customer[i].votes) {
				found = 1;
				break; 
			}
		} 
		
		if (found == 1){ //print jika target ditemukan
			//print header di terminal
			printf("\n");
			printf("%-25s %-18s %-15s %-20s %-12s %-9s %-13s %-7s\n", "Restaurant Name", "City", "Cost for two", "Currency", "Price range", "Rating", "Rating text", "Votes");
			for (int i=0; i<size; i++){
				if (targetInt == customer[i].votes){
					printf("%-25s %-18s %-15d %-20s %-12d %-9.1lf %-13s %-7d\n", customer[i].restaurant_name, customer[i].city, customer[i].cost, customer[i].currency, customer[i].price_range, customer[i].rating, customer[i].rating_text, customer[i].votes);
				}
			}
		} else { //jika tidak ditemukan
			printf("\n");
			printf("Data not found!\n");
		}
	}
}

//mengurutkan data secara ascending (untuk menu 3)
void sort_data_asc(data customer[], int size, char column_name[]){
	
	//sorting pada kolom "Restaurant Name"
	if (strcmp(column_name, "Restaurant Name")==0 || strcmp(column_name, "Restaurant name")==0){
		for(int i=1; i<size; i++){
			for(int j=size-1; j>=i; j--){
				if(strcmp(customer[j].restaurant_name, customer[j-1].restaurant_name)<0){ 
					data temp = customer[j];
					customer[j] = customer[j-1];
					customer[j-1] = temp;
				}
			}
		}
	}
	
	//sorting pada kolom "City"
	if (strcmp(column_name, "City")==0){
		for(int i=1; i<size; i++){
			for(int j=size-1; j>=i; j--){
				if(strcmp(customer[j].city, customer[j-1].city)<0){ 
					data temp = customer[j];
					customer[j] = customer[j-1];
					customer[j-1] = temp;
				}
			}
		}
	}
	
	//sorting pada kolom "Cost for two"
	if (strcmp(column_name, "Cost for two")==0){
		for(int i=1; i<size; i++){
			for(int j=size-1; j>=i; j--){
				if(customer[j].cost < customer[j-1].cost){ 
					data temp = customer[j];
					customer[j] = customer[j-1];
					customer[j-1] = temp;
				}
			}
		}
	}
	
	//sorting pada kolom "Currency"
	if (strcmp(column_name, "Currency")==0){
		for(int i=1; i<size; i++){
			for(int j=size-1; j>=i; j--){
				if(strcmp(customer[j].currency, customer[j-1].currency)<0){ 
					data temp = customer[j];
					customer[j] = customer[j-1];
					customer[j-1] = temp;
				}
			}
		}
	}
	
	//sorting pada kolom "Price range"
	if (strcmp(column_name, "Price range")==0){
		for(int i=1; i<size; i++){
			for(int j=size-1; j>=i; j--){
				if(customer[j].price_range < customer[j-1].price_range){ 
					data temp = customer[j];
					customer[j] = customer[j-1];
					customer[j-1] = temp;
				}
			}
		}
	}
	
	//sorting pada kolom "Rating"
	if (strcmp(column_name, "Rating")==0){
		for(int i=1; i<size; i++){
			for(int j=size-1; j>=i; j--){
				if(customer[j].rating < customer[j-1].rating){ 
					data temp = customer[j];
					customer[j] = customer[j-1];
					customer[j-1] = temp;
				}
			}
		}
	}
	
	//sorting pada kolom "Rating text"
	if (strcmp(column_name, "Rating text")==0){
		for(int i=1; i<size; i++){
			for(int j=size-1; j>=i; j--){
				if(strcmp(customer[j].rating_text, customer[j-1].rating_text)<0){ 
					data temp = customer[j];
					customer[j] = customer[j-1];
					customer[j-1] = temp;
				}
			}
		}
	}
	
	//sorting pada kolom "Votes"
	if (strcmp(column_name, "Votes")==0){
		for(int i=1; i<size; i++){
			for(int j=size-1; j>=i; j--){
				if(customer[j].votes < customer[j-1].votes){ 
					data temp = customer[j];
					customer[j] = customer[j-1];
					customer[j-1] = temp;
				}
			}
		}
	}
}

//mengurutkan data secara descending (untuk menu 3)
void sort_data_desc(data customer[], int size, char column_name[]){
    
    //sorting pada kolom "Restaurant Name"
    if (strcmp(column_name, "Restaurant Name")==0 || strcmp(column_name, "Restaurant name")==0){
        for(int i=1; i<size; i++){
            for(int j=size-1; j>=i; j--){
                if(strcmp(customer[j].restaurant_name, customer[j-1].restaurant_name)>0){ 
                    data temp = customer[j];
                    customer[j] = customer[j-1];
                    customer[j-1] = temp;
                }
            }
        }
    }
    
    //sorting pada kolom "City"
    if (strcmp(column_name, "City")==0){
        for(int i=1; i<size; i++){
            for(int j=size-1; j>=i; j--){
                if(strcmp(customer[j].city, customer[j-1].city)>0){ 
                    data temp = customer[j];
                    customer[j] = customer[j-1];
                    customer[j-1] = temp;
                }
            }
        }
    }
    
    //sorting pada kolom "Cost for two"
    if (strcmp(column_name, "Cost for two")==0){
        for(int i=1; i<size; i++){
            for(int j=size-1; j>=i; j--){
                if(customer[j].cost > customer[j-1].cost){ 
                    data temp = customer[j];
                    customer[j] = customer[j-1];
                    customer[j-1] = temp;
                }
            }
        }
    }
    
    //sorting pada kolom "Currency"
    if (strcmp(column_name, "Currency")==0){
        for(int i=1; i<size; i++){
            for(int j=size-1; j>=i; j--){
                if(strcmp(customer[j].currency, customer[j-1].currency)>0){ 
                    data temp = customer[j];
                    customer[j] = customer[j-1];
                    customer[j-1] = temp;
                }
            }
        }
    }
    
    //sorting pada kolom "Price range"
    if (strcmp(column_name, "Price range")==0){
        for(int i=1; i<size; i++){
            for(int j=size-1; j>=i; j--){
                if(customer[j].price_range > customer[j-1].price_range){ 
                    data temp = customer[j];
                    customer[j] = customer[j-1];
                    customer[j-1] = temp;
                }
            }
        }
    }
    
    //sorting pada kolom "Rating"
    if (strcmp(column_name, "Rating")==0){
        for(int i=1; i<size; i++){
            for(int j=size-1; j>=i; j--){
                if(customer[j].rating > customer[j-1].rating){ 
                    data temp = customer[j];
                    customer[j] = customer[j-1];
                    customer[j-1] = temp;
                }
            }
        }
    }
    
    //sorting pada kolom "Rating text"
    if (strcmp(column_name, "Rating text")==0){
        for(int i=1; i<size; i++){
            for(int j=size-1; j>=i; j--){
                if(strcmp(customer[j].rating_text, customer[j-1].rating_text)>0){ 
                    data temp = customer[j];
                    customer[j] = customer[j-1];
                    customer[j-1] = temp;
                }
            }
        }
    }
    
    //sorting pada kolom "Votes"
    if (strcmp(column_name, "Votes")==0){
        for(int i=1; i<size; i++){
            for(int j=size-1; j>=i; j--){
                if(customer[j].votes > customer[j-1].votes){ 
                    data temp = customer[j];
                    customer[j] = customer[j-1];
                    customer[j-1] = temp;
                }
            }
        }
    }
}

//mengekspor data ke file tujuan (untuk menu 4)
void export_data (data customer[], int size, char file_name[]){

	FILE *fp = fopen (file_name, "w");
	
	//untuk validasi apakah file bisa dibuka
	if (fp == NULL ){
		printf("Can't open file\n");
	} else {
		fprintf(fp, "%s,%s,%s,%s,%s,%s,%s,%s\n", "Restaurant Name", "City", "Cost for two", "Currency", "Price range", "Rating", "Rating text", "Votes");
		for (int i=0; i<size; i++){
			fprintf(fp, "%s,%s,%d,%s,%d,%lf,%s,%d\n", customer[i].restaurant_name, customer[i].city, customer[i].cost, customer[i].currency, customer[i].price_range, customer[i].rating, customer[i].rating_text, customer[i].votes);
		}
	}
	
	fclose(fp);
}

int main (){
	
	//deklarasi struct
	data customer[7400];
	
	//menghitung jumlah data dari file
	int size = baca_data(customer);
	//	printf("size: %d\n", size); //sementara untuk cek size
	
	//variabel untuk pilihan menu sesuai input user
	int choice;
	
	do{
		//menampilkan menu di terminal
		printf("What do you want to do?\n");
		printf("1. Display data\n");
		printf("2. Search Data\n");
		printf("3. Sort Data\n");
		printf("4. Export Data\n");
		printf("5. Exit\n");
		
		//input pilihan
		printf("Your choice: ");
		scanf("%d", &choice); getchar();
		
		//menu 1 (menampilkan data)
		if (choice == 1){
			
			printf("Number of rows: ");
			int num_rows;
			scanf("%d", &num_rows); getchar();
			if (num_rows<=0){
				printf("\n");
				printf("Invalid! Please input positive number\n");
			} else{
				printf("\n");
				display_data(customer, size, num_rows);
			}
			
		} 
		
		//menu 2 (mencari data)
		else if (choice == 2){
			
			int statusChar = 0;
			int statusInt = 0;
			int statusFloat = 0;
			
			printf("Choose column: ");
			char column_name[60];
			scanf("%[^\n]", &column_name); getchar();
			
			//validasi nama kolom
			int invalid = 1;
			if (strcmp(column_name, "Restaurant Name")!=0 && strcmp(column_name, "Restaurant name")!=0 && strcmp(column_name, "City")!=0 && strcmp(column_name, "Cost for two")!=0 && strcmp(column_name, "Currency")!=0 && strcmp(column_name, "Price range")!=0 && strcmp(column_name, "Rating")!=0 && strcmp(column_name, "Rating text")!=0 && strcmp(column_name, "Votes")!=0){
				printf("\n");
				printf("Invalid column name!\n");
			} else { //valid
				invalid = 0;
				//validasi jenis target
				if (strcmp(column_name, "Restaurant Name")==0 || strcmp(column_name, "Restaurant name")==0 || strcmp(column_name, "City")==0 || strcmp(column_name, "Currency")==0 || strcmp(column_name, "Rating text")==0){
					statusChar = 1;
				} else if (strcmp(column_name, "Rating")==0){
					statusFloat = 1;
				} else {
					statusInt = 1;
				}
			}
			
			if (!invalid){ //program dilanjutkan hanya jika nama kolom valid
				printf("What data do you want to find? ");
				
				if (statusChar == 1){
					char targetChar[60];
					scanf("%[^\n]", &targetChar); getchar();
					search_data_char(customer, size, column_name, targetChar);
				}
				
				if (statusFloat == 1){
					double targetFloat;
					scanf("%lf", &targetFloat); getchar();
					search_data_float(customer, size, column_name, targetFloat);
				}
				
				if (statusInt == 1){
					int targetInt;
					scanf("%d", &targetInt); getchar();
					search_data_int(customer, size, column_name, targetInt);
				}
			}
		}
		
		//menu 3 (mengurutkan data)
		else if (choice == 3){
			
			printf("Choose column: ");
			char column_name[60];
			scanf("%[^\n]", &column_name); getchar();
			
			//validasi tipe data dari kolom yang dipilih
			int invalid = 1;
			int statusChar = 0;
			if (strcmp(column_name, "Restaurant Name")!=0 && strcmp(column_name, "Restaurant name")!=0 && strcmp(column_name, "City")!=0 && strcmp(column_name, "Cost for two")!=0 && strcmp(column_name, "Currency")!=0 && strcmp(column_name, "Price range")!=0 && strcmp(column_name, "Rating")!=0 && strcmp(column_name, "Rating text")!=0 && strcmp(column_name, "Votes")!=0){
				printf("\n");
				printf("Invalid column name!\n");
			} else { //valid
				invalid = 0;
			}
			
			if (!invalid){ //program dilanjutkan hanya jika nama kolom valid
				printf("Sort ascending (asc) or descending (desc)? ");
				char option[10];
				scanf("%s", &option); getchar();
				
				//supaya tidak case sensitive asc, Asc, ASC, dll terbaca semua
				if (_stricmp(option, "asc") == 0){
					sort_data_asc(customer, size, column_name);
					
					//validasi size, untuk mencegah crash atau print garbage
					int display_limit;
					if (size<10){
						display_limit = size;
					} else {
						display_limit = 10;
					}
				
					//menampilkan 10 dari data yang sudah diurutkan
					printf("\n");
					printf("%-25s %-18s %-15s %-20s %-12s %-9s %-13s %-7s\n", "Restaurant Name", "City", "Cost for two", "Currency", "Price range", "Rating", "Rating text", "Votes");
					for (int i=0; i<10; i++){
						//'-' supaya rata kiri, supaya rapi
						printf("%-25s %-18s %-15d %-20s %-12d %-9.1lf %-13s %-7d\n", customer[i].restaurant_name, customer[i].city, customer[i].cost, customer[i].currency, customer[i].price_range, customer[i].rating, customer[i].rating_text, customer[i].votes); 
					} 
				}
				else if (_stricmp(option, "desc") == 0){
					sort_data_desc(customer, size, column_name);
					
					//validasi size, untuk mencegah crash atau print garbage
					int display_limit;
					if (size<10){
						display_limit = size;
					} else {
						display_limit = 10;
					}
				
					//menampilkan 10 dari data yang sudah diurutkan
					printf("\n");
					printf("%-25s %-18s %-15s %-20s %-12s %-9s %-13s %-7s\n", "Restaurant Name", "City", "Cost for two", "Currency", "Price range", "Rating", "Rating text", "Votes");
					for (int i=0; i<10; i++){
						//'-' supaya rata kiri, supaya rapi
						printf("%-25s %-18s %-15d %-20s %-12d %-9.1lf %-13s %-7d\n", customer[i].restaurant_name, customer[i].city, customer[i].cost, customer[i].currency, customer[i].price_range, customer[i].rating, customer[i].rating_text, customer[i].votes); 
					}
				}	 
			
				else { //selain asc dan desc maka ada error message
					printf("\n");
					printf("ERROR! Please input asc/desc\n");
				}
			}
		}
		
		//menu 4 (export data)
		else if (choice == 4){
		
			printf("File name: ");
			char file_name[101];
			scanf("%[^\n]", &file_name); getchar();
			
			//validasi apakah input nama file sudah ada .csv atau tidak
			//kalau tidak ada, ditambahkan.csv
			if (strstr(file_name, ".csv")==NULL){ 
				strcat(file_name, ".csv"); //menambahkan .csv pada nama file
			} 
			
			export_data(customer, size, file_name);
		
			printf("Data successfully written to file %s!\n", file_name);
		}
		
		else if (choice == 5){
			break;
		}
	
		printf("\n");
		printf("PRESS ENTER TO CONTINUE\n");
		getchar(); //supaya layar dibersihkan waktu user tekan enter
		system("cls"); //untuk membersihkan tampilan, agar tidak menumpuk
	
	} while (choice!=5); //jika input nya 5 program berhenti
	
	return 0;
}
