/* unit_09A9B948: 0x09A9B948-0x09A9BFD8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A9B948_game_task.
 */
#include "unk_objects.h"
#include "unk_main.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    Vec r[4];
} __attribute__((aligned(16))) Mtx;

static inline void vec_xform(Mtx *m, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern s8 D_09BB7700_game_task[];

extern s32 func_09AA5EB0_game_task(Unk09A652A0 *);
extern void func_09A6F4C0_game_task(Unk09A652A0 *, s32, s16, s16);
extern void func_08865A64(Unk09A652A0 *, s32);
extern void func_088D5C74(Unk09A652A0 *, s32, s32, s32);
extern void func_09A677F8_game_task(Unk09A652A0 *, s32, s32, s32);
extern void func_09A67778_game_task(Unk09A652A0 *, u16, s32, s32);
extern void func_09A8B478_game_task(Unk09A652A0 *);
extern u8 func_088DAE98(Unk09A652A0 *, s32);
extern void func_09AA5170_game_task(Unk09A652A0 *, s32, s32);
extern void func_09AA8F10_game_task(Unk09A652A0 *);
void func_09A9B948_game_task(Unk09A652A0 *o, s32 mode);
}

static inline u8 is_flag(u32 a, u32 b) {
    if ((s32)((a & 8) != 0) == 1) {
        if (b & 0x200) {
            return 1;
        }
        return 0;
    }
    return 0;
}

void func_09A9B948_game_task(Unk09A652A0 *o, s32 mode) {
    u8 r;
    s32 same;
    u8 b;
    Vec in;
    Vec out;

    if (o->unk1D5 == 0) {
        o->unk1D5++;
        o->unk1D6 = 0;
        o->unk1D7 = 10;
        o->unk414 = 10;
        func_09A6F4C0_game_task(o, 0, 0, 0);
        func_08865A64(o, 0x1000);
        switch (mode) {
        default:
            func_088D5C74(o, 3, 6, 0);
            func_08865A64(o, 0x2000000);
            break;
        case 2:
        case 9:
            switch (o->unk1E8) {
            default:
                func_088D5C74(o, 0x3EC, 4, 0);
                break;
            case 3:
            case 9:
                func_088D5C74(o, 0x3EC, 4, 0);
                break;
            case 2:
            case 8:
                func_088D5C74(o, 0x3EC, 8, 0);
                break;
            case 1:
            case 4:
            case 5:
            case 6:
            case 10:
                func_088D5C74(o, 0x3EC, 6, 0);
                break;
            }
            break;
        case 3:
            func_088D5C74(o, 10, 6, 0);
            break;
        case 4:
            break;
        case 5:
            func_088D5C74(o, 10, 2, 0);
            o->unk280 = 1;
            break;
        case 6:
            o->unk630 = 0x1E;
            if (o->unk324 != 3) {
                func_088D5C74(o, 3, 0, 0x26);
            }
            func_08865A64(o, 0x2000000);
            break;
        case 7:
            func_088D5C74(o, 0x31, 6, 0);
            break;
        case 8:
            func_08865A64(o, 0x8000);
            func_088D5C74(o, 0x3F3, 4, 0);
            break;
        }
        o->unk3F4 = 0;
    }
    if ((s32)(o->unk1E6 == D_089CC438->unk28) == 0) {
        if ((s32)((D_08A631A0->unkF7A57C & 1) != 0) == 1) {
            return;
        }
    }
    r = func_09AA5EB0_game_task(o);
    if (o->unk1D7 != 0) {
        o->unk1D7--;
    }
    if (o->unk414 > 0) {
        o->unk414--;
    }
    if (r == 0 && o->unk414 == 0) {
        if (o->unk324 == 0x3EC) {
            if (mode == 9) {
                o->vfunc_6C(1, 7, 4);
            } else {
                func_09A677F8_game_task(o, 0, D_09BB7700_game_task[o->unk1E8], 0);
            }
        } else if (o->unk324 == 3) {
            if (o->unk1D7 == 0) {
                o->unk614 |= 4;
                o->vfunc_6C(0, 0x2C, 0);
            } else {
                func_09A677F8_game_task(o, 0, 4, 0);
            }
        } else if (o->unk324 == 0x3F3) {
            func_09A67778_game_task(o, 2, 0xC, 0);
        } else {
            func_09A677F8_game_task(o, 0, 4, 0);
        }
        if (o->unk298 != 0) {
            return;
        }
    } else {
        switch (o->unk324) {
        case 3:
            if (r < 3) {
                o->unk614 |= 4;
                o->vfunc_6C(0, 0x2C, 0);
            }
            break;
        case 0x3F3:
            if (is_flag(o->unk410, *(u32 *)&o->unk480) == 0) {
                func_09A67778_game_task(o, 2, 0xC, 0);
            }
            break;
        }
        if (o->unk1E0 != 0) {
            if (mode != 5 || mode != 8) {
                o->vfunc_6C(0, 0x3B, 0);
            }
        }
        if (r != 0) {
            func_09A8B478_game_task((Unk09A652A0 *)o);
        }
    }
    b = D_089CC438->unk28;
    same = (o->unk1E6 == b);
    if (same != 0) {
        if (mode == 2 && o->unk1E8 == 8 && same == 1 && o->unk324 == 0x3EC &&
            (u8)func_088DAE98(o, 1) == 1 && o->unk5F7[0] > 0) {
            in.z = 8.0f;
            in.x = 0.0f;
            in.y = 0.0f;
            in.w = 0.0f;
            vec_xform((Mtx *)o->unk10, &in, &out);
            o->unk200 = o->unk200 + out.x;
            o->unk208 = o->unk208 + out.z;
        }
        if (mode == 2 && o->unk1E8 == 6 &&
            (s32)(o->unk1E6 == D_089CC438->unk28) == 1 && o->unk324 == 0x3EC &&
            (s32)((o->unk410 & 0x10) != 0) == 1) {
            in.z = 2.0f;
            in.x = 0.0f;
            in.y = 0.0f;
            in.w = 0.0f;
            vec_xform((Mtx *)o->unk10, &in, &out);
            o->unk200 = o->unk200 + out.x;
            o->unk208 = o->unk208 + out.z;
        }
        switch (mode) {
        default:
            if (mode == 9) {
                func_09AA5170_game_task((Unk09A652A0 *)o, 1, 0);
            } else {
                func_09AA5170_game_task((Unk09A652A0 *)o, 0, 0);
            }
            break;
        case 8:
            func_09AA8F10_game_task((Unk09A652A0 *)o);
            break;
        }
    }
}
