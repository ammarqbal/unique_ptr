#include <utility>
template <typename T> class Unique_ptr {
private:
  T *data_;

public:
  // Constructors
  Unique_ptr() : data_(nullptr) {}
  explicit Unique_ptr(T *ptr) : data_(ptr) {}
  // Move
  Unique_ptr(Unique_ptr<T> &&ref) noexcept;
  Unique_ptr &operator=(Unique_ptr<T> &&ref) noexcept;
  // Destructor
  ~Unique_ptr();
  // Copy
  Unique_ptr(const Unique_ptr<T> &other) = delete;
  Unique_ptr &operator=(const Unique_ptr<T> &other) = delete;

  T &operator*() const { return *data_; }
  T *get() const { return data_; }
  T *operator->() const { return data_; }
  T *release() { return std::exchange(data_, nullptr); }
  void reset(T *data_ = nullptr) noexcept {
    if (this->data_ != data_) {
      delete data_;
      this->data_ = data_;
    }
  }
  void swap(Unique_ptr &other) noexcept { std::swap(other.data_, this->data_); }
  explicit operator bool() const noexcept { return data_ != nullptr; }
};

template <typename T>
Unique_ptr<T>::Unique_ptr(Unique_ptr<T> &&ref) noexcept
    : data_(std::exchange(ref.data_, nullptr)) {}
template <typename T>
Unique_ptr<T> &Unique_ptr<T>::operator=(Unique_ptr<T> &&ref) noexcept {
  swap(ref);
  return *this;
}

template <typename T> Unique_ptr<T>::~Unique_ptr() { delete data_; }
