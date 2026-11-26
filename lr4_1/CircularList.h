#pragma once
#include "List.h"

class CircularList : public List
{
public:
    ~CircularList() override;

    int Count() const override;

    void Add(int value) override;
    void Display() const override;
};
