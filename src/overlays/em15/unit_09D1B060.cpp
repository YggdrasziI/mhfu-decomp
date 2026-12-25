/* unit_09D1B060: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1B060_em15.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_game.h"
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern s32 *D_089CC000;
extern u8 func_08862748(UnkObj_A_50_0 *, s32);
extern u8 *func_08862768(UnkObj_A_50_0 *, s32, s32);
void func_09D1B060_em15(Unk089BBC84 *a0, s16 a1);
}

void func_09D1B060_em15(Unk089BBC84 *a0, s16 a1) {
    Unk089BBC84_790 *w;
    s32 n;
    u8 *p;
    s32 i;
    UnkObj_A_50_8 *e;
    f32 f;

    w = &a0->unk790;
    if (a1 == 2) {
        /* GE command 0x4A: texture U offset, as a 24-bit float. */
        f = (f32)(D_089CC438->unk1C & 0x3F) / 64.0f;
        if (a0->unk2E4 == 0) {
            if (w->unkC == 0) {
                if (f == 0.0f) {
                    w->unkC = 1;
                }
            } else {
                f = 0.0f;
            }
        }
        *D_089CC000 = (*(s32 *)&f >> 8) | 0x4A000000;
        D_089CC000 += 1;
    }
    n = (u8)func_08862748(a0->unk50.unk0, a1);
    p = func_08862768(a0->unk50.unk0, a1, 0);
    for (i = 0; i < n; i++, p++) {
        e = &a0->unk50.unk8[*p];
        e->unk0[3] = a0->unk230;
        switch (a1) {
        case 1:
            switch (i) {
            case 1:
                if (!(a0->unk2B8 & 1)) e->unk0[3] = 0;
                break;
            }
            break;
        case 3:
            switch (i) {
            case 1:
                e->unk0[3] = 0;
                break;
            }
            break;
        case 4:
            switch (i) {
            case 3:
                e->unk0[3] = 0;
                break;
            case 4:
                if (!(a0->unk2B8 & 1)) e->unk0[3] = 0;
                break;
            case 5:
                if (a0->unk57C[0].unk6 <= 0) e->unk0[3] = 0;
                break;
            case 6:
                if (a0->unk57C[6].unk6 < 2) e->unk0[3] = 0;
                break;
            }
            break;
        }
    }
}
