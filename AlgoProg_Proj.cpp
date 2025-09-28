#include<stdio.h>
#include<string.h>
#include<stdlib.h>

//struct declatarion + struct array
struct vaca{
	char location[30];
	char city[30];
	int price;
	int rooms;
	int bath;
	int carp;
	char type[20];
	char furn[20];
	
} hotel[4000];

//this is for the universal filesize that is constantly used
int fileSize = 0;

//to initially open the file
void openfile(){
	FILE *fp = fopen("file.csv","r");
	char none[1001];
	fscanf(fp,"%[^\n]",none);
	
	while(!feof(fp)){
		fscanf(fp,"%[^,],%[^,],%d,%d,%d,%d,%[^,],%[^\n]\n",&hotel[fileSize].location,&hotel[fileSize].city,&hotel[fileSize].price,&hotel[fileSize].rooms,&hotel[fileSize].bath,&hotel[fileSize].carp,&hotel[fileSize].type,&hotel[fileSize].furn);
		fileSize++;
	}
	fclose(fp);
}


//the merge for the ascending mergesort added extra if statements to sort certain selected columns
void mergeasc(vaca data[],vaca L[],vaca R[],int leftSize,int rightSize,char target[]){
	int l=0,r=0,i=0;
	
	if(strcmp(target,"Location") == 0){
		while(l<leftSize && r<rightSize){
		if(strcmp(L[l].location,R[r].location) < 0){
			data[i] = L[l];
			l++;
		}else{
			data[i] = R[r];
			r++;
		}
		
		i++;
		}
	}else if(strcmp(target,"City") == 0){
		while(l<leftSize && r<rightSize){
		if(strcmp(L[l].city,R[r].city) < 0){
			data[i] = L[l];
			l++;
		}else{
			data[i] = R[r];
			r++;
		}
		
		i++;
		}
	}else if(strcmp(target,"Price") == 0){
		while(l<leftSize && r<rightSize){
		if(L[l].price < R[r].price){
			data[i] = L[l];
			l++;
		}else{
			data[i] = R[r];
			r++;
		}
		
		i++;
		}
	}else if(strcmp(target,"Rooms") == 0){
		while(l<leftSize && r<rightSize){
		if(L[l].rooms < R[r].rooms){
			data[i] = L[l];
			l++;
		}else{
			data[i] = R[r];
			r++;
		}
		
		i++;
		}
	}else if(strcmp(target,"Bathroom") == 0){
		while(l<leftSize && r<rightSize){
		if(L[l].bath < R[r].bath){
			data[i] = L[l];
			l++;
		}else{
			data[i] = R[r];
			r++;
		}
		
		i++;
		}
	}else if(strcmp(target,"Carpark") == 0){
		while(l<leftSize && r<rightSize){
		if(L[l].carp < R[r].carp){
			data[i] = L[l];
			l++;
		}else{
			data[i] = R[r];
			r++;
		}
		
		i++;
		}
	}else if(strcmp(target,"Type") == 0){
		while(l<leftSize && r<rightSize){
		if(strcmp(L[l].type,R[r].type) < 0){
			data[i] = L[l];
			l++;
		}else{
			data[i] = R[r];
			r++;
		}
		
		i++;
		}
	}else if(strcmp(target,"Furnish") == 0){
		while(l<leftSize && r<rightSize){
		if(strcmp(L[l].furn,R[r].furn) < 0){
			data[i] = L[l];
			l++;
		}else{
			data[i] = R[r];
			r++;
		}
		
		i++;
		}
	}
	
	while(l<leftSize){
		data[i] = L[l];
		l++;
		i++;
	}
	while(r<rightSize){
		data[i] = R[r];
		r++;
		i++;
	}
}

//mergesort for the ascending option
void mergeSortasc(vaca data[],int n,char target[]){
	if(n<=1) return;
	int leftSize = n / 2;
	int rightSize = n - leftSize;
	
	vaca L[leftSize];
	vaca R[rightSize];
	
	for(int i=0;i<n;i++){
		if(i < leftSize){
			L[i] = data[i];
		}else{
			R[i-leftSize] = data[i];
		}
	}
	
	mergeSortasc(L,leftSize,target);
	mergeSortasc(R,rightSize,target);
	mergeasc(data,L,R,leftSize,rightSize,target);
}

