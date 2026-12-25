/* unit_09D1B4A8: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1B4A8_em83.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_game.h"
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern s32 *D_089CC000;
extern u8 func_08862748(UnkObj_A_50_0 *, s32);
extern u8 *func_08862768(UnkObj_A_50_0 *, s32, s32);
extern f32 func_09AD84C0(UnkObj_A *self);
void func_09D1B4A8_em83(Unk089BB4A4 *a0, s16 a1);
}

void func_09D1B4A8_em83(Unk089BB4A4 *a0, s16 a1) {
    Unk089BB4A4_790 *w;
    s32 n;
    u8 *p;
    s32 i;
    UnkObj_A_50_8 *e;
    f32 f;

    w = &a0->unk790;
    if (a1 == 4) {
        /* GE command 0x4B: texture V offset, as a 24-bit float. */
        f = 1.0f - (f32)(D_089CC438->unk1C & 0x3F) / 64.0f;
        *D_089CC000 = (*(s32 *)&f >> 8) | 0x4B000000;
        D_089CC000 += 1;
    }
    n = (u8)func_08862748(a0->unk50.unk0, a1);
    p = func_08862768(a0->unk50.unk0, a1, 0);
    for (i = 0; i < n; i++, p++) {
        e = &a0->unk50.unk8[*p];
        e->unk0[3] = a0->unk230;
        switch (a1) {
        case 0:
            switch (i) {
            case 5:
                if (a0->unk57C[0].unk6 >= 2) e->unk0[3] = 0;
                break;
            case 6:
                if (a0->unk57C[0].unk6 < 2) e->unk0[3] = 0;
                break;
            }
            break;
        case 2:
            switch (i) {
            case 4:
                if (a0->unk57C[6].unk6 >= 2) e->unk0[3] = 0;
                break;
            }
            break;
        case 4:
            if (a0->unk2E4 <= (s16)(a0->unk41E * func_09AD84C0((UnkObj_A *)a0))) {
                if (*(s8 *)&w->unk7A > 0) {
                    (*(s8 *)&w->unk7A)--;
                }
            } else if (*(s8 *)&w->unk7A < 30) {
                (*(s8 *)&w->unk7A)++;
            }
            e->unk0[3] = (u16)(255.0f * (*(s8 *)&w->unk7A / 30.0f));
            break;
        case 5:
            switch (i) {
            case 0:
                if (a0->unk57C[6].unk6 < 2) e->unk0[3] = 0;
                break;
            }
            break;
        }
    }
}
