#pragma once
#include "List.h"

class LinearList : public List
{
public:
    ~LinearList() override;

    int Count() const override;

    void Add(int value) override;
    void Display() const override;
};
