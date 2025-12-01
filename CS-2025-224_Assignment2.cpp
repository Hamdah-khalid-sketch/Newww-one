#include<iostream>
using namespace std;
int dimension,map_size,starting_row,starting_column,option;
char X;
int main(){
	do{
	cout<<"Enter a map size between 5 and 9 inclusive: ";
	cin>>map_size;
	//validation loop
	if(map_size<5 && map_size>9){           
	cout<<"\nInvalid!Please enter the correct map size.";
}
}while(map_size<5 || map_size>9);           //repeating until user gives the right value

	do{
		cout<<"\nEnter a starting location row and column (0 to "<<map_size-1<<"):";
	    cin>>starting_row>>starting_column;           //store row and column
    if(starting_row<0 || starting_row>=map_size ||starting_column<0 || starting_column>=map_size){
    		cout<<"\nInvalid!Please enter a correct location (row-column):";
	}
	}while((starting_row>=map_size|| starting_row<0) || (starting_column>=map_size || starting_column<0)); //repeat until user enters the rigth values
	//main part of the program: plus i'm using nested loops now 
	do{ 
		cout<<"\nTreasure map\n";      //Map heading 
		for(int i=0;i<map_size;i++){        // "for" for row
			for(int j=0;j<map_size;j++){     //"for" for column
			  if(i==starting_row && j==starting_column)  //if the cells matches the treasure position then "X"
			     cout<<"X"<<endl;
			  else
			     cout<<"-";
			}
		}
		//now time for the menu options:
		cout<<"\n1)Use treasure coordinates (row-column)\n";
		cout<<"2)Shoft X left or right\n";
		cout<<"3)Shift X up or down\n";
		cout<<"4)Exit program\n";
		cout<<"Enter your option from 1 to 4: ";        //taking user input here (that what he selects out of 4 options)
		cin>>option;                                    //storing user input
		//using switch now to deal with the user's option
		switch(option){
			case 1:
				do{ //requesting row and column info
					cout<<"\nEnter new starting location row and column (0 to "<<map_size-1<<"):";
	                cin>>starting_row>>starting_column;           //store new row and column"
	                //checking validity of input
	                if(starting_row<0 || starting_row>=map_size ||starting_column<0 || starting_column>=map_size){
    		          cout<<"\nInvalid!Please enter a correct location (row-column):";
				}
				}while((starting_row>=map_size|| starting_row<0) || (starting_column>=map_size || starting_column<0));
				break;  //using break so that after implementing this case, the rest of the cases are not executed then.
		
		case 2:  //requesting a (+/-) horizontal shift (left and right)
			int shift;  //declaring  this so that when user shifts X left or right, we can store it and make it happen
			cout<<"\nEnter horizontal shift (+ve for right and -ve for left):";
			cin>>shift;        //store shift value
			//checking if the new column is within boundaries
			if(starting_column+shift>=0 && starting_column+shift<map_size){
				starting_column= starting_column + shift;      //execute this only if condition is true
			}else{
				cout<<"Error!This location cannot exist on the map\n";
			}break;
			case 3:      //requesting a (+/-) vertical shift (up and down)
			int move;    //declaring  this so that when user moves X up and down, we can store it and make it happen
			cout<<"\nEnter vertical shift (+ve for down and -ve for up):";
			cin>>move;           //store move value
			//now checking if the new row is within the boundaries
			if(starting_row+move>=0 && starting_row+move<map_size){
				starting_row=starting_row+move;     //update row only if condition is true 
			}else{
				cout<<"Error!This location cannot exist on the map\n";
			}break;	
	
	        case 4:      //final case for exiting
	        cout<<"Exiting program.\n";
	        break;
	        
	        default:   //executed only when the user-selected menu option is invalid
	        cout<<"Invalid!Please enter 1, 2, 3 or 4.\n";
	        break;
            }
}while(option!=4); //meaning it will keep repeating the loop until user enter 4 ( which is basically exiting the program.
return 0;  //ending}
}
