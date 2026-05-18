#include <iostream>
#include <filesystem>
#include <string>
#include <vector>

using namespace std;
namespace fs = filesystem;
using namespace fs;

void deleteFile(auto dirr_path, string target_filename) {
  if (exists(dirr_path) && is_directory(dirr_path)) {
    for (auto& entry : directory_iterator(dirr_path)) {
      path current_path = entry.path();
      if (is_regular_file(current_path)) {
        if (current_path.extension() == target_filename) {
          remove(current_path);
        }
      }
    }
  }
}

void printArray(vector<pair<path, int>> v) {
  for (auto it: v) {
    cout << get<0>(it) << " " << get<1>(it) << endl;
  }
}

int main() {
  auto dirr_path = filesystem::current_path();
  string target_filename;
  //getline(cin, target_filename);
  vector<pair<path, int>> size;

  if (exists(dirr_path) && is_directory(dirr_path)) {
    for (auto& entry : directory_iterator(dirr_path)) {
      path current_path = entry.path();
      if (is_regular_file(current_path)) {
        int sized = file_size(current_path);
        auto name = current_path.filename();
        size.emplace_back(name, sized);
      } 
    }
  }
  printArray(size);

  return 0;
}