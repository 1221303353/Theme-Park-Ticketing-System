#include <stdio.h>	
#include <string.h>
#include <stdlib.h>
#include <time.h>


//Global Variable Declaration and Initialisation
//General
int i, j, k, option, count1, count2, go;

//Sign Up and Sign In
char admin_username[]="2021869592", admin_password[]="030629100293";
int phonenumber; 
char email[99], su_username[99], su_password[99];

//Ticket Booking
int ticketday[6], ticketmonth[6], ticketyear[6], qty_ticket[6][3][2], ticketorderID[6];
float total_typeprice[6][3][2], service_charge[6], total_price[6];
const char tickettype[2][99]={"Normal", "Fast Pass"}, agegroup[3][99]={"Adult", "Child", "Senior"};

//Loyalty Points
int current_loyaltypoints, ticket_loyaltypoints[6], loyalty_points_gained[6], voucher_loyaltypoints[6];

//Loyalty Shop   	
int qty_voucher[6][4], total_vouchertypeprice[6][4], total_voucherprice[6], loyaltyorderID[6];
const int vouchertype[4]={30, 20, 10, 5};

//Feedback
int firstvisit, ads, often, fnb, clean, staff, queue, attraction, overall;
char suggestions[999];
	
	
//Function Prototype
void SignUp();
void SignIn();
void AdminHomePage();
void UserMenu();
void UserReport();
void UserPersonalInformation();
void UserFeedback();
void UserRecentPurchases();
void UserTicketPurchases();
void UserTicketReceipts(const int *);
void UserVoucherRedeem();
void UserVoucherReceipts(const int *);
void UserHomePage();
void BookTickets();
void ThemeParkTickets(const int [][2], const int *);	 
void Payment(const int []); 							
void Maybank2u();
void DebitCreditCard(const int []);			
void TicketReceipts(); 						
void LoyaltyShop();						 
void LoyaltyPointsRedeem(const int []); 	
void VoucherReceipts(); 					
void Profile();
void PersonalInformation();	 			 	 
void FeedbackForm(); 						 
void delay(float );
void ShiftArrayBack(int );



//To Delay Output Screen	
void delay(float number_of_seconds)
{
    //Converting time into mili_seconds
    int milli_seconds = 1000 * number_of_seconds;
  
    //Storing start time
    clock_t start_time = clock();
  
    //looping till required time is not achieved
    while (clock() < start_time + milli_seconds);
}

void ShiftArrayBack(int go)
{
	if (go==0)
	{	
		for (i=0; i<6; i++)
		{
			ticketday[i] = ticketday[i+1];
			ticketmonth[i] = ticketmonth[i+1];
			ticketyear[i] = ticketyear[i+1];
			ticketorderID[i] = ticketorderID[i+1];
			service_charge[i] = service_charge[i+1];
			total_price[i] = total_price[i+1];
			ticket_loyaltypoints[i] = ticket_loyaltypoints[i+1];
			loyalty_points_gained[i] = loyalty_points_gained[i+1];
		}
		
		for (k=0; k<6; k++)
		{
			for (i=0; i<3; i++)
			{
				for (j=0; j<2; j++)
				{
					qty_ticket[k][i][j] = qty_ticket[k+1][i][j];
					total_typeprice[k][i][j] = total_typeprice[k+1][i][j];
				}
			}	
		}		
	}
	else if (go==1)
	{
		for (i=0; i<6; i++)
		{
			voucher_loyaltypoints[i] = voucher_loyaltypoints[i+1];
			total_voucherprice[i] = total_voucherprice[i+1];
			loyaltyorderID[i] = loyaltyorderID[i+1];
		}
		
		for (i=0; i<6; i++)
		{
			for (j=0; j<4; j++)
			{
				qty_voucher[i][j] = qty_voucher[i+1][j];
				total_vouchertypeprice[i][j] = total_vouchertypeprice[i+1][j];
			}
		}	
	}
}

int main()
{
	//Loading Effect
	delay(0.5);
	system("cls");
	
	//Data validation
	do { 
		//Main Page
		printf("\n ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~");
		printf("\n\t\t\t WELCOME TO I-MITY THEME PARK RESORT");
		printf("\n ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~");
			
		printf("\n\n Select Type of Action: ");
		printf("\n 1. Sign Up");
		printf("\n 2. Sign In");
		printf("\n 3. Exit Program \n ");
		scanf("%d", &option);
		
		if (option==1 || option==2 || option==3)
			continue;
			
		system("cls");
		printf("\n Invalid Option");
		printf("\n Please Re-enter Again \n");
		
	}while (option!=1 && option!=2 && option!=3);
	
	switch (option)
	{
		//Sign Up
		case 1:
			SignUp();
			
		//Sign In
		case 2:
			SignIn();
			break;
			
		//Exit Program
		default:
			printf("\n Exiting Program \n");
			delay(0.5);
			break;
	}
	
	return 0;
}

void SignUp()
{
	//Loading Effect
	printf("\n Loading to Sign Up \n");
	delay(0.5);
	system("cls");
			
	//Data Validation
	do {
		//Sign Up
		printf("\n SIGN UP");
		printf("\n -------- \n");
		printf("\n Please fill in your information");
		printf("\n Username: \t");
		scanf("%s", su_username);
		printf(" Email: \t");
		scanf("%s", email);
		printf(" Phone Number: \t+60");
		scanf("%d", &phonenumber);
		printf(" Password: \t");
		scanf("%s", su_password);	
						
		if (strcmp(su_username,admin_username)!=0)
			continue;
											
		printf("\n Username has already been taken by someone else");	
		printf("\n Please Re-enter Again \n");	
						
	}while (strcmp(su_username,admin_username)==0);
}

void SignIn()
{
	char si_username[99], si_password[99];
	
	//Loading Effect
	printf("\n Loading to Sign In \n");
	delay(0.5);
	system("cls");
	
	//Data validation
	for (i=0; i<5; i++)
	{
		//Sign In
		printf("\n SIGN IN");
		printf("\n -------- \n");		
		printf("\n Username: \t");
		scanf("%s", si_username);
		printf(" Password: \t");
		scanf("%s", si_password);		
		system("cls");
		
		//Admin sign in
		if (strcmp(si_username,admin_username)==0 && strcmp(si_password,admin_password)==0)
		{
			printf("\n Admin Login");
			AdminHomePage();
			break;
		}
		//User sign in
		else if (strcmp(si_username,su_username)==0 && strcmp(si_password,su_password)==0)
		{
			printf("\n Sign In Successful");
			printf("\n Loading to Home Page \n");
			UserHomePage();
			break;
		}
		//Failed to sign in
		else
		{
			if (i==2)
			{
				printf("\n Invalid Username and/or Password");	
				printf("\n Please Re-enter Again");
				printf("\n Note: 2 more tries before you'll be return to the main page. \n");
			}
			else if (i==3)
			{
				printf("\n Invalid Username and/or Password");	
				printf("\n Please Re-enter Again");
				printf("\n Note: 1 more tries before you'll be return to the main page. \n");
			}
			//After 5 tries, return to Main Page
			else if (i==4)
			{
				printf("\n Invalid Username and/or Password");
				printf("\n Returning to Main Page \n");
				main();
				break;
			}
			else
			{
				printf("\n Invalid Username and/or Password");	
				printf("\n Please Re-enter Again \n");
			}
		}
	}
}

