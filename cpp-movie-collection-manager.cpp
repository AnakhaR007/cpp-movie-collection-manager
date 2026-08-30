
/*
    Movie Collection Manager

    Description:
    A C++ console application that allows users to add and view movies,
    find the longest movie, count movies over two hours, and save/load
    movie information using a text file.

    Concepts practiced:
    - Arrays
    - Loops
    - Conditional statements
    - Functions
    - File input/output
    - getline()
*/




#include <iostream>
#include <fstream>

using namespace std;


//Displays main menu options for the Movie Collection Manger. 
void Menu(){
cout<<"========================="<<endl;
cout<<"MOVIE COLLECETION MANAGER"<<endl;
cout<<"========================="<<endl;

cout<<"1. Add Movie"<<endl;

cout<<"2. View All Movies"<<endl;

cout<<"3. Find Longest Movie"<<endl;

cout<<"4. Count Movies Over 2 Hours"<<endl;

cout<<"5. Save Movies to File"<<endl;

cout<<"6. Load Movies from File"<<endl;

cout<<"7. Exit"<<endl;

}



int main(){
    //Stores the user's selected menu option
    int MenuOption;
    //Parrallel arrays store information for up to 100 movies
    string moviename[100];
    int runtime[100];
    string mpaa[100];
    //Keeps track of how many movies are currently stored.
    int movieCounter=0;


Menu();
cin>>MenuOption;

while(MenuOption!=7){

//Adds movies to the collection, one at a time.
if(MenuOption==1){

cout<<"Enter Movie: "<<endl;
//getline allows movie titles and mpaa ratings to have spaces.
cin.ignore();
getline(cin,moviename[movieCounter]);
cout<<"Enter runtime in mins: "<<endl;
cin>>runtime[movieCounter];
cin.ignore();
cout<<"Enter MPAA rating: "<<endl;
getline(cin,mpaa[movieCounter]);
movieCounter++;

cout<<"Movie addded succesfully"<<endl;
}


//Shows all the movies store in the collection. 
else if( MenuOption==2){

if(movieCounter==0){
    cout<<"No movies in collection"<<endl;
}

//Loops through each stored movie and displays its info. 
for(int i=0; i<movieCounter;i++){
cout<< "Movie: "<<moviename[i]<<endl;
cout<<"Runtime in mins: "<<runtime[i]<<endl;
cout<<"MPAA rating: "<<mpaa[i]<<endl;
cout<<endl;
}
}


//Displays the longest movie and its info. 
else if(MenuOption==3){
    
    if(movieCounter==0){
        cout<<"No movies in collection. "<<endl;
    }

else{
    //Starts by assuming the firts movie is the longest. 
    int longestmovie=runtime[0];
    int longestmovieindex=0;

    //Compare the remaining movies to find the one with the longest runtime. 
    for(int i=1;i<movieCounter;i++){
        if(runtime[i]>longestmovie){
        longestmovie=runtime[i];
    longestmovieindex=i;
        }

cout<<"The longest movie is: "<<endl;
cout<<"Movie: "<<moviename[longestmovieindex]<<endl;
cout<<"runtime in mins: "<<runtime[longestmovieindex]<<endl;
cout<<"MPAA rating: "<<mpaa[longestmovieindex]<<endl;
    }

}
}



//Counts how many movies there are that are over two hours. 
else if(MenuOption==4){

if(movieCounter==0){
        cout<<"No movies in collection. "<<endl;
    }

else{
int over2hours=0;

for(int i=0;i<movieCounter;i++){
    if(runtime[i]>120){
over2hours++;
    }

}
cout<<"Movies over 2 hours: "<<over2hours<<endl;

}
}


//Saves all the movie info to a text file. 
else if(MenuOption==5){
    
ofstream fileOut("Movies.txt");

//Writes each movie's title, runtime and mpaa rating to the file. 
for(int i=0;i<movieCounter;i++){
fileOut<<moviename[i]<<endl;
fileOut<<runtime[i]<<endl;
fileOut<<mpaa[i]<<endl;
}

fileOut.close();
cout<<"Movies saved to file!"<<endl;
}


//Load previously saved movies from the text file. 
else if(MenuOption==6){
    
ifstream fileIn("Movies.txt");
//Reads movie titles one line at a time until the end of the file. 
while(getline(fileIn,moviename[movieCounter])){

//Read the runtime, then remove the leftover newline.
fileIn>>runtime[movieCounter];
fileIn.ignore();

//Reads the full mpaa rating, including spaces.
getline(fileIn,mpaa[movieCounter]);

movieCounter++;
}

fileIn.close();
cout<<movieCounter<<" Movies loaded from file!"<<endl;
}

//Redisplay the menu after completing an operation.
Menu();
cin>> MenuOption;
   
}

//Program ends when the user selects option 7. Also displays goodbye message. 
cout<<"Goodbye!"<<endl;
return 0;
}

