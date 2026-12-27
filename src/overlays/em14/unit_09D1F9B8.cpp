#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef int s32;

extern "C" {
u8 func_09D1F9B8_em14(Unk089BBD80 *p);
}

u8 func_09D1F9B8_em14(Unk089BBD80 *p) {
    if ((p->unk298 == 0 && p->unk299 == 0x1D) ||
        (p->unk298 == 4 && p->unk299 == 6) || (p->unk298 == 4 && p->unk299 == 0xD) ||
        (p->unk298 == 4 && p->unk299 == 0xE) || (p->unk298 == 4 && p->unk299 == 0x11) ||
        (p->unk298 == 4 && p->unk299 == 0x12) || (p->unk298 == 4 && p->unk299 == 0x16) ||
        (p->unk298 == 4 && p->unk299 == 0x17)) {
        return 1;
    }
    return 0;
}
