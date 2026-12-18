#include <iostream>
#include<print>
#include "AutoVector.h"

int main()
{
    AutoVector<int> av;
    av.Initialize(6);

    for (int i = 0; i < 50; ++i)
    {
        av.Add(i);
    }

    av.ChangePropagationBySize(5); //append just 5 new elements with each re-size

    for (int i = 50; i < 70; ++i)
    {
        av.Add(i);
    }

    av[55] = 99;

    av.ChangePropagationBySize(10); //append just 10 new elements with each re-size

    for (int i = 70; i <= 90; ++i)
    {
        av.Add(i);
    }

    for (int i = 91; i <= 100; ++i)
    {
        av.Add(i);
    }

    std::println("Element count: {}", av.size());
    std::println("Buffer count: {}",av.bufferCount());
    std::println ("Element at index 55: {}", av[55]);

    //basic insertion sort
    //low_index, high_index
    av.sort(54,58);

    av.Display();
    return 0;
}
