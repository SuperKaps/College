#include <iostream>

using namespace std;

int main (){
	
	/*
	buat program untuk menghitung diskon berdasarkan:
	1. jenis pelanggan
	2. shopping days
	3. elektronik dan nonelektronik
	*/
	
	enum Days{
		Mon = 1,
		Tue,
		Wed,
		Thur,
		Fri,
		Sat,
		Sun
	};
	
	int numDays;
	float discount;
	char category;
	bool elec;
	
	cout<<"Type your category (A/a, B/b, C/c) : ";
	cin>>category;
	cout<<"Today's day (1-7 -> Mon-Sun) : ";
	cin>>numDays;
	cout<<"electronic ? (Yes = 1 or No = 0) : ";
	cin>>elec;
	
	Days day = static_cast<Days>(numDays);
	
	if(category == 'A' || category == 'a'){ 	// Category
		if(day == Sat || day == Sun){ 			// Days
			if(elec == true){ 					// Elec true/false
				discount = 0.1; //10%
			}else{
				discount = 0.0;
			}
		}else{									// Days
			if(elec == true){ 					// Elec true/false
				discount = 0.2; //20%
			}else{
				discount = 0.0;
			}
		}
	}else if(category == 'B' || category == 'b'){
		if(day == Sat || day == Sun){ 			// Days
			if(elec == true){ 					// Elec true/false
				discount = 0.2; //20%
			}else{
				discount = 0.4; //40%
			}
		}else{									// Days
			if(elec == true){ 					// Elec true/false
				discount = 0.3; //30%
			}else{
				discount = 0.5; //50%
			}
		}
	}else if(category == 'C' || category == 'c'){
		if(day == Sat || day == Sun){ 			// Days
			if(elec == true){ 					// Elec true/false
				discount = 0.3; //30%
			}else{
				discount = 0.5; //50%
			}
		}else{									// Days
			if(elec == true){ 					// Elec true/false
				discount = 0.4; //40%
			}else{
				discount = 0.6; //60%
			}
		}
	}
	
	//Print out
	cout<<"------------------------------------"<<endl;
	cout<<"Category : "<<category<<endl;
	cout<<"Discount : "<<discount * 100<<"%"<<endl;
	
	return 0;
}