void AdminHomePage()
{
	//Loading Effect
	delay(0.5);
	system("cls");
		
	//Data validation
	do {
		//Admin Home Page
		printf("\n ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~");
		printf("\n\t\t WELCOME ADMIN OF I-MITY THEME PARK RESORT");
		printf("\n ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~");		
		
		printf("\n\n Select an Action");
		printf("\n 1. User Menu");
		printf("\n 2. Sign Out \n ");	
		scanf("%d", &option);
				
		if (option==1 || option==2)
			continue;
		
		system("cls");
		printf("\n Invalid Option");
		printf("\n Please Re-enter Again \n");
			
	}while (option!=1 && option!=2);
		
	//User Menu
	if (option==1)
	{
		UserMenu();
	}
	//Return to Main Page
	else if (option==2)
	{
		printf("\n Sign Out Sucessful");
		printf("\n Returning to Main Page \n");
		main();
	}
}

void UserMenu()
{
	//Loading Effect
	delay(0.5);
	system("cls");
	
	//Data validation
	do {
		//User Menu
		printf("\n USER MENU");
		printf("\n ------------");
				
		printf("\n\n Users: ");
		printf("\n 1. %s", su_username);
		printf("\n 2. Return to Admin Home Page \n ");
		scanf("%d", &option);
					
		if (option==1 || option==2)
			continue;
		
		system("cls");
		printf("\n Invalid Option");
		printf("\n Please Re-enter Again \n");
					
	}while (option!=1 && option!=2);
					
	//User
	if (option==1)
	{
		UserReport();
	}
	//Return to Admin Home Page
	else if (option==2)
	{
		printf("\n Returning to Admin Home Page \n");
		AdminHomePage();
	}
}

void UserReport()
{
	//Loading Effect
	delay(0.5);
	system("cls");
	
	//Data validation
	do {			
		//User Report				
		printf("\n ===================================================================================");
		printf("\n \t\t\t USER: \t%s", su_username);
		printf("\n ===================================================================================");
							
		printf("\n\n Select an Action");
		printf("\n 1. Personal Information");
		printf("\n 2. Feedback");
		printf("\n 3. Recent Purchases");
		printf("\n 4. Return to User Menu \n ");	
		scanf("%d", &option);
				
		if (option==1 || option==2 || option==3 || option==4)
			continue;
				
		system("cls");	
		printf("\n Invalid Option");
		printf("\n Please Re-enter Again");
			
	}while (option!=1 && option!=2 && option!=3 && option!=4);
								
	//User  Personal Information
	if (option==1)
	{
		UserPersonalInformation();									
	}
	//User Feedback
	else if (option==2)
	{
		UserFeedback();							
	}
	//User Recent Purchases
	else if (option==3)
	{
		UserRecentPurchases();
	}
	//Return to User Menu
	else if (option==4)
	{
		printf("\n Returning to User Menu \n");
		UserMenu();
	}
}

void UserPersonalInformation()
{
	//Loading Effect
	delay(0.5);
	system("cls");
	
	//User Personal Information
	printf("\n\n Personal Information");
	printf("\n ---------------------");
	printf("\n Username: \t\t%s", su_username);
	printf("\n Password: \t\t%s", su_password);
	printf("\n Email: \t\t%s", email);
	printf("\n Phone Number: \t\t+60%d", phonenumber);	
									
	//Data validation
	do {
		printf("\n\n Select Type of Action: ");
		printf("\n 1. Return to User Report \n ");
		scanf("%d", &option);
							
		if (option==1)
			continue;
					
		printf("\n Invalid Option");
		printf("\n Please Re-enter Again");
									
	}while (option!=1);
										
	//Return to User Report
	printf("\n Returning to User Report \n");
	UserReport();
}

void UserFeedback()
{
	//Loading Effect
	delay(0.5);
	system("cls");
	
	//User Feedback
	printf("\n\n User Feedback");
	printf("\n --------------");
	{
		printf("\n\n Is this your first visit to I-Mity Theme Park Resort?");
		printf("\n 1. Yes");
		printf("\n 2. No");
		printf("\n [Answer: %d]", firstvisit);
							
		printf("\n\n How did you hear about us?");
		printf("\n 1. Social Media");
		printf("\n 2. TV Ads");
		printf("\n 3. Radio Ads");
		printf("\n 4. Friends or Family");
		printf("\n 5. Other");
		printf("\n [Answer: %d]", ads);
										
		printf("\n\n How often do you visit an amusement park?");
		printf("\n 1. Once a year");
		printf("\n 2. Once every couple of months");
		printf("\n 3. Once a month");
		printf("\n 4. More than once a month");
		printf("\n [Answer: %d]", often);
							
		printf("\n\n The food and beverages offered here are good.");
		printf("\n 1. Strongly agree");
		printf("\n 2. Agree");
		printf("\n 3. Disagree");
		printf("\n 4. Strongly disagree");
		printf("\n [Answer: %d]", fnb);
							
		printf("\n\n The attractions here are fun and enjoyable.");
		printf("\n 1. Strongly agree");
		printf("\n 2. Agree");
		printf("\n 3. Disagree");
		printf("\n 4. Strongly Disagree");
		printf("\n [Answer: %d]", attraction);
								
		printf("\n\n How long did you have to queue for each attraction?");
		printf("\n 1. 2+ hours");
		printf("\n 2. 2 hours");
		printf("\n 3. 1 hour");
		printf("\n 4. 3o minutes");
		printf("\n 5. 15 minutes");
		printf("\n 6. Less than 15 minutes");
		printf("\n [Answer: %d]", queue);
							
		printf("\n\n How would you rate the cleanliness of our amusement park?");
		printf("\n 1. Very Good");
		printf("\n 2. Good");
		printf("\n 3. Bad");
		printf("\n 4. Very Bad");
		printf("\n [Answer: %d]", clean);
							
		printf("\n\n How would you rate the service given by our staffs?");
		printf("\n 1. Very Good");
		printf("\n 2. Good");
		printf("\n 3. Bad");
		printf("\n 4. Very Bad");
		printf("\n [Answer: %d]", staff);
								
		printf("\n\n How would you rate your overall experience during your trip here?");
		printf("\n 1. Very satisfied");
		printf("\n 2. Satisfied");
		printf("\n 3. Unsatisfied");
		printf("\n 4. Very unsatisfied");
		printf("\n [Answer: %d]", overall);
							
		printf("\n\n Please comment your thoughts on any improvement or suggestions to be made here.");
		printf("\n [Answer: %s]", suggestions);
	}
									
	//Data validation	
	do {
		printf("\n\n Select Type of Action: ");
		printf("\n 1. Return to User Report \n ");
		scanf("%d", &option);
							
		if (option==1)
			continue;
					
		printf("\n Invalid Option");
		printf("\n Please Re-enter Again");
								
	}while (option!=1);
									
	//Return to User Report	
	printf("\n Returning to User Report \n");
	UserReport();				
}

