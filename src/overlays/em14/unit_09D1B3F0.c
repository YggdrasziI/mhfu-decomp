#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;

extern u8 func_08862748(UnkObj_A_50_0 *, s32);
extern u8 *func_08862768(UnkObj_A_50_0 *, s32, s32);

void func_09D1B3F0_em14(Unk09AC46B0 *a0, s16 a1) {
    float t;
    float r;
    float g;
    s32 n;
    u8 *p;
    s32 i;
    UnkObj_A_50_8 *e;

    t = ((Unk089BBD80_790 *)a0->unk790)->unk1B / 60.0f;
    r = 1.0f - 0.172549009f * t;
    g = 1.0f - 0.80392158f * t;
    n = (u8)func_08862748(a0->unk50.unk0, a1);
    p = func_08862768(a0->unk50.unk0, a1, 0);
    for (i = 0; i < n; i++, p++) {
        e = &a0->unk50.unk8[*p];
        e->unk0[3] = a0->unk230;
        switch (a1) {
        case 0:
            switch (i) {
            case 0:
                e->unk0[0] = (u16)(255.0f * r);
                e->unk0[1] = (u16)(255.0f * g);
                e->unk0[2] = (u16)(255.0f * g);
                break;
            case 4:
                if (a0->unk57C[6].unk6 >= 2) e->unk0[3] = 0;
                break;
            case 7:
                e->unk0[3] = 0;
                break;
            }
            break;
        case 1:
            switch (i) {
            case 2:
                if (!(a0->unk2B8 & 1)) e->unk0[3] = 0;
                break;
            }
            break;
        case 2:
            switch (i) {
            case 4:
                e->unk0[3] = 0;
                break;
            case 5:
                if (!(a0->unk2B8 & 1)) e->unk0[3] = 0;
                break;
            case 6:
                if (a0->unk57C[6].unk6 < 2) e->unk0[3] = 0;
                break;
            }
            break;
        }
    }
}
