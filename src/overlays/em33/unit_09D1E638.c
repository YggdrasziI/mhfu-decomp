typedef unsigned char u8;

#include "unk_records.h"

extern UnkRec1D0_A D_09BB89B0[];

void func_09D1E638_em33(char *a0, float *a1, float *a2) {
    *a1 = D_09BB89B0[*(u8 *)(a0 + 0x1E8)].unk40[1];
    *a2 = D_09BB89B0[*(u8 *)(a0 + 0x1E8)].unk40[2];
}