void UserRecentPurchases()
{
	//Loading Effect
	delay(0.5);
	system("cls");
	
	//Data validation	
	do {
		//User Recent Purchases
		printf("\n\n Recent Purchases");
		printf("\n -----------------");								
		printf("\n\n Select Type of Action: ");
		printf("\n 1. Ticket Purchase");
		printf("\n 2. Voucher Redeem");
		printf("\n 3. Return to User Report \n ");
		scanf("%d", &option);
						
		if (option==1 || option==2 || option==3)
			continue;
						
		system("cls");	
		printf("\n Invalid Option");
		printf("\n Please Re-enter Again");
									
	}while (option!=1 && option!=2 && option!=3);
										
	//Ticket Purchase
	if (option==1)
	{
		UserTicketPurchases();
	}
	//Voucher Redeem
	else if (option==2)
	{
		UserVoucherRedeem();
	}						
	//Return to User Report
	else if (option==3)
	{
		printf("\n Returning to User Report \n");
		UserReport();
	}		
}

void UserTicketPurchases()
{
	//Loading Effect
	delay(0.5);
	system("cls");
	
	//Data validation	
	do {
		i=0;
		//User Ticket Purchases
		printf("\n\n Ticket Purchases");
		printf("\n ----------------");								
		printf("\n\n Select Type of Action: ");
		for (count1=0; count1<5; count1++)  		
		{
			if (ticketorderID[count1]==0)
				continue;
			printf("\n %d. Order ID: %d", i+1, ticketorderID[count1]);
			i++;
		}
		i++;
		printf("\n %d. Return to Recent Purchases \n ", i);
		scanf("%d", &option);
						
		if (option>=1 && option<=i)
			continue;
		
		system("cls");					
		printf("\n Invalid Option");
		printf("\n Please Re-enter Again");
								
	}while (option<1 || option>i);
																					
	//Order ID i
	if (option!=i)
	{
		UserTicketReceipts(&option);
	}
	//Return to Recent Purchases
	else if (option==i)
	{
		printf("\n Returning to Recent Purchases \n");
		UserRecentPurchases();
	}
}

void UserTicketReceipts(const int *count)
{
	//Loading Effect
	delay(0.5);
	system("cls");
	
	k = *count - 1;  
	
	//Receipts
	printf("\n =========================================================================================");
	printf("\n |  \t\t\t\t\t  **RECEIPTS**  \t\t\t\t |");
	printf("\n |  \t\t\t\t\t -------------- \t\t\t\t |");
	printf("\n |  \t\t\t\t\t\t\t\t\t\t\t |");
	printf("\n |  NAME: \t%-50s \t\t\t |", su_username);
	printf("\n |  ORDER ID: \t%-50d \t\t\t |", ticketorderID[k]);
	printf("\n |  \t\t\t\t\t\t\t\t\t\t\t |");	
	printf("\n |  Item \t\t\t\t\t\t Quantity \t Price (MYR)     |");
	printf("\n |  ------------------------------------------- \t --------- \t ------------    |");
	for (i=0; i<3; i++)
	{
		for (j=0; j<2; j++)
		{
			if (qty_ticket[k][i][j]==0)
				continue;
			if (j==0)
				printf("\n |  1-Day Theme Park Tickets: %s \t\t\t %6d \t %11.2f     |", agegroup[i], qty_ticket[k][i][j], total_typeprice[k][i][j]);
			else if (j==1)
				printf("\n |  1-Day %s Theme Park Tickets: %s \t\t %6d \t %11.2f     |", tickettype[j], agegroup[i], qty_ticket[k][i][j], total_typeprice[k][i][j]);
		}
	}
	printf("\n |  ------------------------------------------- \t --------- \t ------------    |");
	printf("\n |  \t\t\t\t\t\t Service Charge (6%%): \t %11.2f     |", service_charge[k]);
	printf("\n |  \t\t\t\t\t\t   Total Price (MYR): \t %11.2f     |", total_price[k]);
	printf("\n |  \t\t\t\t\t\t\t\t\t\t\t |");
	printf("\n |  Loyalty Points Gained: \t%-25d \t\t\t\t |", loyalty_points_gained[k]);
	printf("\n |  Current Loyalty Points: \t%-25d \t\t\t\t |", ticket_loyaltypoints[k]);
	printf("\n |  \t\t\t\t\t\t\t\t\t\t\t |");
	printf("\n |  Ticket is Only Valid on %d/%d/%d \t\t\t\t\t\t\t |", ticketday[k], ticketmonth[k], ticketyear[k]);
	printf("\n |  \t\t\t\t\t\t\t\t\t\t\t |");
	printf("\n =========================================================================================");
	
	//Data validation	
	do {
		printf("\n\n Select Type of Action: ");
		printf("\n 1. Return to Ticket Purchase \n ");
		scanf("%d", &option);
							
		if (option==1)
			continue;
									
		printf("\n Invalid Option");
		printf("\n Please Re-enter Again");
									
	}while (option!=1);
										
	//Return to Ticket Purchases
	printf("\n Returning to Ticket Purchases \n");
	UserTicketPurchases();	
}

void UserVoucherRedeem()
{
	//Loading Effect
	delay(0.5);
	system("cls");
	
	//Data validation	
	do {
		i=0;
		//Voucher Redeem
		printf("\n\n Voucher Redeem");
		printf("\n ---------------");								
		printf("\n\n Select Type of Action: ");
		for (count2=0; count2<5; count2++)
		{
			if (loyaltyorderID[count2]==0)
				continue;
			printf("\n %d. Order ID: %d", i+1, loyaltyorderID[count2]);
			i++;
		}
		i++;
		printf("\n %d. Return to Recent Purchases \n ", i);
		scanf("%d", &option);
						
		if (option>=1 && option<=i)
			continue;
		
		system("cls");	
		printf("\n Invalid Option");
		printf("\n Please Re-enter Again");
													
	}while (option<1 || option>i);
																							
	//Order ID i
	if (option!=i)
	{
		UserVoucherReceipts(&option);
	}
	//Return to Recent Purchases
	if (option==i)
	{
		printf("\n Returning to Recent Purchases");
		UserRecentPurchases();
	}		
}

