#ifndef INTEGERLIST_H
#define INTEGERLIST_H

class IntegerList {
public:
    void add(int value);
    int getSize();

    void display();
    void clear();

    bool removeLast();
    int find(int value);

private:
};

#endif
