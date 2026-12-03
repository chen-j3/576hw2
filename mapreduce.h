#include <iostream>
#include <cstdlib>
#include <fstream>
#include <string> 
#include <vector>
#include <pthread.h>
#include <filesystem>
#include <algorithm>

template <typename T>
struct ThreadData {
  int threadId;
  T data;
};

struct KeyValue {
  std::string key;
  std::string value; 
  bool operator < (const KeyValue& str) const {
    return (key < str.key);
  }
};

extern std::vector<KeyValue> data;

std::vector<KeyValue> read_data(std::string fname);
std::vector<std::vector<KeyValue>> run_map(std::vector<std::vector<std::string>> data_split, int workers);
std::vector<std::vector<KeyValue>> run_shuffle(std::vector<std::vector<KeyValue>> kvs, int mapworkers, int reduceworkers);
std::vector<std::vector<KeyValue>> run_reduce(std::vector<std::vector<KeyValue>> shuffled_split, int workers);
std::vector<KeyValue> runMapReduce(int mapworkers, int reduceworkers, void* map(void*), void* reduce(void*));
