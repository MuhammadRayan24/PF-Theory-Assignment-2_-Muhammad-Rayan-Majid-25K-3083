#include<stdio.h>
#define max_books 100
int addnewbook(int isbns[],char titles[][50],float prices[],int quantities[],int bookcount);
void processasale(int isbns[],int quantities[],int bookcount);
void lowstockreport(int isbns[],char titles[][50],float prices[],int quantities[],int bookcount);
int main()
{
	int isbns[max_books];
    char titles[max_books][50];
    float prices[max_books];
    int quantities[max_books];
    int bookcount=0 , choice;
    do
    {
    	printf("\n --Liberty Books Inventory--");
    	printf("\n1. Add a new book.");
    	printf("\n2. Process a sale.");
        printf("\n3. Generate Low-Stock Report.");
        printf("\n4. Exit the system.");
        printf("\nEnter Your Choice.");
        scanf("%d",&choice);
        switch(choice)
        {
        	case 1:
            bookcount=addnewbook(isbns,titles,prices,quantities,bookcount);
            break;
            case 2:
            processasale(isbns,quantities,bookcount);
            break;
            case 3:
            lowstockreport(isbns,titles,prices,quantities,bookcount);
            break;
            case 4:
            printf("\nExiting Program. Goodbye!");
            break;
            default:
            printf("\nInvalid Choice. Try Again!");
		}
	}
	while (choice!=4);
	return 0;
}
// add a new book
int addnewbook(int isbns[],char titles[][50],float prices[],int quantities[],int bookcount)
{
	if(bookcount>=max_books)
	{
		printf("\nInventory is full.");
		return bookcount;
	}
	int newisbn , duplicate=0;
	printf("\nEnter the ISBN: ");
	scanf("%d",&newisbn);
	for (int i=0; i<bookcount; i++)
	{
		if (isbns[i] == newisbn)
		{
			duplicate=1;
			break;
		}
	}
	if(duplicate)
	{
		printf("\nBook with same ISBN already exists.");
		return bookcount;
	}
	isbns[bookcount]=newisbn;
	printf("\n Enter Title: ");
	scanf(" %[^\n]", titles[bookcount]);
	printf("\n Enter Price: ");
	scanf("%f",&prices[bookcount]);
	printf("\n Enter Quantity: ");
	scanf("%d",&quantities[bookcount]);
	bookcount++;
	printf("\n Book added successfully!\n");
	return bookcount;
}
// process a sale
void processasale(int isbns[],int quantities[],int bookcount)
{
	int isbn , sold, found=-1;
	printf("\nEnter the ISBN to process a sale: ");
	scanf("%d",&isbn);
	for (int i=0; i<bookcount ;i++)
	{
		if(isbn==isbns[i])
		{
			found=i;
			break;
		}
	}
	if(found == -1)
	{
		printf("\n No book found!");
		return;
	}
	printf("\n Enter number of copies sold: ");
	scanf("%d", &sold);
	if(sold > quantities[found])
	{
		printf("\n Error! Insufficent Books.");
	}
	else
	{
		quantities[found]-=sold;
		printf("\nSale processed successfully. Remaining stock: %d\n", quantities[found]);
	}
}
//low stock report
void lowstockreport(int isbns[],char titles[][50],float prices[],int quantities[],int bookcount)
{
	int lowstock=0;
	printf("\n --Low Stock Report--");
	for (int i=0 ; i<bookcount ; i++)
	{
		if (quantities[i]<5)
		{
			printf("\nISBN: %d \n Title: %s \nPrice: %.2f \nQuantity: %d\n", isbns[i], titles[i], prices[i], quantities[i]);
			lowstock=1;
		}
	}
	if(!lowstock)
        printf("No books with low stock.\n");
}