void UserVoucherReceipts(const int *count2)
{
	//Loading Effect
	delay(0.5);
	system("cls");
	
	k = *count2 - 1;
	
	//Receipts
	printf("\n ============================================================================");
	printf("\n |  \t\t\t\t  **RECEIPTS**  \t\t\t    |");
	printf("\n |  \t\t\t\t -------------- \t\t\t    |");
	printf("\n |  \t\t\t\t\t\t\t\t\t    |");
	printf("\n |  NAME: \t%-50s \t    |", su_username);
	printf("\n |  ORDER ID: \t%-50d \t    |", loyaltyorderID[k]);
	printf("\n |  \t\t\t\t\t\t\t\t\t    |");
	printf("\n |  Item \t\t\t Quantity \t Price (Loyalty Points)     |");
	printf("\n |  ------------------------- \t ---------\t -----------------------    |");
	for (i=0; i<4; i++)
	{
		if (qty_voucher[k][i]==0)
			continue;
		printf("\n |  MYR%-2d Theme Park Voucher \t   %3d \t\t %12d \t\t    |", vouchertype[i], qty_voucher[k][i], total_vouchertypeprice[k][i]);
	}
	printf("\n |  ------------------------- \t ---------\t -----------------------    |");
	printf("\n |  \t      Total Price (Loyalty Points): \t %12d \t\t    |", total_voucherprice[k]);
	printf("\n |  \t\t    Current Loyalty Points: \t %12d \t\t    |", voucher_loyaltypoints[k]);
	printf("\n |  \t\t\t\t\t\t\t\t\t    |");
	printf("\n ============================================================================");
												
	//Data validation	
	do {
		printf("\n\n Select Type of Action: ");
		printf("\n 1. Return to Voucher Redeem \n ");
		scanf("%d", &option);
							
		if (option==1)
			continue;
									
		printf("\n Invalid Option");
		printf("\n Please Re-enter Again");
									
	}while (option!=1);
										
	//Return to Voucher Redeem
	printf("\n Returning to Voucher Redeem \n");
	UserVoucherRedeem();
}

void UserHomePage()
{
	//Loading Effect
	delay(0.5);
	system("cls");
	
	//Data validation
	do {
		//Home Page
		printf("\n ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~");
		printf("\n\t\t\t WELCOME TO I-MITY THEME PARK RESORT");
		printf("\n ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~");
				
		printf("\n\n Select an Action: ");
		printf("\n 1. Book Tickets");
		printf("\n 2. Loyalty Shop");
		printf("\n 3. Profile");
		printf("\n 4. Sign Out \n ");
		scanf("%d", &option);
				
		if (option==1 || option==2 || option==3 || option==4)
			continue;
		
		system("cls");
		printf("\n Invalid Option");
		printf("\n Please Re-enter Again \n");
			
	}while (option!=1 && option!=2 && option!=3 && option!=4);
	
	//Book Tickets
	if (option==1) 
	{
		BookTickets();
	}
	//Loyalty Shop 
	else if (option==2)
	{
		LoyaltyShop();	
	}
	//Profile
	else if (option==3)
	{
		Profile();	
	}
	//Return to Main Page
	else if (option==4)		
	{
		printf("\n Sign Out Sucessful");
		printf("\n Returning to Main Page \n");
		main();
	}
}

void BookTickets()
{
	const char tickettype[2][99]={"1-Day Theme Park", "1-Day Fast Pass Theme Park"};
	const int ticketprice[3][2]={{175,245}, {140,210}, {140,210}};
	
	const int loyalty_rate=10;
	
	//Loading Effect
	delay(0.5);
	system("cls");
	
	//Data validation
	do {	
		//Book Tickets	
		printf("\n BOOK TICKETS");
		printf("\n -------------");
		printf("\n\n Current Loyalty Points: \t%d", current_loyaltypoints);
		printf("\n =========================================================================");
		printf("\n | \t%-24s | \t%-32s |", tickettype[0], tickettype[1]);
		printf("\n =========================================================================");
		printf("\n | \tAdult (13-59): MYR%-5d\t | \tAdult (13-59): MYR%-5d\t\t |", ticketprice[0][0], ticketprice[0][1]);
		printf("\n +-----------------------------------------------------------------------+");
		printf("\n | \tChild (4-12) : MYR%-5d\t | \tChild (4-12) : MYR%-5d\t\t |", ticketprice[1][0], ticketprice[1][1]);
		printf("\n +-----------------------------------------------------------------------+");
		printf("\n | \tSenior (60+) : MYR%-5d\t | \tSenior (60+) : MYR%-5d\t\t |", ticketprice[2][0], ticketprice[2][1]);
		printf("\n +-----------------------------------------------------------------------+");		
		printf("\n\n Important Notes:");
		printf("\n     - One day admission to I-Mity Theme Park.");
		printf("\n     - Tickets includes entry to all parks.");
		printf("\n     - Free admission for toddlers under 4 years old (From 0 to 3 years old).");
		printf("\n       Proof of age (NRIC/Passport) is required.");
		printf("\n     - Tickets are only valid on the selected date of visit at time of purchase.");
		printf("\n     - Every MYR%d spend will add 5 loyalty points.", loyalty_rate);
		printf("\n     - Price shown are not including 6%% service charge.");
		printf("\n     - Other terms & conditions apply.");	

		printf("\n\n Please Select Type of Action: ");
		printf("\n 1. Buy Theme Park Tickets");
		printf("\n 2. Return to Home Page \n ");
		scanf("%d", &option);
					
		if (option==1 || option==2)
			continue;
		
		system("cls");		
		printf("\n Invalid Option");
		printf("\n Please Re-enter Again \n");
				
	}while (option!=1 && option!=2);
	
	//Booking Theme Park Tickets
	if (option==1)
	{			
		ThemeParkTickets(ticketprice, &loyalty_rate);					
	}
	//Return to Home Page
	else if (option==2)
	{
		printf("\n Returning to Home Page \n");
		UserHomePage();
	}
}

