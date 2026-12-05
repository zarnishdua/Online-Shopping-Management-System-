#include <iostream>
using namespace std;
int main() {#include<string>

	cout<<"ONLINE SHOPPING MANAGEMENT SYSTEM             "<<endl;
	cout<<endl;
         cout<<"Registration"<<endl;
    cout<<endl;
	int choice;
    string full_name[50]={};
    string user_name[50]={};
    string password[50]={};
    string email_address[50]={};
    string phone_number[50]={};
     for(int i=0; i<50; i++){
    	cout<<"Enter your full name :";
    	 	getline(cin,full_name[i]);
    	 	while(full_name[i].empty()){
		   	   cout<<"Full name can not be empty !"<<endl;
		   	   cout<<"Enter  your full name :";
		   	   getline(cin,full_name[i]);
		    }
    	 	cout<<"Enter your user name :";
    	 	getline(cin,user_name[i]);
    	 	while(user_name[i].empty()){
		   		cout<<"User name can not be empty !"<<endl;
		   	   cout<<"Enter  your user name :";
		   	   getline(cin,user_name[i]);
		   }
    	 	cout<<"Enter your password :";
    	 	getline(cin,password[i]);
    	 		while(password[i].length()<4){
    	 	 	cout<<"Your password must have four character !"<<endl;
    	 	 	cout<<"Enter your password :";
    	 	    getline(cin,password[i]);
			  }
    	 	cout<<"Enter your email address :";
    	 	   getline(cin,email_address[i]);
			cout<<"Enter your phone number :";
    	 	        getline(cin,phone_number[i]);
    	 	  while(phone_number[i].length()<11){
    	 		cout<<"Your phone number having atleast 11 digit  "<<endl;
    	 	     cout<<"Enter your  phone number :";
    	 	         getline(cin,phone_number[i]);	
			 }
			 cout<<endl;
			 cout<<"Registration Successful!"<<endl;
			 cout<<endl;
    	     cout<<"Full name = "<<full_name[i]<<endl;
    	     cout<<"User name = "<<user_name[i]<<endl;
    	     cout<<"Password  = "<<password[i]<<endl;
    	     cout<<"Email address = "<<email_address[i]<<endl;
    	     cout<<"Phone number  = "<<phone_number[i]<<endl;
    	     cout<<endl;
    	     cout<<"Does anyone else want to shop ?"<<endl;
    	      cout<<" Press 1 for yes and 0 for no !"<<endl;
    	     cin>>choice;
    	     while(choice!=0 && choice!=1){
    	     	cout<<"Please enter your correct choice !"<<endl;
    	     	cout<<"Enter your choice :";
    	     	cin>>choice;
			 }
    	     cout<<endl;
    	     cin.ignore();
    	     if(choice==0)
    	     break;
    	 }
    	 cout<<"    Login        "<<endl;
    	 cout<<endl;
    	 string name;
    	 string enter_password;
    	 bool found=false;
    	 while(found==false){
    	 cout<<"Enter your user name  "<<endl;
    	 getline(cin,name);
    	 cout<<"Enter your password "<<endl;
    	 getline(cin,enter_password);
    	 for(int i=0; i<50; i++){
    	 	if(name==user_name[i] && enter_password==password[i]){
    	 	  found=true;
    	 	  break;
    	 }
	}
		 if(found==false)
		  cout<<"Incorrect password or username !"<<endl;
	}
    	      cout<<"Login successful !"<<endl;
    	 	cout<<endl;
			 cout<<"               WELLCOME !                      "<<endl; 
			 cout<<endl;
			 cout<< "           MENU           "<<endl;
			 cout<<endl;
			 cout<<"   1. View products   "<<endl;
			 cout<<"   2. Search products   "<<endl;
			 cout<<"   3. Add to cart      "<<endl;
			 cout<<"   4. View cart        "<<endl;
			 cout<<"   5. Remove products   "<<endl;
			 cout<<"   6. checkout          "<<endl;
			 cout<<"   7. Logout          "<<endl;
			 cout<<endl;
			  int select;
			  cout<<"Enter your choice (1-7) :";
			  cin>>select;
			  int product_Id[10]={ 1,2,3,4,5,6,7,8,9,10};
			  	 	string product_Name[10]={ "Laptop","Mobile phone","Headphone","Keyboard","Mouse","Smart Watch",
					   "USB Drive", "Power Bank","Tablet","Bluetooth Speaker"};
			  	 	int product_Price[10]={ 150000, 45000,3000,2500,1200,8000,1500,4000,35000,5000};
			  	 	int product_Quantity[10]={10,10,10,10,10,10,10,10,10,10,};
			  	 	int cart_count=0;
			  	   int cart_ID[10]={};
	               string cart_Name[10]={};
	               int cart_Price[10]={};
	               int cart_Quantity[10]={};
			  switch(select){
			  	 case 1:
			  	 	cout<<"Product ID"<<"    "<<"Product Name"<<"    "<<"Price(RS.)"<<"    "<<"Product Quantity"<<endl;
			  	 	for(int i=0;i<10; i++){
			  	 		cout<<product_Id[i]<<"            "<<product_Name[i]<<"              "<<product_Price[i]<<"            "<<product_Quantity[i]<<endl;
					   }
					   break;
				 case 2:
				 	{
				 	string search_name;
				 	int found_index=-1;
				 	cin.ignore();
				 	cout<<"Enter product name :";
				 	getline(cin,search_name);
				 	 bool search=false;
				 	 int i;
				 	 while(search==false){
				 	for( i=0; i<10; i++){
				 		if(search_name==product_Name[i]){
				 	  search=true;
				 	  found_index=i;
				 	  break;
				}
			}
				if(search==false){
					cout<<"This product is not found please enter another product ! "<<endl;
					cout<<"Enter  product name :";
					getline(cin,search_name);
				}
				if(search==true){
				 cout<<"product  ID ="<<product_Id[found_index]<<endl;
				 cout<<"product Name ="<<product_Name[found_index]<<endl;
				 cout<<"Product  price ="<<product_Price[found_index]<<endl;
				 cout<<" Product Quantity ="<<product_Quantity[found_index]<<endl;
				}
			}
			break;
		}
