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
void func_09D1B360_em21(Unk089BB990 *a0, s16 a1);
}

void func_09D1B360_em21(Unk089BB990 *a0, s16 a1) {
    s32 n;
    u8 *p;
    s32 i;
    UnkObj_A_50_8 *e;
    f32 f;

    if (a1 == 4) {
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
            case 2:
                e->unk0[3] = 0;
                break;
            case 3:
                if (!(a0->unk2B8 & 1)) e->unk0[3] = 0;
                break;
            case 5:
            case 6:
                if (a0->unk57C[0].unk6 >= 2) e->unk0[3] = 0;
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
            case 2:
                e->unk0[3] = 0;
                break;
            }
            break;
        case 5:
            switch (i) {
            case 0:
            case 1:
                if (a0->unk57C[0].unk6 < 2) e->unk0[3] = 0;
                break;
            }
            break;
        }
    }
}
