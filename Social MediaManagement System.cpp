
 
#include <iostream>
#include <iomanip>
using namespace std; 
 
string clientName, businessName, businessType;
 int campaignDays; 
 int selectedPlatform = -1;
  double adBudget = 0; 
 
string platforms[3] = {"Instagram", "Facebook", "LinkedIn"};
 double platformCharges[3] = {15000, 12000, 20000}; 
 
   void registerClient();
   void displayPlatforms();
   void selectPlatform(); 
   double calculatePostDesignCost(); 
   double calculateAdHandlingFee(double budget);
   double calculateExtraDurationCharges(int days); 
   double calculateGST(double amount); 
   double calculateDiscount(double amount);
   void displayClientDetails();
   void displayFinalBill(); 
 
int main() 
{ 
    int choice; 
 
    registerClient(); 
 
    do 
    { 
        cout << "-------SOCIAL MEDIA MANAGEMENT SYSTEM---------- ";       
	    cout << "1. View Platforms"<<endl;        
	    cout << "2. Select Campaign Platform"<<endl;        
	    cout << "3. Calculate Campaign Cost"<<endl;         
		cout << "4. View Client Details"<<endl;         
		cout << "5. Exit"<<endl;         
		cout << "Enter Choice: ";
		 cin >> choice; 
 
        switch(choice) 
        {             case 1:               
		 displayPlatforms();                
		  break; 
 
            case 2: selectPlatform();break; 
 
            case 3: displayFinalBill(); break; 
 
            case 4: displayClientDetails();break; 
 
            case 5: 
                cout << "------Thank You for Using the System----------";break; 
 
            default: 
                cout << "-----Invalid Choice!------"; 
        } 
 
    } while(choice != 5); 
 
    return 0; 
} 
 
void registerClient() 
{ 
    cin.ignore(); 
 
    cout << "Enter Client Name: ";
	 getline(cin, clientName); 
 
    cout << "Enter Business Name: ";    
	 getline(cin, businessName); 
 
    int type; 
 
    cout << "--------Select Business Type---------"<<endl;    
	 cout << "1. Small Business"<<endl;    
	  cout << "2. Medium Business"<<endl;     
	  cout << "3. Corporate Business"<<endl;    
	   cout << "Enter Choice: ";     cin >> type; 
 
    if(type == 1)        
	 businessType = "Small Business";     
	 else if(type == 2)        
	  businessType = "Medium Business";    
	   else 
        businessType = "Corporate Business"; 
 
    cout << "Enter Campaign Duration (Days): ";    
	 cin >> campaignDays; 
} 
 
// Display Platforms void displayPlatforms() 
{ 
    cout << "------ Available Platforms ------"; 
 
    for(int i = 0; i < 3; i++) 
    { 
        cout << i + 1 << ".   " << platforms[i]<< "   -Rs. " << platformCharges[i] << "  "; 
    } 
} 
 
void selectPlatform() 
{ 
    displayPlatforms(); 
 
    int choice;    
	 cout << "Select Platform: ";    
	  cin >> choice; 
 
    if(choice >= 1 && choice <= 3) 
    { 
        selectedPlatform = choice - 1; 
        cout << "Platform Selected Successfully.\n"; 
    } 
    else 
    { 
        cout << "Invalid Selection!"; 
    } 
} 
 
// Calculate Post Design Cost double calculatePostDesignCost() 
{ 
    int staticPosts, reelPosts, carouselPosts; 
 
    cout << "\nEnter Number of Static Posts: ";    
	 cin >> staticPosts; 
 
    cout << "Enter Number of Reel/Video Posts: ";    
	 cin >> reelPosts; 
 
    cout << "Enter Number of Carousel Posts: ";     
	cin >> carouselPosts; 
 
    double totalCost =         
	     (staticPosts * 1000) + 
        (reelPosts * 2500) + 
        (carouselPosts * 1800); 
    return totalCost; 
} 
 
double calculateAdHandlingFee(double budget) { 
    if(budget < 50000)         return budget * 0.05; 
 
    else if(budget <= 100000)         return budget * 0.08; 
 
    else         return budget * 0.10; 
} 
 
// Extra Duration Charges double calculateExtraDurationCharges(int days) 
{ 
    if(days > 30) 
    { 
        return (days - 30) * 500; 
    } 
 
    return 0; 
} 
 
// GST double calculateGST(double amount) 
{ 
    return amount * 0.16; 
} 
 
// Discount double calculateDiscount(double amount) 
{ 
    if(businessType == "Small Business")        
	 return amount * 0.05; 
 
    else if(businessType == "Medium Business")       
	  return amount * 0.08; 
 
    else         return amount * 0.10; 
} 
 
// Client Details 
void displayClientDetails() 
{     cout << "------ Client Details ------"; 
 
    cout << "Client Name: " << clientName << endl;    
	 cout << "Business Name: " << businessName << endl;     
	 cout << "Business Type: " << businessType << endl;     
	 cout << "Campaign Duration: " << campaignDays << " Days" << endl; 
 
    if(selectedPlatform != -1)         
	cout << "Selected Platform: " << platforms[selectedPlatform] << endl;     else       
	    cout << "Selected Platform: Not Selected"; 
} 
 
// Final Bill 
void displayFinalBill() 
{ 
    if(selectedPlatform == -1) 
    { 
        cout << "Please Select a Platform First!";        
		 return; 
    } 
 
    double postCost = calculatePostDesignCost(); 
 
    cout << "Enter Advertisement Budget: ";    
	 cin >> adBudget; 
 
    double platformCost = platformCharges[selectedPlatform];    
	 double handlingFee = calculateAdHandlingFee(adBudget);    
	  double extraCharges = calculateExtraDurationCharges(campaignDays); 
 
    double serviceCost =         platformCost +         postCost +         handlingFee +         extraCharges; 
 
    double gst = calculateGST(serviceCost); 
 
    double amountAfterGST = serviceCost + gst; 
 
    double discount = calculateDiscount(amountAfterGST); 
 
    double finalCost = amountAfterGST - discount; 
 
    cout << fixed << setprecision(2); 
 
    cout << "------------------SOCIAL MEDIA CAMPAIGN BILL -----------";     
	cout << "Client Name: " << clientName << endl;    
	 cout << "Business Name: " << businessName << endl;    
	  cout << "Business Type: " << businessType << endl;     
	  cout << "Selected Platform: " << platforms[selectedPlatform] << endl;     
	  cout << "Campaign Duration: "          << campaignDays << " Days "; 
 
    cout << "Platform Management Charges: Rs. " 
         << platformCost << endl; 
 
    cout << "Post Design Cost: Rs. " 
         << postCost << endl; 
 
    cout << "Ad Budget: Rs. " 
         << adBudget << endl; 
 
    cout << "Ad Handling Fee: Rs. " 
         << handlingFee << endl; 
 
    cout << "Extra Duration Charges: Rs. " 
         << extraCharges << endl; 
 
    cout << "GST: Rs. " 
         << gst << endl; 
 
    cout << "Discount: Rs. " 
         << discount << endl; 
 
    cout << "Final Campaign Cost: Rs. " 
         << finalCost << endl; 
 
    } 

