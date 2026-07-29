#include "unique_ptr.hpp"
#include <iostream>
#include <utility>
class Base {
public:
  int a;
};
class Derived : public Base {};

int main() {
  Unique_ptr<int> empty;
  std::cout << "empty: " << std::boolalpha << static_cast<bool>(empty) << '\n';

  Unique_ptr<int> ptr(new int(42));
  std::cout << "ptr = " << *ptr << '\n';

  Unique_ptr<int> moved(std::move(ptr));

  std::cout << "After move construction:\n";
  std::cout << "ptr is " << (ptr ? "not empty" : "empty") << '\n';
  std::cout << "moved = " << *moved << '\n';

  Unique_ptr<int> another(new int(100));

  another = std::move(moved);
  std::cout << "\nAfter move assignment:\n";
  std::cout << "moved is " << (moved ? "not empty" : "empty") << '\n';
  std::cout << "another = " << *another << '\n';

  Unique_ptr<Derived> derivedPtr = Unique_ptr<Derived>();
  Unique_ptr<Base> basePtr = Unique_ptr<Base>(std::move(derivedPtr));

  std::cout << "\nAfter assigning the derived to the base ptr:\n";
  std::cout << "derived   is " << (basePtr ? "not empty" : "empty") << '\n';
  std::cout << "base = " << *another << '\n';

  return 0;
}
