#include "mapreduce.h"

//TODO: 
//  Declare Map and Reduce Functions Here
public class estimatePi {

  //mapper generate a large number of random points and count how many of them fall inside the quarter circle 
  public static class piMapper
       extends Mapper<Object, Text, Text, DoubleWritable>{

    private Random random = new Random();

    public void map(Object key, Text value, Context context
                    ) throws IOException, InterruptedException {
      int totalPoints = Integer.parseInt(value.toString()); //points to generate per mapper
      int pointsInCircle = 0; //keep track of points inside circle

      //generate random points inside square
      for (int i = 0; i < totalPoints; i++){
        double x = random.nextDouble();
        double y = random.nextDouble();

        if (x * x + y * y <= 1) {
          pointsInCircle++;
        }
      }

      //ratio of points inside the circle
      double ratioInCircle = (double) pointsInCircle / totalPoints;
      //emit ratio
      context.write(new Text(String.valueOf(totalPoints)), new DoubleWritable(ratioInCircle));
    }
  }

  //reducer aggregate the counts from each mapper to compute the final estimate of Pi
  public static class piReducer
       extends Reducer<Text, DoubleWritable, Text, DoubleWritable> {
    private DoubleWritable result = new DoubleWritable();

    public void reduce(Text key, Iterable<DoubleWritable> values,
                       Context context
                       ) throws IOException, InterruptedException {
      double sumOfRatio = 0;
      double totalPoints = 0; //total of mappers

      for (DoubleWritable val : values) {
        sumOfRatio += val.get();
        totalPoints++;
      }

      //calculate pi = 4*(inside cirlce points) / (total points)
      double pi = 4 * (sumOfRatio / totalPoints);

      //emit pi value
      result.set(pi);
      context.write(key, result);
    }
  }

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
