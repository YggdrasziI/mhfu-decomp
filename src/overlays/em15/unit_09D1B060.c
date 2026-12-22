/* unit_09D1B060: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1B060_em15.
 */
#include "unk_game.h"
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern s32 *D_089CC000;
extern u8 func_08862748(char *, s32);
extern u8 *func_08862768(char *, s32, s32);

void func_09D1B060_em15(char *a0, s16 a1) {
    char *w;
    s32 n;
    u8 *p;
    s32 i;
    char *e;
    f32 f;

    w = a0 + 0x790;
    if (a1 == 2) {
        /* GE command 0x4A: texture U offset, as a 24-bit float. */
        f = (f32)(D_089CC438->unk1C & 0x3F) / 64.0f;
        if (*(s16 *)(a0 + 0x2E4) == 0) {
            if (*(u8 *)(w + 0xC) == 0) {
                if (f == 0.0f) {
                    *(u8 *)(w + 0xC) = 1;
                }
            } else {
                f = 0.0f;
            }
        }
        *D_089CC000 = (*(s32 *)&f >> 8) | 0x4A000000;
        D_089CC000 += 1;
    }
    n = (u8)func_08862748(*(char **)(a0 + 0x50), a1);
    p = func_08862768(*(char **)(a0 + 0x50), a1, 0);
    for (i = 0; i < n; i++, p++) {
        e = *(char **)(a0 + 0x58) + *p * 16;
        e[3] = *(u8 *)(a0 + 0x230);
        switch (a1) {
        case 1:
            switch (i) {
            case 1:
                if (!(*(u8 *)(a0 + 0x2B8) & 1)) e[3] = 0;
                break;
            }
            break;
        case 3:
            switch (i) {
            case 1:
                e[3] = 0;
                break;
            }
            break;
        case 4:
            switch (i) {
            case 3:
                e[3] = 0;
                break;
            case 4:
                if (!(*(u8 *)(a0 + 0x2B8) & 1)) e[3] = 0;
                break;
            case 5:
                if (*(u8 *)(a0 + 0x582) <= 0) e[3] = 0;
                break;
            case 6:
                if (*(u8 *)(a0 + 0x5B2) < 2) e[3] = 0;
                break;
            }
            break;
        }
    }
}
