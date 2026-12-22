/* unit_09D3DDE8: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D3DDE8_em75.
 * Owns the jump tables at 0x09D62D88 (10 words) and 0x09D62DB0 (7 words, then
 * one word of padding).
 */
#include "unk_game.h"
#pragma optimize_for_size off
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

typedef union {
    float f;
    s32 i;
} FloatInt;

extern Unk089CC438 *D_089CC438;
extern s32 *D_089CC000;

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

void func_09D3DDE8_em75(char *p, s32 kind) {
    s32 n;
    u8 *idx;
    s32 i;
    char *e;

    n = (u8)func_08862748(*(char **)(p + 0x50), kind);
    idx = func_08862768(*(char **)(p + 0x50), kind, 0);
    if (*(u8 *)(p + 0x1E8) == 0x4B && kind == 2) {
        ge_tex_offset_u((D_089CC438->unk1C & 0x3F) / 64.0f);
    }
    for (i = 0; i < n; i++, idx++) {
        e = *(char **)(p + 0x58) + *idx * 16;
        e[3] = *(u8 *)(p + 0x230);
        switch (kind) {
        case 1:
            switch (i) {
            case 1:
                if (!(*(u8 *)(p + 0x2B8) & 1)) e[3] = 0;
                break;
            }
            break;
        case 2:
            switch (i) {
            case 0:
                if (is_flag20(p) == 0) e[3] = 0;
                break;
            }
            break;
        case 3:
            switch (i) {
            case 2:
                if (*(u8 *)(p + 0x582) >= 2) e[3] = 0;
                break;
            case 3:
                if (*(u8 *)(p + 0x582) < 2) e[3] = 0;
                break;
            }
            break;
        case 4:
            switch (i) {
            case 2:
                if (*(u8 *)(p + 0x5B2) > 0) e[3] = 0;
                break;
            case 4:
                if (*(u8 *)(p + 0x5A2) > 0) e[3] = 0;
                break;
            case 6:
                if (*(u8 *)(p + 0x5B2) >= 2) e[3] = 0;
                break;
            case 8:
                if (*(u8 *)(p + 0x5A2) >= 2) e[3] = 0;
                break;
            case 3:
                if (*(u8 *)(p + 0x5B2) <= 0) e[3] = 0;
                break;
            case 5:
                if (*(u8 *)(p + 0x5A2) <= 0) e[3] = 0;
                break;
            case 7:
                if (*(u8 *)(p + 0x5B2) < 2) e[3] = 0;
                break;
            case 9:
                if (*(u8 *)(p + 0x5A2) < 2) e[3] = 0;
                break;
            }
            break;
        case 5:
            switch (i) {
            case 2:
                if (!(*(u8 *)(p + 0x2B8) & 1)) e[3] = 0;
                break;
            }
            break;
        case 6:
            switch (i) {
            case 0:
                if (is_flag20(p) == 1) e[3] = 0;
                break;
            case 1:
                if (is_flag20(p) == 0) e[3] = 0;
                break;
            }
            break;
        }
    }
}
