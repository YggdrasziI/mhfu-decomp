/* unit_09A9B948: 0x09A9B948-0x09A9BFD8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A9B948_game_task.
 */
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

struct VObj {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
    virtual void vfunc_28();
    virtual void vfunc_2C();
    virtual void vfunc_30();
    virtual void vfunc_34();
    virtual void vfunc_38();
    virtual void vfunc_3C();
    virtual void vfunc_40();
    virtual void vfunc_44();
    virtual void vfunc_48();
    virtual void vfunc_4C();
    virtual void vfunc_50();
    virtual void vfunc_54();
    virtual void vfunc_58();
    virtual void vfunc_5C();
    virtual void vfunc_60();
    virtual void vfunc_64();
    virtual void vfunc_68();
    virtual void vfunc_6C(s32, s32, s32);
    char pad4[0xC];
    Mtx m;
    char pad50[0x1D5 - 0x50];
    u8 b1D5;
    u8 b1D6;
    u8 b1D7;
    char pad1D8[0x1E0 - 0x1D8];
    u8 b1E0;
    char pad1E1[0x1E6 - 0x1E1];
    u16 h1E6;
    u8 b1E8;
    char pad1E9[0x200 - 0x1E9];
    Vec pos;
    char pad210[0x280 - 0x210];
    u8 b280;
    char pad281[0x298 - 0x281];
    u8 b298;
    char pad299[0x324 - 0x299];
    u16 h324;
    char pad326[0x3F4 - 0x326];
    s32 f3F4;
    char pad3F8[0x410 - 0x3F8];
    u32 f410;
    s32 f414;
    char pad418[0x480 - 0x418];
    u32 f480;
    char pad484[0x5F7 - 0x484];
    u8 b5F7;
    char pad5F8[0x614 - 0x5F8];
    u32 f614;
    char pad618[0x630 - 0x618];
    s16 h630;
};

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern s8 D_09BB7700_game_task[];

extern s32 func_09AA5EB0_game_task(VObj *);
extern void func_09A6F4C0_game_task(VObj *, s32, s16, s16);
extern void func_08865A64(VObj *, s32);
extern void func_088D5C74(VObj *, s32, s32, s32);
extern void func_09A677F8_game_task(VObj *, s32, s32, s32);
extern void func_09A67778_game_task(VObj *, u16, s32, s32);
extern void func_09A8B478_game_task(VObj *);
extern u8 func_088DAE98(VObj *, s32);
extern void func_09AA5170_game_task(VObj *, s32, s32);
extern void func_09AA8F10_game_task(VObj *);
void func_09A9B948_game_task(VObj *o, s32 mode);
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

void func_09A9B948_game_task(VObj *o, s32 mode) {
    u8 r;
    s32 same;
    u8 b;
    Vec in;
    Vec out;

    if (o->b1D5 == 0) {
        o->b1D5++;
        o->b1D6 = 0;
        o->b1D7 = 10;
        o->f414 = 10;
        func_09A6F4C0_game_task(o, 0, 0, 0);
        func_08865A64(o, 0x1000);
        switch (mode) {
        default:
            func_088D5C74(o, 3, 6, 0);
            func_08865A64(o, 0x2000000);
            break;
        case 2:
        case 9:
            switch (o->b1E8) {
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
            o->b280 = 1;
            break;
        case 6:
            o->h630 = 0x1E;
            if (o->h324 != 3) {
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
        o->f3F4 = 0;
    }
    if ((s32)(o->h1E6 == D_089CC438->unk28) == 0) {
        if ((s32)((D_08A631A0->unkF7A57C & 1) != 0) == 1) {
            return;
        }
    }
    r = func_09AA5EB0_game_task(o);
    if (o->b1D7 != 0) {
        o->b1D7--;
    }
    if (o->f414 > 0) {
        o->f414--;
    }
    if (r == 0 && o->f414 == 0) {
        if (o->h324 == 0x3EC) {
            if (mode == 9) {
                o->vfunc_6C(1, 7, 4);
            } else {
                func_09A677F8_game_task(o, 0, D_09BB7700_game_task[o->b1E8], 0);
            }
        } else if (o->h324 == 3) {
            if (o->b1D7 == 0) {
                o->f614 |= 4;
                o->vfunc_6C(0, 0x2C, 0);
            } else {
                func_09A677F8_game_task(o, 0, 4, 0);
            }
        } else if (o->h324 == 0x3F3) {
            func_09A67778_game_task(o, 2, 0xC, 0);
        } else {
            func_09A677F8_game_task(o, 0, 4, 0);
        }
        if (o->b298 != 0) {
            return;
        }
    } else {
        switch (o->h324) {
        case 3:
            if (r < 3) {
                o->f614 |= 4;
                o->vfunc_6C(0, 0x2C, 0);
            }
            break;
        case 0x3F3:
            if (is_flag(o->f410, o->f480) == 0) {
                func_09A67778_game_task(o, 2, 0xC, 0);
            }
            break;
        }
        if (o->b1E0 != 0) {
            if (mode != 5 || mode != 8) {
                o->vfunc_6C(0, 0x3B, 0);
            }
        }
        if (r != 0) {
            func_09A8B478_game_task(o);
        }
    }
    b = D_089CC438->unk28;
    same = (o->h1E6 == b);
    if (same != 0) {
        if (mode == 2 && o->b1E8 == 8 && same == 1 && o->h324 == 0x3EC &&
            (u8)func_088DAE98(o, 1) == 1 && o->b5F7 > 0) {
            in.z = 8.0f;
            in.x = 0.0f;
            in.y = 0.0f;
            in.w = 0.0f;
            vec_xform(&o->m, &in, &out);
            o->pos.x = o->pos.x + out.x;
            o->pos.z = o->pos.z + out.z;
        }
        if (mode == 2 && o->b1E8 == 6 &&
            (s32)(o->h1E6 == D_089CC438->unk28) == 1 && o->h324 == 0x3EC &&
            (s32)((o->f410 & 0x10) != 0) == 1) {
            in.z = 2.0f;
            in.x = 0.0f;
            in.y = 0.0f;
            in.w = 0.0f;
            vec_xform(&o->m, &in, &out);
            o->pos.x = o->pos.x + out.x;
            o->pos.z = o->pos.z + out.z;
        }
        switch (mode) {
        default:
            if (mode == 9) {
                func_09AA5170_game_task(o, 1, 0);
            } else {
                func_09AA5170_game_task(o, 0, 0);
            }
            break;
        case 8:
            func_09AA8F10_game_task(o);
            break;
        }
    }
}
