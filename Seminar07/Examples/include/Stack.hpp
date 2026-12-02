#include <cstdlib>

template <class T, class Container>
class Stack { 
  Container data;

public:

  bool empty() const {
    return data.empty();
  }

  size_t size() const {
    return data.size();
  }

  void push(const T& element) {
    data.push_back(element);
  }

  void pop(){
    data.pop_back();
  }

  T& peek() {
    return *data.begin();
  }

  const T& peek() const {
    return *data.begin();
  }
};