/* unit_09D20D28: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20D28_em58.
 */
#include "unk_objects.h"
#include "unk_game.h"
#include "unk_kinds.h"

extern "C" {
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

typedef union {
    float f;
    s32 i;
} FloatInt;

extern Unk089CC438 *D_089CC438;
extern u32 *D_089CC000;

extern u8 func_08862748(UnkObj_A_50_0 *, s32);
extern u8 *func_08862768(UnkObj_A_50_0 *, s32, s32);

/* GE command 0x4A: texture U offset, as a 24-bit float. */
static inline void ge_tex_offset_u(float u) {
    FloatInt v;

    v.f = u;
    *D_089CC000 = (v.i >> 8) | 0x4A000000;
    D_089CC000++;
}

static inline s32 is_flag20(Unk09AC46B0 *p) {
    return (p->unk638 & 0x20) ? 1 : 0;
}
}

void Unk089BEF04::vfunc_6C(short a1) {
    Unk09AC46B0 *a0 = this;
    s32 n;
    u8 *p;
    s32 i;
    UnkObj_A_50_8 *e;

    n = (u8)func_08862748(a0->unk50.unk0, a1);
    p = func_08862768(a0->unk50.unk0, a1, 0);
    if (a1 == 1 || a1 == 4) {
        ge_tex_offset_u((D_089CC438->unk1C & 0x7F) / 128.0f);
    }
    for (i = 0; i < n; i++, p++) {
        e = &a0->unk50.unk8[*p];
        e->unk0[3] = a0->unk230;
        switch (a1) {
        case 5:
            if (is_flag20(a0) == 1) e->unk0[3] = 0;
            break;
        case 13:
            if (is_flag20(a0) == 0) e->unk0[3] = 0;
            break;
        case 10:
            switch (i) {
            case 0:
                if (a0->unk57C[6].unk6 >= 2) e->unk0[3] = 0;
                break;
            case 1:
            case 2:
                if (a0->unk57C[6].unk6 >= 6) e->unk0[3] = 0;
                break;
            case 3:
            case 4:
                if (a0->unk57C[6].unk6 >= 4) e->unk0[3] = 0;
                break;
            case 5:
            case 6:
                if (a0->unk57C[6].unk6 >= 8) e->unk0[3] = 0;
                break;
            }
            break;
        }
    }
}
