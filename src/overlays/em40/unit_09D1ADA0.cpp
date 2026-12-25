#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern "C" {
extern u8 func_08862748(UnkObj_A_50_0 *, s32);
extern u8 *func_08862768(UnkObj_A_50_0 *, s32, s32);
void func_09D1ADA0_em40(Unk089BB798 *a0, s16 a1);
}

void func_09D1ADA0_em40(Unk089BB798 *a0, s16 a1) {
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
            case 5:
                if (!(a0->unk2B8 & 1)) e->unk0[3] = 0;
                break;
            case 6:
                e->unk0[3] = 0;
                break;
            case 7:
                if (a0->unk57C[1].unk6 >= 2) e->unk0[3] = 0;
                break;
            case 8:
                if (a0->unk57C[2].unk6 >= 2) e->unk0[3] = 0;
                break;
            case 9:
                if (a0->unk57C[0].unk6 >= 2) e->unk0[3] = 0;
                break;
            }
            break;
        case 1:
            switch (i) {
            case 1:
                e->unk0[3] = 0;
                break;
            }
            break;
        case 2:
            switch (i) {
            case 0:
                e->unk0[3] = 0;
                break;
            case 3:
                if (a0->unk57C[6].unk6 >= 2) e->unk0[3] = 0;
                break;
            case 4:
                if (a0->unk57C[6].unk6 >= 3) e->unk0[3] = 0;
                break;
            }
            break;
        case 3:
            switch (i) {
            case 0:
                if (a0->unk57C[6].unk6 < 2) e->unk0[3] = 0;
                break;
            case 1:
                if (a0->unk57C[1].unk6 < 2) e->unk0[3] = 0;
                break;
            case 2:
                if (a0->unk57C[6].unk6 < 3) e->unk0[3] = 0;
                break;
            case 3:
                if (a0->unk57C[2].unk6 < 2) e->unk0[3] = 0;
                break;
            case 4:
                if (a0->unk57C[0].unk6 < 2) e->unk0[3] = 0;
                break;
            }
            break;
        }
    }
}
