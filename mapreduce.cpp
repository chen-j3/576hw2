#include <iostream>
#include <cstdlib>
#include <fstream>
#include <string> 
#include <vector>
#include <pthread.h>
#include <filesystem>
#include <algorithm>
#include "mapreduce.h"

//Function to read the Jeopardy dataset into a text file
//  Key: one single word in the dataset
//  Value: Name of the input file

std::vector<KeyValue> read_data(std::string fname){
  std::ifstream inputFile;
  std::vector<KeyValue> file_data;

  inputFile.open(fname);

  std::string line;
  while(std::getline(inputFile, line)) {
    KeyValue kv;
    kv.key = line;
    kv.value = fname;
    file_data.push_back(kv);
  }

  inputFile.close();
  
  return file_data;
}

//Function: run custom map functions:
//  Parameters: 
//    data_split: A 2d vector of Key, Value pairs. Each worker should be provided one vector of key value pairs within the list. 
//    map: user-defined thread worker map function (implement in main.cpp)
//    workers: # of workers
//  Functionality:
//    Runs a user-defined map function across N worker threads. 
//  Return:
//    Returns the map results as a vector of vectors of Key Value pairs. 

std::vector<std::vector<KeyValue>> run_map(std::vector<std::vector<KeyValue>> data_split, void* map(void*), int workers){
  std::vector<std::vector<KeyValue>> kv;

  return kv;

}

//Function: run shuffle procedure:
//  Parameters: 
//    kvs: A 2d vector of Key, Value pairs. Generally these are the output from run_map.
//    mapworkers: The number of map workers used to generate this data
//    reduceworkers: The number of reduce workers which will ingest this data
//  Functionality:
//    Recombines mapped data into a single list, sorts it by key, and splits the data again into #reduceworkers groups.
//  Return:
//    Returns a 2D vector of Key, Value pairs to be distributed to reduce workers

std::vector<std::vector<KeyValue>> run_shuffle(std::vector<std::vector<KeyValue>> kvs, int mapworkers, int reduceworkers){
  std::vector<std::vector<KeyValue>> kv;

  return kv;

}

//Function: run custom reduce functions:
//  Parameters: 
//    shuffled_split: A 2d vector of Key, Value pairs. Each worker should be provided one vector of key value pairs within the list. 
//                    This is generally the output from run_shuffle().
//    reduce: user-defined thread worker reduce function (implement in main.cpp)
//    workers: # of workers
//  Functionality:
//    Runs a user-defined reduce function across N worker threads. 
//  Return:
//    Returns the reduce results as a vector of vectors of Key Value pairs. 

std::vector<std::vector<KeyValue>> run_reduce(std::vector<std::vector<KeyValue>> shuffled_split, void* reduce(void*), int workers){
  std::vector<std::vector<KeyValue>> kv;

  return kv;

}


//Function: drives the MapReduce process
//  Parameters: 
//    mapworkers: The # of worker threads used for mapping
//    reduceworkers: The # of worker threads used for reducing
//    map: user-defined thread worker map function (implement in main.cpp)
//    reduce: user-defined thread worker reduce function (implement in main.cpp)
//  Functionality:
//    1: Partitions the input data (global variable "data" in main.cpp) into slices for each mapworker
//    2: Runs run_map and receives its return value
//    3: Runs run_shuffle and receives its return value
//    4: Runs run_reduce and receives its return value
//    5: Combines results from run_reduce into a single KeyValue vector
//  Return:
//    Returns a single vector of KeyValue pairs generated from all reduce tasks

std::vector<KeyValue> runMapReduce(int mapworkers, int reduceworkers, void* map(void*), void* reduce(void*)){
   std::vector<KeyValue> kv;

  return kv;
}
