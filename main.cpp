#include "mapreduce.h"

//TODO: 
//  Declare Map and Reduce Functions Here

std::vector<KeyValue> data;
int main(){
  int num_unique_words = 0; 
  int most_common_word_amt = 0; 
  std::string most_common_word = "";

  //Read in dataset
  data = read_data("jeopardy_data.txt");

  std::cout << "File Read, MapReduce Job Beginning" << std::endl;

  //TODO: Call runMapReduce() with correct parameters to begin a MapReduce job
  //      using your custom Map & Reduce functions.
  //      Use the results of this call to answer this assignment's 3 questions

  std::cout<<"Answer to Question 1 -- # of unique words: "<<num_unique_words<<std::endl;
  std::cout<<"Answer to Question 2 -- Most Common Word: "<<most_common_word<<std::endl;
  std::cout<<"Answer to Question 3 -- Incidence of Mots Common Word: "<<most_common_word_amt<<std::endl;

  return 0;
}
