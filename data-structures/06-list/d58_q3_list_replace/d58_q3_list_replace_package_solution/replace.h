void replace(const T& x, list<T>& y) {
  //write your code here
  iterator it  = begin();

  while (it != end()) {
    if (*it == x) {
      for (auto itr = y.begin(); itr != y.end(); ++itr) {
        insert(it , *itr);
      }
      erase(it);
    } else {
      ++it;
    }
  }
}
