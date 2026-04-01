#include <bits/stdc++.h>
#include "MemoryRiver.hpp"

struct Dummy { int a; double b; };

int main() {
    // The OJ will compile the repository; this main is a stub.
    // It ensures MemoryRiver.hpp compiles.
    MemoryRiver<Dummy, 2> mr("mr_test.bin");
    mr.initialise();
    int inf = 0; mr.get_info(inf, 1);
    mr.write_info(42, 1);
    mr.get_info(inf, 1);
    Dummy d{1, 2.0};
    int idx = mr.write(d);
    Dummy e{}; mr.read(e, idx);
    e.a += 1; mr.update(e, idx);
    return 0;
}

