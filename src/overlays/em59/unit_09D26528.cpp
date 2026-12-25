/* unit_09D26528: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26528_em59.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;

extern "C" {
extern u8 func_08862748(UnkObj_A_50_0 *, s32);
extern u8 *func_08862768(UnkObj_A_50_0 *, s32, s32);
extern s32 func_09AD7708(UnkObj_A *p, u16 arg1);
extern s32 func_09D1DC50_em59(Unk09AC46B0 *p);
void func_09D26528_em59(Unk089BF0D8 *a0, s16 a1);
}

void func_09D26528_em59(Unk089BF0D8 *a0, s16 a1) {
    Unk089BF0D8_790 *w;
    s32 n;
    u8 *p;
    s32 i;
    UnkObj_A_50_8 *e;

    n = (u8)func_08862748(a0->unk50.unk0, a1);
    p = func_08862768(a0->unk50.unk0, a1, 0);
    w = &a0->unk790;
    for (i = 0; i < n; i++, p++) {
        e = &a0->unk50.unk8[*p];
        e->unk0[3] = a0->unk230;
        if (a1 != 6 && a1 != 5 && a1 != 7) {
            e->unk0[3] = w->unk9;
        }
        switch (a1) {
        case 1:
            switch (i) {
            case 1:
                if (a0->unk579 <= 0) e->unk0[3] = 0;
                break;
            }
            break;
        case 2:
            switch (i) {
            case 1:
                if ((u8)func_09AD7708((UnkObj_A *)a0, 0) == 1) e->unk0[3] = 0;
                break;
            case 2:
                if ((u8)func_09AD7708((UnkObj_A *)a0, 0) == 0) e->unk0[3] = 0;
                break;
            }
            break;
        case 4:
            switch (i) {
            case 0:
                if (a0->unk579 <= 0) e->unk0[3] = 0;
                break;
            }
            break;
        case 5:
            switch (i) {
            case 2:
                if ((u8)func_09AD7708((UnkObj_A *)a0, 0) == 0) e->unk0[3] = 0;
                break;
            case 1:
                if ((u8)func_09AD7708((UnkObj_A *)a0, 0) == 1) e->unk0[3] = 0;
                break;
            }
            break;
        case 8:
            switch (i) {
            case 0:
                if ((u8)func_09AD7708((UnkObj_A *)a0, 0) == 1) e->unk0[3] = 0;
                break;
            case 1:
                if ((u8)func_09D1DC50_em59(a0) == 0) e->unk0[3] = 0;
                break;
            }
            break;
        }
    }
}
