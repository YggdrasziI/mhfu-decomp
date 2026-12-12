/* unit_09B36190: 0x09B36190-0x09B365A0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B36190_game_task.
 */

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern char *D_089CBBE4;

extern void func_08812F90(char *arg0, s32 arg1, char *arg2);
extern s32 func_08864408(char *, s32, f32);
extern void func_08865E40(char *);
extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09AC8DE0_game_task(char *, char *);
extern void func_09B31A10_game_task(char *, s32, s32);

static inline void copy_to(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline f32 dist_to(Vec *a, Vec *b) {
    f32 r;
    f32 *pr = &r;
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
    return r;
}

static inline f32 dist_xz(Vec *a, Vec *b) {
    Vec ta;
    Vec tb;

    copy_to(&ta, a);
    copy_to(&tb, b);
    ta.y = 0.0f;
    tb.y = 0.0f;
    return dist_to(&ta, &tb);
}

void func_09B36190_game_task(char *o, s32 mode) {
    char *sub = o + 0x790;
    f32 f;

    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        *(u8 *)(o + 0x280) = 0;
        *(u8 *)(o + 0x5F7) = 0;
        func_09AC5228_game_task(o, 0x11, 0, 0);
        func_08865E40(o);
        break;
    case 1:
        switch (*(u8 *)(o + 0x1E8)) {
        case 0x33:
        case 0x54:
        case 0x3D:
        default:
            f = 52.0f;
            break;
        case 0x34:
        case 0x55:
        case 0x3E:
            f = 56.0f;
            break;
        case 0x35:
        case 0x59:
            f = 48.0f;
            break;
        }
        if (func_08864408(o + 0x80, 0, f) != 0) {
            *(u8 *)(o + 0x523) = 1;
            *(u8 *)(o + 0x280) = 2;
            *(u8 *)(o + 0x1D5) += 1;
            if ((u8)mode == 2) {
                *(s32 *)(o + 0x254) = 0xC0CCCCCD;
                *(f32 *)(o + 0x244) = (*(f32 *)(o + 0x5D4) - *(f32 *)(o + 0x204)) / 60.0f
                    - 60.0f * (0.5f * *(f32 *)(o + 0x254));
                *(f32 *)(o + 0x248) = dist_xz((Vec *)(o + 0x5D0), (Vec *)(o + 0x200)) / 60.0f;
            } else {
                switch (*(u8 *)(o + 0x1E8)) {
                case 0x33:
                case 0x54:
                case 0x3D:
                case 0x35:
                default:
                case 0x59:
                    if ((u8)mode != 1) {
                        *(s32 *)(o + 0x244) = 0x42D20000;
                        *(s32 *)(o + 0x248) = 0x41F00000;
                        *(s32 *)(o + 0x254) = 0xC0CCCCCD;
                    } else {
                        *(s32 *)(o + 0x244) = 0x43160000;
                        *(s32 *)(o + 0x248) = 0x42340000;
                        *(s32 *)(o + 0x254) = 0xC0A00000;
                    }
                    break;
                case 0x34:
                case 0x55:
                case 0x3E:
                    *(s32 *)(o + 0x244) = 0x42A00000;
                    *(s32 *)(o + 0x248) = 0x42340000;
                    *(s32 *)(o + 0x254) = 0xC0800000;
                    break;
                }
            }
            *(s32 *)(sub + 0x10) = *(s32 *)(o + 0x1F0);
            *(s32 *)(sub + 0x14) = *(s32 *)(o + 0x1F4);
            *(s32 *)(sub + 0x18) = 0;
        }
        break;
    case 2:
        func_09AC8DE0_game_task(o, sub + 0x10);
        if (*(f32 *)(o + 0x244) <= 0.0f) {
            func_09AC5228_game_task(o, 0x12, 0, 0);
            *(u8 *)(o + 0x1D5) += 1;
        }
        break;
    case 3:
        func_09AC8DE0_game_task(o, sub + 0x10);
        if (*(f32 *)(o + 0x204) <= *(f32 *)(o + 0x2CC)) {
            *(f32 *)(o + 0x204) = *(f32 *)(o + 0x2CC);
            *(u8 *)(o + 0x1D5) += 1;
            *(u8 *)(o + 0x280) = 0;
            func_08812F90(D_089CBBE4, 5, o);
            switch (*(u8 *)(o + 0x1E8)) {
            case 0x33:
            case 0x54:
            case 0x3D:
            case 0x35:
            default:
            case 0x59:
                func_09AC5228_game_task(o, 0x14, 0, 0);
                break;
            case 0x34:
            case 0x55:
            case 0x3E:
                func_09AC5228_game_task(o, 0x14, 8, 0);
                break;
            }
        }
        break;
    case 4:
        if ((u8)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x523) = 0;
            *(u8 *)(o + 0x1D5) += 1;
            func_09B31A10_game_task(o, 0, 0);
        }
        break;
    }
}