void ThemeParkTickets(const int ticketprice[][2], const int *loyalty_rate)
{
	int day;
	const int current_year[2]={20,22};
	
	float total_ticketprice;
	const float tax=0.06;
	
	//Loading Effect
	delay(0.5);
	system("cls");
	
	//Booking Theme Park Ticket
	printf("\n BOOKING THEME PARK TICKETS");
	printf("\n --------------------------- \n");			
	printf("\n Current Loyalty Points: \t\t\t\t%d \n", current_loyaltypoints);
							
	//Data validation
	do {
		printf(" Enter date (DD/MM/YY): \t\t\t\t");
		scanf("%d/%d/%d", &ticketday[count1], &ticketmonth[count1], &ticketyear[count1]);
								
		if (ticketmonth[count1]==02 && ticketmonth[count1]%2==0)
		{
			if ((ticketyear[count1]%4==0 && ticketday[count1]>29) || ticketday[count1]<1)
				day=0;
			else if ((ticketyear[count1]%4!=0 && ticketday[count1]>28) || ticketday[count1]<1)
				day=0;
			else
				day=1;
		}
		else if (ticketmonth[count1]%2==0)
		{
			if (ticketday[count1]>30 || ticketday[count1]<1)
				day=0;
			else
				day=1;
		}
		else if (ticketmonth[count1]%2!=0)
		{
			if (ticketday[count1]>31 || ticketday[count1]<1)
				day=0;
			else
				day=1;
		}
		
		if (day!=0 && ticketmonth[count1]>=1 && ticketmonth[count1]<=12 && ticketyear[count1]>=current_year[1])
			continue;
									
		printf("\n Invalid Date");
		printf("\n Please Re-enter Again \n\n");
							
	}while (day==0 || ticketmonth[count1]<1 || ticketmonth[count1]>12 || ticketyear[count1]<current_year[1]);	
	
	//Data Validation
	for (i=0; i<3; i++)
	{
		for (j=0; j<2; j++)
		{
			//Data validation
			do {
				printf(" Enter quantity of %s %s Tickets to Buy: \t", tickettype[j], agegroup[i]);
				scanf("%d", &qty_ticket[count1][i][j]);
						
				if (qty_ticket[count1][i][j]>=0)
					continue;
											
				printf("\n Invalid Number");
				printf("\n Please Re-enter Again \n\n");
					
			}while (qty_ticket[count1][i][j]<0);	
		}
	}
	
	//Ticket price calculation
	for (i=0; i<3; i++)
	{
		for (j=0; j<2; j++)
		{
			total_typeprice[count1][i][j] = ticketprice[i][j] * qty_ticket[count1][i][j];
			total_ticketprice += total_typeprice[count1][i][j];
		}
	}
	service_charge[count1] = total_ticketprice * tax;
	total_price[count1] = total_ticketprice + service_charge[count1];
	loyalty_points_gained[count1] = total_price[count1] / (*loyalty_rate);
						
	//Item in cart
	printf("\n Item \t\t\t\t\t\t Quantity \t Price (MYR)");
	printf("\n ------------------------------------------- \t ---------\t ------------");
	for (i=0; i<3; i++)
	{
		for (j=0; j<2; j++)
		{
			if (j==0)
				printf("\n 1-Day Theme Park Tickets: %s \t\t %6d \t %11.2f", agegroup[i], qty_ticket[count1][i][j], total_typeprice[count1][i][j]);
			else if (j==1)
				printf("\n 1-Day %s Theme Park Tickets: %s \t %6d \t %11.2f", tickettype[j], agegroup[i], qty_ticket[count1][i][j], total_typeprice[count1][i][j]);
		}
	}
	printf("\n ------------------------------------------- \t ---------\t ------------");
	printf("\n \t\t\t\t\t Service Charge (6%%): \t %11.2f", service_charge[count1]);
	printf("\n \t\t\t\t\t   Total Price (MYR): \t %11.2f", total_price[count1]);
	printf("\n\n Current Loyalty Points: \t%d", current_loyaltypoints);
	printf("\n Loyalty Points to Be Gained: \t%d", loyalty_points_gained[count1]);		
		
	//All quantity ticket = 0
	if (qty_ticket[count1][0][0]==0 && qty_ticket[count1][0][1]==0 
	&& qty_ticket[count1][1][0]==0 && qty_ticket[count1][1][1]==0 
	&& qty_ticket[count1][2][0]==0 && qty_ticket[count1][2][1]==0) 
	{
		//Data validation
		do {
			printf("\n\n Select type of action: ");
			printf("\n 1. Return to Book Tickets \n ");
			scanf("%d", &option);
									
			if (option==1)
				continue;
										
			printf("\n Invalid Option");	
			printf("\n Please Re-enter Again \n");	
	
		}while (option!=1);
		
		//Return to Book Tickets								
		if (option==1)
		{
			printf("\n Returning to Book Tickets \n");
			BookTickets();
		}
	}
	//One of the quantity ticket != 0
	else
	{
		//Data validation
		do {
			printf("\n\n Select type of action: ");
			printf("\n 1. Continue to Payment");
			printf("\n 2. Return to Book Tickets \n ");
			scanf("%d", &option);
									
			if (option==1 || option==2)
				continue;
										
			printf("\n Invalid Option");	
			printf("\n Please Re-enter Again \n");	
	
		}while (option!=1 && option!=2);
	
		//Payment
		if (option==1)
		{
			Payment(current_year);				
		}
		//Return to Book Tickets								
		else if (option==2)
		{
			printf("\n Returning to Book Tickets \n");
			BookTickets();
		}
	} 
}

void Payment(const int current_year[])
{
	//Loading Effect
	delay(0.5);
	system("cls");
	
	//Data validation
	do {	
		//Payment
		printf("\n PAYMENT");
		printf("\n --------");
		printf("\n\n Please select payment methods: ");
		printf("\n 1. Online Banking");
		printf("\n 2. Debit/Credit Card");
		printf("\n 3. Return to Book Tickets \n ");	
		scanf("%d", &option);
								
		if (option==1 || option==2 || option==3)
			continue;
							
		system("cls");					
		printf("\n Invalid Option");
		printf("\n Please Re-enter Again \n");
										
	}while (option!=1 && option!=2 && option!=3);
	
	//Loading Effect
	delay(0.5);
	system("cls");
									
	//Online Banking
	if (option==1)
	{
		//Data validation
		do {
			//Online Banking
			printf("\n ONLINE BANKING");
			printf("\n ---------------");
			printf("\n\n Select type of action: ");
			printf("\n 1. Maybank2u");
			printf("\n 2. Return to Payment Methods \n ");
			scanf("%d", &option);
									
			if (option==1 || option==2)
				continue;
				
			system("cls");							
			printf("\n Invalid Option");
			printf("\n Please Re-enter Again \n");
												
		}while (option!=1 && option!=2);
										
		//Maybank2u
		if (option==1)
		{
			Maybank2u();						
		}
		else if (option==2)
		{
			Payment(current_year);
		}							
	}
	//Debit/Credit Card
	else if (option==2)
	{
		DebitCreditCard(current_year);							
	}
	//Return to Book Tickets
	else if (option==3)
	{
		printf("\n Returning to Book Tickets \n");
		BookTickets();
	}													
}

void Maybank2u()
{
	char M2Uusername[99], M2Upassword[99];
	
	//Loading Effect
	delay(0.5);
	system("cls");
	
	//Data validation
	do{
		//Maybank2u
		printf("\n Maybank2u");
		printf("\n ----------");
		printf("\n\n Please Fill in Your Information.");
		printf("\n Username: \t");
		scanf("%s", M2Uusername);
		printf(" Password: \t");
		scanf("%s", M2Upassword);
		printf("\n Login Sucessful");
		printf("\n\n Confirm Payment: ");
		printf("\n 1. Yes");
		printf("\n 2. No \n ");
		scanf("%d", &option);
											
		if (option==1 || option==2)
			continue;
		
		system("cls");											
		printf("\n Invalid Option");
		printf("\n Please Re-enter Again \n");
											
	}while (option!=1 && option!=2);			
								
	//Confirm payment
	if (option==1)
	{
		TicketReceipts();								
	}
	//Cancel payment
	else if (option==2)
	{
		printf("\n Returning to Book Tickets \n");
		BookTickets();
	}
}

