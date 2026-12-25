#include "unk_objects.h"

typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;
extern "C" u8 func_08865BAC(UnkObj_A *p);

extern "C" u8 func_09D1F8C0_em14(Unk09AC46B0 *p) {
    if ((u8)func_08865BAC((UnkObj_A *)p) == 0) return 0;
    if ((bool)(p->unk410 & 0x40) == 0) {
        if (p->unk280 == 4) return 1;
    }
    return 0;
}
