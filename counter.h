#ifndef COUNTER_H
#define COUNTER_H

class Counter {
    private:
        int count{};

    public:
        Counter();
        Counter(int c);
        void increment();
        void decrement();
        int getCount();
};

#endif