void DebitCreditCard(const int current_year[])
{
	int cardnumber[4], month, year, cvc_cvv;
	char cardname[99];
	
	//Loading Effect
	delay(0.5);
	system("cls");
	
	//Data validation
	do {
		//Debit/Credit
		printf("\n DEBIT / CREDIT CARD PAYMENT");
		printf("\n ----------------------------"); 
		printf("\n\n Please fill in the information: ");
										
		printf("\n Card Number: \t\t");
		for (i=0; i<4; i++)
		{
			scanf("%d", &cardnumber[i]);
		}
									
		printf(" Expiry Date (MM/YY): \t");
		scanf("%d/%d", &month, &year);
  				
		printf(" CVC/CVV : \t\t");
		scanf("%d", &cvc_cvv);
		 						
		printf(" Name On Card: \t\t");
		scanf("%s", cardname);
										
		if (cardnumber[0]>0 && cardnumber[1]>0 && cardnumber[2]>0 && cardnumber[3]>0 && cardnumber[0]<=9999 && cardnumber[1]<=9999 &&
			cardnumber[2]<=9999 && cardnumber[3]<=9999 && month>=1 && month<=12 && year>=current_year[1] && cvc_cvv>=0 && cvc_cvv<=999)
				continue;
		
		system("cls");
		printf("\n Invalid Input");
		printf("\n Please Re-enter Again \n"); 
	   				
	}while (cardnumber[0]<=0 || cardnumber[1]<=0 || cardnumber[2]<=0 || cardnumber[3]<=0 || cardnumber[0]>9999 || cardnumber[1]>9999 ||
		cardnumber[2]>9999 || cardnumber[3]>9999 || month<1 || month>12 || year<current_year[1] || cvc_cvv<0 || cvc_cvv>999);
						
	TicketReceipts();
}

void TicketReceipts()
{
	//Loading Effect
	delay(0.5);
	system("cls");
	
	printf("\n Payment Sucessful");	
	
	//New Loyalty Points									
	current_loyaltypoints += loyalty_points_gained[count1];
	ticket_loyaltypoints[count1] = current_loyaltypoints;
	
	//ticket order ID generator										
	srand(time(NULL));
	ticketorderID[count1] = rand();
												
	//Receipts
	printf("\n =========================================================================================");
	printf("\n |  \t\t\t\t\t  **RECEIPTS**  \t\t\t\t |");
	printf("\n |  \t\t\t\t\t -------------- \t\t\t\t |");
	printf("\n |  \t\t\t\t\t\t\t\t\t\t\t |");
	printf("\n |  NAME: \t%-50s \t\t\t |", su_username);
	printf("\n |  ORDER ID: \t%-50d \t\t\t |", ticketorderID[count1]);
	printf("\n |  \t\t\t\t\t\t\t\t\t\t\t |");	
	printf("\n |  Item \t\t\t\t\t\t Quantity \t Price (MYR)     |");
	printf("\n |  ------------------------------------------- \t --------- \t ------------    |");
	for (i=0; i<3; i++)
	{
		for (j=0; j<2; j++)
		{
			if (qty_ticket[count1][i][j]==0)
				continue;
			if (j==0)
				printf("\n |  1-Day Theme Park Tickets: %s \t\t\t %6d \t %11.2f     |", agegroup[i], qty_ticket[count1][i][j], total_typeprice[count1][i][j]);
			else if (j==1)
				printf("\n |  1-Day %s Theme Park Tickets: %s \t\t %6d \t %11.2f     |", tickettype[j], agegroup[i], qty_ticket[count1][i][j], total_typeprice[count1][i][j]);
		}
	}
	printf("\n |  ------------------------------------------- \t --------- \t ------------    |");
	printf("\n |  \t\t\t\t\t\t Service Charge (6%%): \t %11.2f     |", service_charge[count1]);
	printf("\n |  \t\t\t\t\t\t   Total Price (MYR): \t %11.2f     |", total_price[count1]);
	printf("\n |  \t\t\t\t\t\t\t\t\t\t\t |");
	printf("\n |  Loyalty Points Gained: \t%-25d \t\t\t\t |", loyalty_points_gained[count1]);
	printf("\n |  Current Loyalty Points: \t%-25d \t\t\t\t |", ticket_loyaltypoints[count1]);
	printf("\n |  \t\t\t\t\t\t\t\t\t\t\t |");
	printf("\n |  Ticket is Only Valid on %d/%d/%d \t\t\t\t\t\t\t |", ticketday[count1], ticketmonth[count1], ticketyear[count1]);
	printf("\n |  \t\t\t\t\t\t\t\t\t\t\t |");
	printf("\n =========================================================================================");
	printf("\n\n Note: This receipt will automatically be send to your email.");
	printf("\n       Please check your inbox before exiting. \n");	
	
	//To only remember 5 recent purchases
	count1++;		
	if (count1>5)
	{
		ShiftArrayBack(0);
	}
												
	//Data validation
	do {
		printf("\n\n Select type of Action: ");
		printf("\n 1. Return to Book Tickets \n ");
		scanf("%d", &option);
								
		if (option==1)
			continue;
									
		printf("\n Invalid Option");
		printf("\n Please Re-enter Again \n");
								
	}while (option!=1);
												
	//Return to Book Tickets
	printf("\n Returning to Book Tickets \n");
	BookTickets();
}

void LoyaltyShop()
{
	const int voucher_price[4]={25, 20, 15, 10};
	
	//Loading Effect
	delay(0.5);
	system("cls");
	
	//Data validation
	do {		
		//LoyaltyShop				
		printf("\n LOYALTY SHOP");
		printf("\n -------------");
		printf("\n\n Current Loyalty Points: %9d", current_loyaltypoints);
		printf("\n =================================");
		printf("\n | \t Theme Park Voucher \t |");
		printf("\n =================================");
		for (i=0; i<4; i++)
		{
			printf("\n | \t MYR%-2d = %-2d points  \t |", vouchertype[i], voucher_price[i]);
			printf("\n +-------------------------------+");
		}
		printf("\n\n Important Notes:");
		printf("\n     - Vouchers are applicable at all store and booth available at I-Mity Theme Park Resort.");
		printf("\n     - Please claim your vouchers at the ticket counter before entering the I-Mity Theme Park Resort.");
		printf("\n       Proof of purchase is required.");
		printf("\n     - Other terms & conditions apply.");	
				
		printf("\n\n Please Select Type of Action: ");
		printf("\n 1. Redeem Loyalty Points");
		printf("\n 2. Return to Home Page \n ");
		scanf("%d", &option);
				
		if (option==1 || option==2)
			continue;
		
		system("cls");									
		printf("\n Invalid Option");
		printf("\n Please Re-enter Again \n");
				
	}while (option!=1 && option!=2);
	
	//Loyaly Points Redeem
	if (option==1)
	{
		LoyaltyPointsRedeem(voucher_price);				
	}
	//Return to Home Page
	else if (option==2)
	{
		printf("\n Returning to Home Page \n");
		UserHomePage();
	}	
}

