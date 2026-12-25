/* unit_09D1A2C0: module em07 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A2C0_em07.
 */
#include "unk_objects.h"
#include "unk_camera.h"
#include "unk_quest.h"
#include "unk_game.h"
#pragma optimize_for_size off
#pragma exceptions off
#pragma opt_rebuildconditionals off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

struct Ent {
    u8 b0;
    u8 b1;
    u8 b2;
    char pad3[5];
};

struct Sub {
    u8 b00;
    u8 b01;
    s16 h02;
    char pad04[0x10 - 0x4];
    s16 h10;
    s8 b12;
    s8 b13;
    u8 b14;
};

#define B(p, o) (*(u8 *)((char *)(p) + (o)))
#define SB(p, o) (*(s8 *)((char *)(p) + (o)))
#define H(p, o) (*(s16 *)((char *)(p) + (o)))
#define UH(p, o) (*(u16 *)((char *)(p) + (o)))

extern "C" {
extern Unk08A62C7C *D_08A62C7C;
extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;

extern void func_09D1E728_em07(Unk09AC46B0 *, Vec *);
extern void func_0886CE4C(Unk08A62C7C *, s32, Vec *);
extern s32 func_0886CDF8(Unk08A62C7C *, s32);
extern void func_0886CE10(Unk08A62C7C *, s32);
extern void func_09ACD758(Unk09AC46B0 *, s32, s32, s32);
extern s32 func_09AC7908(Unk09AC46B0 *p, s32 *out);
extern void func_09ACC930(Unk09AC46B0 *p);
extern s32 func_0884FB38(Unk089CC438 *, s32);
extern s32 func_09AD7F00(Unk09AC46B0 *p);
extern s32 func_0886A30C(Unk08A62C7C *, s32);
extern void func_08813B3C(Unk089CBBE4 *, Unk09AC46B0 *);
extern void func_09AD8278(Unk09AC46B0 *p);
extern void func_09AD8248(Unk09AC46B0 *p);
extern void func_09D1E298_em07(Unk09AC46B0 *p);
}

extern "C" void func_09D1A2C0_em07(Unk09AC46B0 *p) {
    Sub *s = (Sub *)(p->unk790);
    s32 out;
    Vec buf;
    s32 i;

    if (s->b12 != -1) {
        func_09D1E728_em07(p, &buf);
        func_0886CE4C(D_08A62C7C, s->b12, &buf);
        s->b13 = func_0886CDF8(D_08A62C7C, s->b12);
        if (s->b13 <= 0) {
            func_0886CE10(D_08A62C7C, s->b12);
            s->b12 = -1;
        }
    }
    if (s->b14 != 0) {
        s->h10++;
    }
    if (*(s8 *)&p->unk480 != 0) {
        (*(s8 *)&p->unk480)--;
        if (*(s8 *)&p->unk480 <= 0) {
            p->unk480 = 0;
        }
    }
    if (s->h02 != 0 && p->unk298 != 6 && p->unk6DB != 0) {
        s->h02--;
        if (s->h02 <= 0) {
            s->h02 = 0x96;
            func_09ACD758(p, 2, 0, 0);
        }
    }
    switch ((u8)func_09AC7908(p, &out)) {
    case 1:
    case 2:
        p->vfunc_88(5, 0, 2);
        break;
    case 3:
        if (p->unk280 == 0) {
            p->vfunc_88(4, 5, 2);
        } else {
            p->vfunc_88(4, 2, 2);
        }
        break;
    case 17:
        func_09ACC930(p);
        break;
    case 12:
        if (p->unk280 == 0) {
            p->vfunc_88(4, 1, 2);
            break;
        }
        i = p->unk286;
        switch (i) {
        case 0:
        case 1:
        case 4:
        case 5:
        case 6:
        case 7:
            p->vfunc_88(4, 3, 2);
            break;
        case 2:
            if (((Ent *)&p->unk580)[i].b2 >= 2) {
                p->vfunc_88(4, 0, 2);
            } else {
                p->vfunc_88(4, 3, 2);
            }
            break;
        case 3:
            if (((Ent *)&p->unk580)[i].b2 >= 2) {
                p->vfunc_88(4, 6, 2);
            } else {
                p->vfunc_88(4, 3, 2);
            }
            break;
        }
        break;
    case 0:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 13:
    case 14:
    case 15:
    case 16:
    case 18:
        break;
    }
    switch (p->unk29A) {
    case 14:
        if (p->unk1E8 == 7) {
            if ((u8)func_0884FB38(D_089CC438, 0x158) == 0) {
                if ((u8)func_09AD7F00(p) == 1) {
                    p->vfunc_88(6, 0, 0);
                }
                goto skip;
            }
        } else {
            if ((u8)func_0884FB38(D_089CC438, 0x159) == 0) {
                if ((u8)func_09AD7F00(p) == 1) {
                    p->vfunc_88(6, 0, 0);
                }
                goto skip;
            }
        }
        break;
    case 12:
        if (func_0886A30C(D_08A62C7C, 0) == 1 && p->unk298 != 6 && p->unk298 != 5) {
            p->unk4B5 = 0;
            if (p->unk29A == D_089CC438->unk6AF0E) {
                func_08813B3C(D_089CBBE4, p);
            }
            p->vfunc_88(6, 1, 0);
        }
        break;
    }
    func_09AD8278(p);
skip:
    func_09AD8248(p);
    func_09D1E298_em07(p);
    if (p->unk4B7 != 0) {
        func_09D1E298_em07(p);
        p->unk4B7 = 0;
    }
}