//the merge for the descending sort added extra if statements to sort certain columns
void mergedsc(vaca data[],vaca L[],vaca R[],int leftSize,int rightSize,char target[]){
	int l=0,r=0,i=0;
	
	if(strcmp(target,"Location") == 0){
		while(l<leftSize && r<rightSize){
		if(strcmp(L[l].location,R[r].location) > 0){
			data[i] = L[l];
			l++;
		}else{
			data[i] = R[r];
			r++;
		}
		
		i++;
	}
	}else if(strcmp(target,"City") == 0){
		while(l<leftSize && r<rightSize){
		if(strcmp(L[l].city,R[r].city) > 0){
			data[i] = L[l];
			l++;
		}else{
			data[i] = R[r];
			r++;
		}
		
		i++;
	}
	}else if(strcmp(target,"Price") == 0){
		while(l<leftSize && r<rightSize){
		if(L[l].price > R[r].price){
			data[i] = L[l];
			l++;
		}else{
			data[i] = R[r];
			r++;
		}
		
		i++;
	}
	}else if(strcmp(target,"Rooms") == 0){
		while(l<leftSize && r<rightSize){
		if(L[l].rooms > R[r].rooms){
			data[i] = L[l];
			l++;
		}else{
			data[i] = R[r];
			r++;
		}
		
		i++;
	}
	}else if(strcmp(target,"Bathroom") == 0){
		while(l<leftSize && r<rightSize){
		if(L[l].bath > R[r].bath){
			data[i] = L[l];
			l++;
		}else{
			data[i] = R[r];
			r++;
		}
		
		i++;
	}
	}else if(strcmp(target,"Carpark") == 0){
		while(l<leftSize && r<rightSize){
		if(L[l].carp > R[r].carp){
			data[i] = L[l];
			l++;
		}else{
			data[i] = R[r];
			r++;
		}
		
		i++;
	}
	}else if(strcmp(target,"Type") == 0){
		while(l<leftSize && r<rightSize){
		if(strcmp(L[l].type,R[r].type) > 0){
			data[i] = L[l];
			l++;
		}else{
			data[i] = R[r];
			r++;
		}
		
		i++;
	}
	}else if(strcmp(target,"Furnish") == 0){
		while(l<leftSize && r<rightSize){
		if(strcmp(L[l].furn,R[r].furn) > 0){
			data[i] = L[l];
			l++;
		}else{
			data[i] = R[r];
			r++;
		}
		
		i++;
	}
	}
	
	while(l<leftSize){
		data[i] = L[l];
		l++;
		i++;
	}
	while(r<rightSize){
		data[i] = R[r];
		r++;
		i++;
	}
}

//mergesort for the descending option
void mergeSortdsc(vaca data[],int n,char target[]){
	if(n<=1) return;
	int leftSize = n / 2;
	int rightSize = n - leftSize;
	
	vaca L[leftSize];
	vaca R[rightSize];
	
	for(int i=0;i<n;i++){
		if(i < leftSize){
			L[i] = data[i];
		}else{
			R[i-leftSize] = data[i];
		}
	}
	
	mergeSortdsc(L,leftSize,target);
	mergeSortdsc(R,rightSize,target);
	mergedsc(data,L,R,leftSize,rightSize,target);
}


//to print out the data contents int the struct
void showdata1(int n){
	printf("Location                     City               Price        Rooms     Bathroom   Carpark        Type         Furnish\n");
	for(int i = 1 ; i < n; i++){
		if(i == 1 ){
				printf("%-25s %-19s  %-15d %-9d  %-8d  %-10d %-13s   %s\n",hotel[i].location,hotel[i].city,hotel[i].price,hotel[i].rooms,hotel[i].bath,hotel[i].carp,hotel[i].type,hotel[i].furn);
		}else{
				printf("%-25s %-20s %-15d %-10d %-9d %-10d %-15s %s\n",hotel[i].location,hotel[i].city,hotel[i].price,hotel[i].rooms,hotel[i].bath,hotel[i].carp,hotel[i].type,hotel[i].furn);
		}
	}
	
}

