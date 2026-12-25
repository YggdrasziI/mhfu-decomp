#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern "C" {
extern u8 func_08862748(UnkObj_A_50_0 *, s32);
extern u8 *func_08862768(UnkObj_A_50_0 *, s32, s32);
void func_09D2C2F0_em20(Unk089BBA8C *a0, s32 a1);
}

void func_09D2C2F0_em20(Unk089BBA8C *a0, s32 a1) {
    s32 n;
    u8 *p;
    s32 i;
    UnkObj_A_50_8 *e;
    Unk089BBA8C_790 *w = &a0->unk790;

    n = (u8)func_08862748(a0->unk50.unk0, a1);
    p = func_08862768(a0->unk50.unk0, a1, 0);
    for (i = 0; i < n; i++, p++) {
        e = &a0->unk50.unk8[*p];
        e->unk0[3] = a0->unk230;
        switch (a1) {
        case 0:
            switch (i) {
            case 1:
                e->unk0[3] = 0;
                break;
            case 3:
                if (w->unk4B == 0) e->unk0[3] = 0;
                else e->unk0[3] = a0->unk230;
                break;
            }
            break;
        case 2:
            switch (i) {
            case 5:
                if (w->unk4B != 0) e->unk0[3] = 0;
                else e->unk0[3] = a0->unk230;
                break;
            case 6:
                e->unk0[3] = 0;
                break;
            }
            break;
        case 3:
            switch (i) {
            case 0:
                if (w->unk4B == 0 || w->unk38 == 0) e->unk0[3] = 0;
                else e->unk0[3] = a0->unk230;
                break;
            case 5: {
                u8 f = (a0->unk638 & 0x20) != 0;
                if (f && a0->unk298 != 5) e->unk0[3] = 0xFF;
                else e->unk0[3] = 0;
                break;
            }
            }
            break;
        }
    }
}
