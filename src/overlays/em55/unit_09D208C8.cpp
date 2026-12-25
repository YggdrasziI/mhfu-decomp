#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern u8 func_08862748(UnkObj_A_50_0 *, s32);
extern u8 *func_08862768(UnkObj_A_50_0 *, s32, s32);
extern void func_09D206D0_em55(Unk089BEE08 *, UnkObj_A_50_8 *, u16);
void func_09D208C8_em55(Unk089BEE08 *a0, s16 a1);
}

void func_09D208C8_em55(Unk089BEE08 *a0, s16 a1) {
    s32 n;
    u8 *p;
    s32 i;
    UnkObj_A_50_8 *e;

    n = (u8)func_08862748(a0->unk50.unk0, a1);
    p = func_08862768(a0->unk50.unk0, a1, 0);
    for (i = 0; i < n; i++, p++) {
        e = &a0->unk50.unk8[*p];
        e->unk0[3] = a0->unk230;
        switch (a1) {
        case 0:
            switch (i) {
            case 0:
                func_09D206D0_em55(a0, e, 5);
                break;
            case 1:
                func_09D206D0_em55(a0, e, 6);
                break;
            case 2:
                func_09D206D0_em55(a0, e, 3);
                break;
            case 3:
                func_09D206D0_em55(a0, e, 4);
                break;
            }
            break;
        case 4:
            switch (i) {
            case 1:
                if (a0->unk57C[2].unk6 >= 2) e->unk0[3] = 0;
                break;
            case 2:
                if (a0->unk57C[2].unk6 < 2) e->unk0[3] = 0;
                break;
            case 3:
                if (a0->unk57C[2].unk6 >= 4) e->unk0[3] = 0;
                break;
            case 4:
                if (a0->unk57C[2].unk6 < 4) e->unk0[3] = 0;
                break;
            case 5:
                if (a0->unk57C[2].unk6 >= 4) e->unk0[3] = 0;
                break;
            case 6:
                if (a0->unk57C[2].unk6 < 4) {
                    e->unk0[3] = 0;
                    e->unk0[3] = 0;
                }
                break;
            }
            break;
        }
    }
}