//to fix code anomaly?????(aesthethic purposes)
void showdata(int n){
	printf("Location                     City               Price        Rooms     Bathroom   Carpark        Type         Furnish\n");
	for(int i = 0 ; i < n; i++){
		if(i == 0 ){
				printf("%-25s %-19s  %-15d %-9d  %-8d  %-10d %-13s   %s\n",hotel[i].location,hotel[i].city,hotel[i].price,hotel[i].rooms,hotel[i].bath,hotel[i].carp,hotel[i].type,hotel[i].furn);
		}else{
				printf("%-25s %-20s %-15d %-10d %-9d %-10d %-15s %s\n",hotel[i].location,hotel[i].city,hotel[i].price,hotel[i].rooms,hotel[i].bath,hotel[i].carp,hotel[i].type,hotel[i].furn);
		}
	}
	
}

//print out the main menu when opening the program
void mainMenu(){
	puts("What do you want to do?");
	puts("1. Display data");
	puts("2. Search Data");
	puts("3. Sort Data");
	puts("4. Export Data");
	puts("5. Exit");	
	printf("Your choice: ");
}




//search function option i also added extra ifs to make the sorting algorithm search for spesific column
void search(){
	char col[101];
	char data[101];
	int index[101];

	
	printf("Choose column [Location | City | Price | Rooms | Bathroom | Carpark | Type | Furnish] : \n");
	scanf("%s",col);
	printf("What data do you want to find? ");
	scanf("%s",data);

	
	printf("Location                     City               Price        Rooms     Bathroom   Carpark        Type         Furnish\n");
	
	if(strcmp(col,"Location") == 0){
		
		for(int i = 0 ; i < fileSize ; i++){
			int c = 0;
			if(strcmp(hotel[i].location,data) == 0){
				c++;
				if(c == 0 ){
					printf("%-25s  %-19s  %-15d %-9d  %-8d  %-10d %-13s   %s\n",hotel[i].location,hotel[i].city,hotel[i].price,hotel[i].rooms,hotel[i].bath,hotel[i].carp,hotel[i].type,hotel[i].furn);
					
				}else{
					printf("%-25s %-20s %-15d %-10d %-9d %-10d %-15s %s\n",hotel[i].location,hotel[i].city,hotel[i].price,hotel[i].rooms,hotel[i].bath,hotel[i].carp,hotel[i].type,hotel[i].furn);
					
				}
			
		}
		}
	}else if(strcmp(col,"City") == 0){
		for(int i = 0 ; i < fileSize ; i++){
			if(strcmp(hotel[i].city,data) == 0){
				int c = 0;
				if(c == 0 ){
					printf("%-25s  %-19s  %-15d %-9d  %-8d  %-10d %-13s   %s\n",hotel[i].location,hotel[i].city,hotel[i].price,hotel[i].rooms,hotel[i].bath,hotel[i].carp,hotel[i].type,hotel[i].furn);
					c++;
				}else{
					printf("%-25s %-20s %-15d %-10d %-9d %-10d %-15s %s\n",hotel[i].location,hotel[i].city,hotel[i].price,hotel[i].rooms,hotel[i].bath,hotel[i].carp,hotel[i].type,hotel[i].furn);
				}
			}
		}	
	}else if(strcmp(col,"Price") == 0){
		for(int i = 0 ; i < fileSize ; i++){
			if(hotel[i].price == atoi(data)){
				int c = 0;
				if(c == 0 ){
					printf("%-25s  %-19s  %-15d %-9d  %-8d  %-10d %-13s   %s\n",hotel[i].location,hotel[i].city,hotel[i].price,hotel[i].rooms,hotel[i].bath,hotel[i].carp,hotel[i].type,hotel[i].furn);
					c++;
				}else{
					printf("%-25s %-20s %-15d %-10d %-9d %-10d %-15s %s\n",hotel[i].location,hotel[i].city,hotel[i].price,hotel[i].rooms,hotel[i].bath,hotel[i].carp,hotel[i].type,hotel[i].furn);
				}
			}
		}	
	}else if(strcmp(col,"Rooms") == 0){
		for(int i = 0 ; i < fileSize ; i++){
			if(hotel[i].rooms == atoi(data)){
				int c = 0;
				if(c == 0 ){
					printf("%-25s  %-19s  %-15d %-9d  %-8d  %-10d %-13s   %s\n",hotel[i].location,hotel[i].city,hotel[i].price,hotel[i].rooms,hotel[i].bath,hotel[i].carp,hotel[i].type,hotel[i].furn);
					c++;
				}else{
					printf("%-25s %-20s %-15d %-10d %-9d %-10d %-15s %s\n",hotel[i].location,hotel[i].city,hotel[i].price,hotel[i].rooms,hotel[i].bath,hotel[i].carp,hotel[i].type,hotel[i].furn);
				}
			}
		}	
	}else if(strcmp(col,"Bathroom") == 0){
		for(int i = 0 ; i < fileSize ; i++){
			if(hotel[i].bath == atoi(data)){
				int c = 0;
				if(c == 0 ){
					printf("%-25s  %-19s  %-15d %-9d  %-8d  %-10d %-13s   %s\n",hotel[i].location,hotel[i].city,hotel[i].price,hotel[i].rooms,hotel[i].bath,hotel[i].carp,hotel[i].type,hotel[i].furn);
					c++;
				}else{
					printf("%-25s %-20s %-15d %-10d %-9d %-10d %-15s %s\n",hotel[i].location,hotel[i].city,hotel[i].price,hotel[i].rooms,hotel[i].bath,hotel[i].carp,hotel[i].type,hotel[i].furn);
				}
			}
		}	
	}else if(strcmp(col,"Carpark") == 0){
		for(int i = 0 ; i < fileSize ; i++){
			if(hotel[i].carp == atoi(data)){
				int c = 0;
				if(c == 0 ){
					printf("%-25s  %-19s  %-15d %-9d  %-8d  %-10d %-13s   %s\n",hotel[i].location,hotel[i].city,hotel[i].price,hotel[i].rooms,hotel[i].bath,hotel[i].carp,hotel[i].type,hotel[i].furn);
					c++;
				}else{
					printf("%-25s %-20s %-15d %-10d %-9d %-10d %-15s %s\n",hotel[i].location,hotel[i].city,hotel[i].price,hotel[i].rooms,hotel[i].bath,hotel[i].carp,hotel[i].type,hotel[i].furn);
				}
			}
		}	
	}else if(strcmp(col,"Type") == 0){
		for(int i = 0 ; i < fileSize ; i++){
			if(strcmp(hotel[i].type,data) == 0){
				int c = 0;
				if(c == 0 ){
					printf("%-25s  %-19s  %-15d %-9d  %-8d  %-10d %-13s   %s\n",hotel[i].location,hotel[i].city,hotel[i].price,hotel[i].rooms,hotel[i].bath,hotel[i].carp,hotel[i].type,hotel[i].furn);
					c++;
				}else{
					printf("%-25s %-20s %-15d %-10d %-9d %-10d %-15s %s\n",hotel[i].location,hotel[i].city,hotel[i].price,hotel[i].rooms,hotel[i].bath,hotel[i].carp,hotel[i].type,hotel[i].furn);
				}
			}
		}	
	}else if(strcmp(col,"Furnish") == 0){
		for(int i = 0 ; i < fileSize ; i++){
			if(strcmp(hotel[i].furn,data) == 0){
				int c = 0;
				if(c == 0 ){
					printf("%-25s  %-19s  %-15d %-9d  %-8d  %-10d %-13s   %s\n",hotel[i].location,hotel[i].city,hotel[i].price,hotel[i].rooms,hotel[i].bath,hotel[i].carp,hotel[i].type,hotel[i].furn);
					c++;
				}else{
					printf("%-25s %-20s %-15d %-10d %-9d %-10d %-15s %s\n",hotel[i].location,hotel[i].city,hotel[i].price,hotel[i].rooms,hotel[i].bath,hotel[i].carp,hotel[i].type,hotel[i].furn);
				}
			}
		}	
	}else{
		puts("");
		puts("!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!");
		printf("Please enter the correct constraints!!\n");
		puts("!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!\n");
	}
	
}

