#pragma once

class Actor;
class Item;
class SkySoundObj;

class SL
{
public:
    int a;
    int b;

    SL() : a(0), b(0) {}
    ~SL() {}
    void AddHead(SkySoundObj**);
    void RemoveAll();
    Item*& GetItem_Class_006815c0();
    void RemoveHead();
    SL* BSstrcat_00726070();
    void RemoveMatchingItem(Actor* const& a);
};
