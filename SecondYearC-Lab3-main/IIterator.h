#ifndef CPP3_IITERATOR_H
#define CPP3_IITERATOR_H
#pragma once

class IIterator {
public:
    virtual void start() = 0;
    virtual int getElement() = 0;
    virtual void next() = 0;
    virtual bool finish() = 0;
    virtual ~IIterator() = default;
};
#endif  //CPP3_IITERATOR_H