//for the sort option
void sort(){
	
	char col[101];
	char a[101];
	
	printf("Choose column [Location | City | Price | Rooms | Bathroom | Carpark | Type | Furnish] : \n");
	scanf("%s",col);
	printf("Sort ascending or descending? [ asc | dsc ] : ");
	scanf("%s",a);
	if(strcmp(a,"asc") == 0 && (strcmp(col,"Location") == 0 || strcmp(col,"City") == 0 || strcmp(col,"Price") == 0 || strcmp(col,"Rooms") == 0 || strcmp(col,"Bathroom") == 0 || strcmp(col,"Carpark") == 0 || strcmp(col,"Type") == 0 || strcmp(col,"Furnish") == 0) ){
		mergeSortasc(hotel,fileSize,col);
		if(strcmp(col,"Location") == 0){
			showdata1(10);
		}else{
			showdata(10);
		}
	}else if(strcmp(a,"dsc") == 0 &&  (strcmp(col,"Location") == 0 || strcmp(col,"City") == 0 || strcmp(col,"Price") == 0 || strcmp(col,"Rooms") == 0 || strcmp(col,"Bathrooms") == 0 || strcmp(col,"Carpark") == 0 || strcmp(col,"Type") == 0 || strcmp(col,"Furnish") == 0)){
		mergeSortdsc(hotel,fileSize,col);
		if(strcmp(col,"Location") == 0){
			showdata1(10);
		}else{
			showdata(10);
		}
	}else{
		printf("Please input the correct constraints!!\n");
	}

	
}

