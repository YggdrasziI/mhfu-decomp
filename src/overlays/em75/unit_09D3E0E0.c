/* unit_09D3E0E0: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D3E0E0_em75.
 * Owns the jump tables at 0x09D62DD0 (7 words, then one word of padding),
 * 0x09D62DF0 (8 words), 0x09D62E10 (9 words, then one word of padding) and
 * 0x09D62E38 (10 words).
 */
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern u32 *D_089CC000;
extern f32 D_09D54B80_em75[];
extern char D_09D54B98_em75[];

extern u8 func_08862748(UnkObj_A_50_0 *, s32);
extern u8 *func_08862768(UnkObj_A_50_0 *, s32, s32);
extern s32 func_09AD7708(UnkObj_A *p, unsigned short arg1);
extern void func_08852618(Unk089CC438 *arg0, f32 t, char *k, f32 *out);

/* GE command 0x4A: texture U offset, as a 24-bit float. */
static inline void ge_tex_offset_u(f32 u) {
    *D_089CC000 = (*(u32 *)&u >> 8) | 0x4A000000;
    D_089CC000++;
}

/* GE command 0xE0: blend fixed value A. */
static inline void ge_blend_fix(u8 c) {
    *D_089CC000 = 0xE0000000 | (c << 16) | (c << 8) | c;
    D_089CC000++;
}

static inline s32 is_flag20(char *p) {
    return (*(s32 *)(p + 0x638) & 0x20) ? 1 : 0;
}

#define FADE(ofs) \
    func_08852618((Unk089CC438 *)((char *)D_089CC438), (f32)(D_089CC438->unk1C % 96 + (ofs)), D_09D54B98_em75, &a)
#define SEL(y, n) if (is_flag20(p) == 0) e[8] = n; else e[8] = y

void func_09D3E0E0_em75(char *p, s32 kind) {
    s32 n;
    u8 *idx;
    s32 i;
    u8 *e;
    f32 a;

    n = (u8)func_08862748((UnkObj_A_50_0 *)(*(char **)(p + 0x50)), kind);
    idx = func_08862768((UnkObj_A_50_0 *)(*(char **)(p + 0x50)), kind, 0);
    switch (kind) {
    case 2:
        ge_tex_offset_u((D_089CC438->unk1C & 0x3F) / 64.0f);
        break;
    case 8:
    case 9:
        ge_tex_offset_u(0.046f * D_09D54B80_em75[(u8)(D_089CC438->unk1C % 6)]);
        break;
    }
    for (i = 0; i < n; i++, idx++) {
        e = *(u8 **)(p + 0x58) + *idx * 16;
        e[3] = *(u8 *)(p + 0x230);
        switch (kind) {
        case 1:
            switch (i) {
            case 1:
                SEL(6, 4);
                break;
            case 3:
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
                if ((u8)func_09AD7708((UnkObj_A *)p, 1) == 1) e[3] = 0;
                break;
            case 4:
                if (*(u8 *)(p + 0x582) < 2) e[3] = 0;
                break;
            case 5:
                if ((u8)func_09AD7708((UnkObj_A *)p, 1) == 0) e[3] = 0;
                break;
            case 7:
                if (*(u8 *)(p + 0x592) >= 2) e[3] = 0;
                break;
            case 8:
                if (*(u8 *)(p + 0x592) < 2) e[3] = 0;
                break;
            }
            break;
        case 4:
            switch (i) {
            case 3:
                if (*(u8 *)(p + 0x5B2) >= 2) e[3] = 0;
                break;
            case 4:
                if (*(u8 *)(p + 0x5A2) >= 2) e[3] = 0;
                break;
            case 5:
                if (*(u8 *)(p + 0x5B2) < 2) e[3] = 0;
                break;
            case 6:
                if (*(u8 *)(p + 0x5A2) < 2) e[3] = 0;
                break;
            case 7:
                SEL(5, 3);
                break;
            case 8:
                SEL(5, 2);
                break;
            case 9:
                if (*(u16 *)(p + 0x324) == 0x429 || *(u16 *)(p + 0x324) == 0x43B) e[3] = 0;
                break;
            case 10:
                if (*(u16 *)(p + 0x324) != 0x429 && *(u16 *)(p + 0x324) != 0x43B) e[3] = 0;
                break;
            }
            break;
        case 5:
            switch (i) {
            case 0:
                SEL(6, 4);
                break;
            case 1:
                if (is_flag20(p) == 0) {
                    e[8] = 4;
                } else {
                    u8 c;
                    e[8] = 6;
                    FADE(0);
                    c = (u32)(255.0f * a);
                    e[0] = c;
                    e[1] = c;
                    e[2] = c;
                    e[4] = c;
                    e[5] = c;
                    e[6] = c;
                }
                break;
            }
            break;
        case 6:
            switch (i) {
            case 0:
                SEL(6, 4);
                break;
            case 1:
                if ((u8)func_09AD7708((UnkObj_A *)p, 2) == 1) {
                    e[3] = 0;
                } else {
                    SEL(6, 4);
                }
                break;
            case 2:
                if ((u8)func_09AD7708((UnkObj_A *)p, 2) == 0) {
                    e[3] = 0;
                } else {
                    SEL(6, 4);
                }
                break;
            case 3:
                if (!(*(u8 *)(p + 0x2B8) & 1) || *(u16 *)(p + 0x324) == 0x429 || *(u16 *)(p + 0x324) == 0x43B) {
                    e[3] = 0;
                } else {
                    SEL(6, 4);
                }
                break;
            case 5:
                if (*(u16 *)(p + 0x324) == 0x429 || *(u16 *)(p + 0x324) == 0x43B) {
                    e[3] = 0;
                } else {
                    SEL(6, 4);
                }
                break;
            case 6:
                if (*(u16 *)(p + 0x324) != 0x429 && *(u16 *)(p + 0x324) != 0x43B) {
                    e[3] = 0;
                } else {
                    SEL(6, 4);
                }
                break;
            }
            break;
        case 7:
            switch (i) {
            case 0:
                if (is_flag20(p) == 0) {
                    e[3] = 0;
                } else {
                    FADE(4);
                    ge_blend_fix((u32)(255.0f * a));
                }
                break;
            case 1:
                if (is_flag20(p) == 0) {
                    e[3] = 0;
                } else {
                    FADE(8);
                    ge_blend_fix((u32)(255.0f * a));
                }
                break;
            default:
                ge_blend_fix(*(u8 *)(p + 0x230));
                break;
            }
            break;
        case 8:
            switch (i) {
            case 0:
                if (is_flag20(p) == 0) {
                    e[3] = 0;
                } else {
                    FADE(0);
                    ge_blend_fix((u32)(255.0f * a));
                }
                break;
            case 1:
                if (is_flag20(p) == 0 || *(u16 *)(p + 0x324) == 0x429 || *(u16 *)(p + 0x324) == 0x43B) {
                    e[3] = 0;
                }
                break;
            case 2:
                if (is_flag20(p) == 0 || (*(u16 *)(p + 0x324) != 0x429 && *(u16 *)(p + 0x324) != 0x43B)) {
                    e[3] = 0;
                }
                break;
            }
            break;
        case 9:
            switch (i) {
            case 0:
                if (is_flag20(p) == 0 || *(u8 *)(p + 0x2B8) & 1) {
                    e[3] = 0;
                } else {
                    FADE(4);
                    ge_blend_fix((u32)(255.0f * a));
                }
                break;
            }
            break;
        }
    }
}
