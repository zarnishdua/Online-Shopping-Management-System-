#include <iostream>
#include<string>
using namespace std;
int main() {
    cout<<"     Registration   "<<endl;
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
    	 	  while(phone_number[i].length()!=11){
    	 		cout<<"Your phone number must have 11 digit  "<<endl;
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
    	 cout<<"      Login       "<<endl;
    	 cout<<endl;
    	 string name;
    	 string enter_password;
    	 bool found=false;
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
		 if(found==true)
    	      cout<<"Login successful !"<<endl;
    	   else
    	 	   cout<<"Please enter your correct password and username "<<endl;
    
    
	return 0;
}
