#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef int s32;

extern "C" {
u8 func_09D1F9B8_em14(Unk089BBD80 *p);
}

u8 func_09D1F9B8_em14(Unk089BBD80 *p) {
    if ((((u8 *)p)[0x298] == 0 && ((u8 *)p)[0x299] == 0x1D) ||
        (((u8 *)p)[0x298] == 4 && ((u8 *)p)[0x299] == 6) || (((u8 *)p)[0x298] == 4 && ((u8 *)p)[0x299] == 0xD) ||
        (((u8 *)p)[0x298] == 4 && ((u8 *)p)[0x299] == 0xE) || (((u8 *)p)[0x298] == 4 && ((u8 *)p)[0x299] == 0x11) ||
        (((u8 *)p)[0x298] == 4 && ((u8 *)p)[0x299] == 0x12) || (((u8 *)p)[0x298] == 4 && ((u8 *)p)[0x299] == 0x16) ||
        (((u8 *)p)[0x298] == 4 && ((u8 *)p)[0x299] == 0x17)) {
        return 1;
    }
    return 0;
}
