/* unit_09D20D28: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20D28_em58.
 */
#include "unk_game.h"
#pragma optimize_for_size off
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

extern u8 func_08862748(char *, s32);
extern u8 *func_08862768(char *, s32, s32);

/* GE command 0x4A: texture U offset, as a 24-bit float. */
static inline void ge_tex_offset_u(float u) {
    FloatInt v;

    v.f = u;
    *D_089CC000 = (v.i >> 8) | 0x4A000000;
    D_089CC000++;
}

static inline s32 is_flag20(char *p) {
    return (*(s32 *)(p + 0x638) & 0x20) ? 1 : 0;
}

void func_09D20D28_em58(char *a0, s16 a1) {
    s32 n;
    u8 *p;
    s32 i;
    char *e;

    n = (u8)func_08862748(*(char **)(a0 + 0x50), a1);
    p = func_08862768(*(char **)(a0 + 0x50), a1, 0);
    if (a1 == 1 || a1 == 4) {
        ge_tex_offset_u((D_089CC438->unk1C & 0x7F) / 128.0f);
    }
    for (i = 0; i < n; i++, p++) {
        e = *(char **)(a0 + 0x58) + *p * 16;
        e[3] = *(u8 *)(a0 + 0x230);
        switch (a1) {
        case 5:
            if (is_flag20(a0) == 1) e[3] = 0;
            break;
        case 13:
            if (is_flag20(a0) == 0) e[3] = 0;
            break;
        case 10:
            switch (i) {
            case 0:
                if (*(u8 *)(a0 + 0x5B2) >= 2) e[3] = 0;
                break;
            case 1:
            case 2:
                if (*(u8 *)(a0 + 0x5B2) >= 6) e[3] = 0;
                break;
            case 3:
            case 4:
                if (*(u8 *)(a0 + 0x5B2) >= 4) e[3] = 0;
                break;
            case 5:
            case 6:
                if (*(u8 *)(a0 + 0x5B2) >= 8) e[3] = 0;
                break;
            }
            break;
        }
    }
}
