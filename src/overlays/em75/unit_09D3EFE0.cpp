/* unit_09D3EFE0: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D3EFE0_em75.
 * Owns the jump table at 0x09D62E88 (8 words).
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

extern "C" {
extern u8 func_08862748(UnkObj_A_50_0 *, s32);
extern u8 *func_08862768(UnkObj_A_50_0 *, s32, s32);
extern s32 func_09AD7708(UnkObj_A *p, u16 arg1);
void func_09D3EFE0_em75(Unk089BB69C *a0, s32 a1);
}

void func_09D3EFE0_em75(Unk089BB69C *a0, s32 a1) {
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
            case 1:
                if (a0->unk57C[0].unk6 >= 2) e->unk0[3] = 0;
                break;
            case 2:
                if (a0->unk57C[0].unk6 < 2) e->unk0[3] = 0;
                break;
            case 3:
                if ((u8)func_09AD7708(a0, 1) == 1) e->unk0[3] = 0;
                break;
            case 4:
                if ((u8)func_09AD7708(a0, 1) == 0) e->unk0[3] = 0;
                break;
            }
            break;
        case 1:
            switch (i) {
            case 0:
                if ((a0->unk2B8 & 1) == 0 && a0->unk324[0] != 0x429 &&
                    a0->unk324[0] != 0x43B) {
                    e->unk0[3] = 0;
                }
                break;
            }
            break;
        case 2:
            switch (i) {
            case 1:
                if (a0->unk57C[4].unk6 >= 2) e->unk0[3] = 0;
                break;
            case 2:
                if (a0->unk57C[4].unk6 < 2) e->unk0[3] = 0;
                break;
            case 3:
                if (a0->unk57C[6].unk6 >= 2) e->unk0[3] = 0;
                break;
            case 4:
                if (a0->unk57C[6].unk6 < 2) e->unk0[3] = 0;
                break;
            }
            break;
        case 4:
            switch (i) {
            case 1:
                if (a0->unk57C[1].unk6 >= 2) e->unk0[3] = 0;
                break;
            case 2:
                if (a0->unk57C[1].unk6 < 2) e->unk0[3] = 0;
                break;
            case 3:
                if ((u8)func_09AD7708(a0, 2) == 1) e->unk0[3] = 0;
                break;
            case 4:
                if ((u8)func_09AD7708(a0, 2) == 0) e->unk0[3] = 0;
                break;
            case 5:
                if ((a0->unk2B8 & 1) == 0 && a0->unk324[0] != 0x429 &&
                    a0->unk324[0] != 0x43B) {
                    e->unk0[3] = 0;
                }
                break;
            case 6:
                if ((a0->unk2B8 & 1) != 0 || a0->unk324[0] == 0x429 ||
                    a0->unk324[0] == 0x43B) {
                    e->unk0[3] = 0;
                }
                break;
            case 7:
                if ((a0->unk2B8 & 1) == 0 && a0->unk324[0] != 0x429 &&
                    a0->unk324[0] != 0x43B) {
                    e->unk0[3] = 0;
                }
                break;
            }
            break;
        }
    }
}
