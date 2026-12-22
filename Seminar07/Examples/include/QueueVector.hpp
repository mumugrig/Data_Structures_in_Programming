#pragma once

#include <vector>

template <class T>
class Queue {
  std::vector<T> data;
  // с left ще означаваме мястото на първия елемент
  size_t left;
  // с right ще означаваме мястото на елемента след последния (там, където трябва да се добави следващия)
  size_t right;

  void resize() {
    std::vector<T> newData = std::vector<T>(2 * data.size());
    // при преоразмеряване на вектора искаме "развием" опашката
    for(int i = 0; i < data.size() ; ++i){
      // използваме move семантики за да избягваме копиране
      newData[i] = std::move(data[(left + i) % data.size()]);
    }

    // след като преместим обектите в прав ред left отива в началото
    // а right след края на масива
    left = 0;
    right = data.size();

    // отново използваме move семантики за да избегнем копиране
    data = std::move(newData);
  }
public:

  // тук инициализираме масива с размер 1, това задължава T да има конструктор по подразбиране.
  // ако искаме да го избегнем, трябва да инициализираме с 0 и да проверяваме в resize 
  Queue() : data(1), left(0), right(0) {}

  void push(const T& element) {

    // добавяме следващия елемент на позиция right
    data[right] = element;
    ++right;
    // ако right е >= размера на масива, то трябва да го сложим в началото
    // за да продължим да пишем там
    right %= data.size();

    // ако след right и left са на една и съща позиция след добавянето на елемент,
    // то масива ни е пълен и трябва да преоразмерим
    if(right == left){
      resize();
    }
  }

  bool empty() const {
    return left == right;
  }

  void pop() {
    if(empty()) return;

    // увеличаваме left и го връщаме в началото, ако е станало >= data.size()

    // забележете, че за разлика от реализацията със свързан списък, тук
    // елемента, който pop-ваме не се освобождава докато не се презапише
    // това може да има последствия, когато обектите заделят някакви външни ресурси
    // (например файлове, памет, сокети и други) 
    ++left;
    left %= data.size();

  }

  size_t size() const {
    if(left <= right){
      return right - left;
    }
    else if(left > right){
      // тук (left - right) действително е броя останали свободни места в масива
      // (колко пъти трябва да увеличим right докато се запълни масива)
      return data.size() - (left - right);
    }
  }

  T& peek() {
    return data[left];
  }

  const T& peek() const {
    return data[left];
  }
};