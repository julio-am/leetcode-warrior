#include <semaphore>

class Foo {
  binary_semaphore firstDone {0};
  binary_semaphore secondDone {0};


public:
    Foo() {}

    void first(function<void()> printFirst) {
        // printFirst() outputs "first". Do not change or remove this line.
        printFirst();
        firstDone.release();
    }

    void second(function<void()> printSecond) {
        firstDone.acquire();
        // printSecond() outputs "second". Do not change or remove this line.
        printSecond();
        secondDone.release();
    }

    void third(function<void()> printThird) {
        secondDone.acquire();
        // printThird() outputs "third". Do not change or remove this line.
        printThird();        
    }
};