//first option to display data
void display(){
	int size;
	printf("Number of rows: ");
	scanf("%d",&size);
	
	if(size >= fileSize){
		showdata1(fileSize);
	}else{
		showdata1(size);
	}
	
	
}


//filewriting function
void writeFile(){
	char str[1001];
	
	printf("File Name: [Inlclude the file type Ex: data.csv] \n");
	scanf("%s",str);
	
	FILE *fw;
	
	fw = fopen(str, "a");
	
	fprintf(fw, "Location                     City               Price        Rooms     Bathroom   Carpark        Type         Furnish\n");
	for (int i = 0; i < fileSize; i++)
	{
			if(i == 0 ){
				fprintf(fw,"%-25s  %-19s  %-15d %-9d  %-8d  %-10d %-13s   %s\n",hotel[i].location,hotel[i].city,hotel[i].price,hotel[i].rooms,hotel[i].bath,hotel[i].carp,hotel[i].type,hotel[i].furn);
		}else{
				fprintf(fw,"%-25s %-20s %-15d %-10d %-9d %-10d %-15s %s\n",hotel[i].location,hotel[i].city,hotel[i].price,hotel[i].rooms,hotel[i].bath,hotel[i].carp,hotel[i].type,hotel[i].furn);
		}
	}
	
	printf("Data successfully written to file %s!\n", str);
}



//entry point
int main(){
	
	openfile();
	
	int n=0;
	char a;

	while(n != 5){
		system("cls");
		mainMenu();
		scanf("%d",&n);
		if(n == 1){
			display();
			printf("Press ENTER to continue\n");
			getchar();
			getchar();
		}else if(n == 2){
			search();
			printf("Press ENTER to continue\n");
			getchar();
			getchar();
		}else if(n == 3){
			sort();
			printf("Press ENTER to continue\n");
			getchar();
			getchar();
		}else if(n == 4){
			writeFile();
			printf("Press ENTER to continue\n");
			getchar();
			getchar();
		}else if(n == 5){
			printf("Thank you for using this program :)\n");
		}else{
			printf("Please enter a valid input\n");
			printf("Press ENTER to continue\n");
			getchar();
			getchar();
			system("cls");
		}
	}
	
	return 0;
}
