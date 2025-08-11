//1. Completed first four sections of loops
//2. Create a story line with 3 possible endings
#include <iostream>
#include <string>

//1. Completed first four sections of loops
//2. Create a story line with 3 possible endings
#include <iostream>
#include <string>

int main(){
  std::string dogName;
  int answer1;
  int answer2;
  int answer3;
  int answer4;
  int answer5;
  int answer6;
  std::string dogHome;
  std::string victimName;
  std::string dogMood;
  std::string villain;
  std::string victimHome;
  
std::cout<<"Please choose a name by picking the number next to it:\n";
std::cout<<"\t1.Lassie\n";
std::cout<<"\t2.Rover\n";
std::cout<<"\t3.Cujo\n";

std::cin>>answer1;

if(answer1 == 1){
  dogName = "Lassie";
  }
else if(answer1 == 2){
  dogName = "Rover";
  }
else if(answer1 == 3){
  dogName = "Cujo";
  }
else{
  std::cout<<"Did you pick a number?";
  }
  
std::cout<<"Please choose a number:\n";
std::cout<<"\t1.Park\n";
std::cout<<"\t2.Under the bridge\n";
std::cout<<"\t3.Graveyard\n";

std::cin>>answer2;

if(answer2 == 1){
  dogHome = "Park";
  }
else if(answer2 == 2){
  dogHome = "under a bridge";
  }
else if(answer2 == 3){
  dogHome = "graveyard";
  }
else{
  std::cout<<"Did you input a number?";
  }

std::cout<<"Please choose a number:\n";
std::cout<<"\t1.Lisa\n";
std::cout<<"\t2.Bart\n";
std::cout<<"\t3.Homer\n";

std::cin>>answer3;

if(answer3 == 1){
  victimName = "Lisa";
  }
else if(answer3 == 2){
  victimName = "Bart";
  }
else if(answer3 == 3){
  victimName = "Homer";
  }
else{
  std::cout<<"Did you input a number?\n";
  } 

std::cout<<"Please choose a number:\n";
std::cout<<"\t1.Sad\n";
std::cout<<"\t2.Happy\n";
std::cout<<"\t3.Indifferent\n";

std::cin>>answer4;

if(answer4 == 1){
  dogMood = "Sad";
  }
else if(answer4 == 2){
  dogMood = "Happy";
  }
else if(answer4 == 3){
  dogMood = "Indifferent";
  }
else{
  std::cout<<"Did you input a number?";
  } 

std::cout<<"Please choose a number:\n";
std::cout<<"\t1.Snake\n";
std::cout<<"\t2.Wolf\n";
std::cout<<"\t3.Zombie\n";

std::cin>>answer5;

if(answer5 == 1){
  villain = "snake";
  }
else if(answer5 == 2){
  villain = "wolf";
  }
else if(answer5 == 3){
  villain = "zombie";
  }
else{
  std::cout<<"Did you input a number?";
  } 
  
std::cout<<"Please choose a number:\n";
std::cout<<"\t1.Penthouse\n";
std::cout<<"\t2.Trailer\n";
std::cout<<"\t3.Morgue\n";

std::cin>>answer6;

if(answer6 == 1){
  victimHome = "penthouse";
  }
else if(answer6 == 2){
  victimHome = "trailer";
  }
else if(answer6 == 3){
  victimHome = "morgue";
  }
else{
  std::cout<<"Did you input a number?";
  } 
  
std::cout<<"\tThere is a street dog whose name is "<<dogName<<"\n";
std::cout<<"One day as "<<dogName<<" was walking down the street\n";
std::cout<<dogName<<" saw "<<villain<<" attacking "<<victimName<<" viciously\n";
std::cout<<"This made "<<dogName<<" very "<<dogMood<<"."<<dogName<<" quickly ran\n";
std::cout<<"after "<<villain<<" and saved "<<victimName<<" heroically.\n";
std::cout<<victimName<<" then took "<<dogName<<" to the "<<victimHome<<" and\n";
std::cout<<"they lived happily ever after.\n";
std::cout<<"The End\n";


}