void LoyaltyPointsRedeem(const int voucher_price[])
{
	int total_price;
	
	//Loading Effect
	delay(0.5);
	system("cls");
	
	//Loyalty Points Redeem
	printf("\n LOYALTY POINTS REDEEM");
	printf("\n ---------------------- \n");						
	printf("\n Current Loyalty Points: \t\t\t\t%d \n", current_loyaltypoints);
	
	for (i=0; i<4; i++)
	{
		//Data validation
		do {
			printf(" Enter quantity of MYR%-2d Theme Park Voucher to Buy: \t", vouchertype[i]);
			scanf("%d", &qty_voucher[count2][i]);
							
			if (qty_voucher[count2][i]>=0)
				continue;
									
			printf("\n Invalid Number");
			printf("\n Please Re-enter Again \n\n");
					
		}while (qty_voucher[count2][i]<0);	
	}
	
	//Voucher Price Calculation																	
	for (i=0; i<4; i++)
	{
		total_vouchertypeprice[count2][i] = voucher_price[i] * qty_voucher[count2][i];
		total_price += total_vouchertypeprice[count2][i];
	}
	total_voucherprice[count2] = total_price;
						
	//Item in cart
	printf("\n Item \t\t\t\t Quantity \t Price (Loyalty Points)");
	printf("\n ------------------------ \t ---------\t -----------------------");
	for (i=0; i<4; i++)
	{
		printf("\n MYR%-2d Theme Park Voucher \t  %3d \t\t %11d", vouchertype[i], qty_voucher[count2][i], total_vouchertypeprice[count2][i]);
	}
	printf("\n ------------------------ \t ---------\t -----------------------");
	printf("\n \t      Total Price (Loyalty Points): \t %11d", total_voucherprice[count2]);							
	printf("\n\n Current Loyalty Points: \t\t%d", current_loyaltypoints);
	
	
	if (current_loyaltypoints<total_voucherprice[count2])
	{
		printf("\n Insufficient Loyalty Points");
		go=1;
		//Select type of action return to loyalty shop;
	}
	else if (total_voucherprice[count2]==0)
	{
		go=1;
	}
	else
	{
		printf("\n Loyalty Points that would be left: \t%d", current_loyaltypoints - total_voucherprice[count2]);
		go=0;
	}
			
	if (go==1)
	{
		do {
			printf("\n\n Select Type of Action: ");
			printf("\n 1. Return to Loyalty Points Redeem");
			printf("\n 2. Return to Loyalty Shop \n ");
			scanf("%d", &option);
			
			if (option==1 || option==2)
				continue;
			
			printf("\n Invalid Option");
			printf("\n Please Re-enter Again");	
				
		}while (option!=1 && option!=2);
		
		//Return to Loyalty Poins Redeem
		if (option==1)
		{
			printf("\n Returning to Loyalty Points Redeem \n");
			LoyaltyPointsRedeem(voucher_price);
		}
		//Return to Loyalty Shop								
		else if (option==2)
		{
			printf("\n Returning to Loyalty Shop \n");
			LoyaltyShop();
		}
	}
	else if (go==0)
	{
		//Data validation
		do {
			printf("\n\n Select Type of Action: ");
			printf("\n 1. Purchase Voucher");
			printf("\n 2. Return to Loyalty Points Redeem");
			printf("\n 3. Return to Loyalty Shop \n ");
			scanf("%d", &option);
										
			if (option==1 || option==2 || option==3)
				continue;
																		
			printf("\n Invalid Option");
			printf("\n Please Re-enter Again");
									
		}while (option!=1 && option!=2 && option!=3);
		
		//Purchase Voucher
		if (option==1)
		{	
			//Data validation
			do {	
				printf("\n\n Select Type of Action: ");
				printf("\n 1. Confirm Purchase");
				printf("\n 2. Return to Loyalty Shop \n ");	
				scanf("%d", &option);
								
				if (option==1 || option==2)
					continue;
												
				printf("\n Invalid Option");
				printf("\n Please Re-enter Again \n");
										
			}while (option!=1 && option!=2);
									
										
			//Confirm Purchase
			if (option==1)
			{
				VoucherReceipts();						
			}
			//Return to Loyalty Shop 
			else if (option==2)
			{
				printf("\n Returning to Loyalty Shop");
				LoyaltyShop();
			}	
		}
		//Return to Loyalty Poins Redeem
		else if (option==2)
		{
			printf("\n Returning to Loyalty Points Redeem \n");
			LoyaltyPointsRedeem(voucher_price);
		}
		//Return to Loyalty Shop								
		else if (option==3)
		{
			printf("\n Returning to Loyalty Shop \n");
			LoyaltyShop();
		}
	}
}
	
void VoucherReceipts()
{
	//Loading Effect
	delay(0.5);
	system("cls");
	
	printf("\n Redeem Sucessful");
	
	//New Loyalty Points
	current_loyaltypoints -= total_voucherprice[count2];
	voucher_loyaltypoints[count2] = current_loyaltypoints;
	
	//loyalty order ID generator
	srand(time(NULL));
	loyaltyorderID[count2] = rand();
																			
	//Receipts
	printf("\n ============================================================================");
	printf("\n |  \t\t\t\t  **RECEIPTS**  \t\t\t    |");
	printf("\n |  \t\t\t\t -------------- \t\t\t    |");
	printf("\n |  \t\t\t\t\t\t\t\t\t    |");
	printf("\n |  NAME: \t%-50s \t    |", su_username);
	printf("\n |  ORDER ID: \t%-50d \t    |", loyaltyorderID[count2]);
	printf("\n |  \t\t\t\t\t\t\t\t\t    |");
	printf("\n |  Item \t\t\t Quantity \t Price (Loyalty Points)     |");
	printf("\n |  ------------------------- \t ---------\t -----------------------    |");
	for (i=0; i<4; i++)
	{
		if (qty_voucher[count2][i]==0)
			continue;
		printf("\n |  MYR%-2d Theme Park Voucher \t   %3d \t\t %12d \t\t    |", vouchertype[i], qty_voucher[count2][i], total_vouchertypeprice[count2][i]);
	}
	printf("\n |  ------------------------- \t ---------\t -----------------------    |");
	printf("\n |  \t      Total Price (Loyalty Points): \t %12d \t\t    |", total_voucherprice[count2]);
	printf("\n |  \t\t    Current Loyalty Points: \t %12d \t\t    |", voucher_loyaltypoints[count2]);
	printf("\n |  \t\t\t\t\t\t\t\t\t    |");
	printf("\n ============================================================================");
	printf("\n\n Note: This receipt will automatically be send to your email.");
	printf("\n       Please check your inbox before exiting. \n");	
	
	//To only remember 5 recent purchases
	count2++;
	if (count2>5)
	{
		ShiftArrayBack(1);
	}
					
	//Data validation
	do {
		printf("\n\n Select Type of Action: ");
		printf("\n 1. Return to Loyalty Shop \n ");
		scanf("%d", &option);
						
		if (option==1)
			continue;
									
		printf("\n Invalid Option");
		printf("\n Please Re-enter Again");
												
	}while (option!=1);
										
	printf("\n Returning to Loyalty Shop \n");
	LoyaltyShop();
}

void Profile()
{
	//Loading Effect
	delay(0.5);
	system("cls");
	
	//Data validation
	do {
		//Profile
		printf("\n PROFILE");
		printf("\n --------");
		printf("\n\n Please Select Type of Action: ");
		printf("\n 1. Personal Information");
		printf("\n 2. Feedback Form");
		printf("\n 3. Return to Home Page \n ");
		scanf("%d", &option);
					
		if (option==1 || option==2 || option==3)
			continue;
			
		system("cls");	
		printf("\n Invalid Option");
		printf("\n Please Re-enter Again \n");
					
	}while (option!=1 && option!=2 && option !=3);
						
	//Personal Information
	if (option==1)
	{
		PersonalInformation();					
	}
	//Feedback Form
	else if (option==2)
	{
		FeedbackForm();		
	}
	//Return to Home Page
	else if (option==3)
	{
		printf("\n Returning to Home Page \n");
		UserHomePage();
	}
}

void PersonalInformation()
{
	//Loading Effect
	delay(0.5);
	system("cls");
	
	//Personal Information
	printf("\n PERSONAL INFORMATION");
	printf("\n ---------------------");
	printf("\n\n Username: \t\t%s", su_username);
	printf("\n Email: \t\t%s", email);
	printf("\n Phone Number: \t\t+60%d", phonenumber);
							
	//Data validation
	do {
		printf("\n\n Select Type of Action: ");
		printf("\n 1. Return to Profile \n ");
		scanf("%d", &option);
								
		if (option==1)
			continue;
								
		printf("\n Invalid Option");
		printf("\n Please Re-enter Again ");
						
	}while(option!=1);
	
	printf("\n Returning to Profile \n");
	Profile();
}

void FeedbackForm()
{
	//Loading Effect
	delay(0.5);
	system("cls");
	
	//Feedback Form
	printf("\n FEEDBACK FORM");
	printf("\n --------------");
						
	do {
		printf("\n Is this your first visit to I-Mity Theme Park Resort?");
		printf("\n 1. Yes");
		printf("\n 2. No \n ");
		scanf("%d", &firstvisit);
							
		if (firstvisit==1 || firstvisit==2)
			continue;
								
		printf("\n Invalid Option");
		printf("\n Please Re-enter Again \n");
						
	}while (firstvisit!=1 && firstvisit!=2);
					
	do {
		printf("\n How did you hear about us?");
		printf("\n 1. Social Media");
		printf("\n 2. TV Ads");
		printf("\n 3. Radio Ads");
		printf("\n 4. Friends or Family");
		printf("\n 5. Other \n ");
		scanf("%d", &ads);
								
		if (ads==1 || ads==2 || ads==3 || ads==4 || ads==5)
			continue;
									
		printf("\n Invalid Option");
		printf("\n Please Re-enter Again \n");
							
	}while (ads!=1 && ads!=2 && ads!=3 && ads!=4 && ads!=5);
												
	do {
		printf("\n How often do you visit an amusement park?");
		printf("\n 1. Once a year");
		printf("\n 2. Once every couple of months");
		printf("\n 3. Once a month");
		printf("\n 4. More than once a month \n ");
		scanf("%d", &often);
							
		if (often==1 || often==2 || often==3 || often==4)
			continue;
									
		printf("\n Invalid Option");
		printf("\n Please Re-enter Again \n");
								
	}while (often!=1 && often!=2 && often!=3 && often!=4);
						
	do {
		printf("\n The food and beverages offered here are good.");
		printf("\n 1. Strongly agree");
		printf("\n 2. Agree");
		printf("\n 3. Disagree");
		printf("\n 4. Strongly disagree \n ");
		scanf("%d", &fnb);
								
		if (fnb==1 || fnb==2 || fnb==3 || fnb==4)
			continue;
								
		printf("\n Invalid Option");
		printf("\n Please Re-enter Again \n");
								
	}while (fnb!=1 && fnb!=2 && fnb!=3 && fnb!=4);
					
	do {
		printf("\n The attractions here are fun and enjoyable.");
		printf("\n 1. Strongly agree");
		printf("\n 2. Agree");
		printf("\n 3. Disagree");
		printf("\n 4. Strongly Disagree \n ");
		scanf("%d", &attraction);
								
		if (attraction==1 || attraction==2 || attraction==3 || attraction==4)
			continue;
									
		printf("\n Invalid Option");
		printf("\n Please Re-enter Again \n");
								
	}while (attraction!=1 && attraction!=2 && attraction!=3 && attraction!=4);
							
	do {
		printf("\n How long did you have to queue for each attraction?");
		printf("\n 1. 2+ hours");
		printf("\n 2. 2 hours");
		printf("\n 3. 1 hour");
		printf("\n 4. 3o minutes");
		printf("\n 5. 15 minutes");
		printf("\n 6. Less than 15 minutes \n ");
		scanf("%d", &queue);
								
		if (queue==1 || queue!=2 || queue==3 || queue==4)
			continue;
									
		printf("\n Invalid Option");
		printf("\n Please Re-enter Again \n");
								
	}while (queue!=1 && queue!=2 && queue!=3 && queue!=4);
										
	do {
		printf("\n How would you rate the cleanliness of our amusement park?");
		printf("\n 1. Very Good");
		printf("\n 2. Good");
		printf("\n 3. Bad");
		printf("\n 4. Very Bad \n ");
		scanf("%d", &clean);
								
		if (clean==1 || clean==2 || clean==3 || clean==4)
			continue;
								
		printf("\n Invalid Option");
		printf("\n Please Re-enter Again \n");
							
	}while (clean!=1 && clean!=2 && clean!=3 && clean!=4);
						
	do {
		printf("\n How would you rate the service given by our staffs?");
		printf("\n 1. Very Good");
		printf("\n 2. Good");
		printf("\n 3. Bad");
		printf("\n 4. Very Bad \n ");
		scanf("%d", &staff);
								
		if (staff==1 || staff==2 || staff==3 || staff==4)
			continue;
							
		printf("\n Invalid Option");
		printf("\n Please Re-enter Again \n");
								
	}while (staff!=1 && staff!=2 && staff!=3 && staff!=4);
						
	do {
		printf("\n How would you rate your overall experience during your trip here?");
		printf("\n 1. Very satisfied");
		printf("\n 2. Satisfied");
		printf("\n 3. Unsatisfied");
		printf("\n 4. Very unsatisfied \n ");
		scanf("%d", &overall);
								
		if (overall==1 || overall==2 || overall==3 || overall==4)
			continue;
								
		printf("\n Invalid Option");
		printf("\n Please Re-enter Again \n");
								
	}while (overall!=1 && overall!=2 && overall!=3 && overall!=4);
	
	fflush(stdin);
 	printf("\n Please comment your thoughts on any improvement or suggestions to be made here. \n ");
	gets(suggestions);
						
	printf("\n Thank you for answering this feedback form");
							
	//Data validation
	do {
		printf("\n\n Select Type of Action: ");
		printf("\n 1. Return to Profile \n ");
		scanf("%d", &option);
							
		if (option==1)
			continue;
								
		printf("\n Invalid Option");
		printf("\n Please Re-enter Again \n");
							
	}while (option!=1);
							
	//Return to Profile
	Profile();
}




























































 











