/* unit_09D1A2C0: module em07 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A2C0_em07.
 */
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

struct VObj {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(s32 a, s32 b, s32 c);
    char pad004[0x1E8 - 0x4];
    u8 b1E8; /* 0x1E8 */
    char pad1E9[0x280 - 0x1E9];
    u8 b280; /* 0x280 */
    char pad281[0x286 - 0x281];
    u8 b286; /* 0x286 */
    char pad287[0x298 - 0x287];
    u8 b298; /* 0x298 */
    u8 b299; /* 0x299 */
    u16 h29A; /* 0x29A */
    char pad29C[0x480 - 0x29C];
    s8 b480; /* 0x480 */
    char pad481[0x4B5 - 0x481];
    u8 b4B5; /* 0x4B5 */
    u8 b4B6; /* 0x4B6 */
    u8 b4B7; /* 0x4B7 */
    char pad4B8[0x580 - 0x4B8];
    Ent e580[8]; /* 0x580 */
    char pad5C0[0x6DB - 0x5C0];
    u8 b6DB; /* 0x6DB */
    char pad6DC[0x790 - 0x6DC];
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

extern void func_09D1E728_em07(VObj *, Vec *);
extern void func_0886CE4C(Unk08A62C7C *, s32, Vec *);
extern s32 func_0886CDF8(Unk08A62C7C *, s32);
extern void func_0886CE10(Unk08A62C7C *, s32);
extern void func_09ACD758(VObj *, s32, s32, s32);
extern s32 func_09AC7908(VObj *p, s32 *out);
extern void func_09ACC930(VObj *p);
extern s32 func_0884FB38(Unk089CC438 *, s32);
extern s32 func_09AD7F00(VObj *p);
extern s32 func_0886A30C(Unk08A62C7C *, s32);
extern void func_08813B3C(Unk089CBBE4 *, VObj *);
extern void func_09AD8278(VObj *p);
extern void func_09AD8248(VObj *p);
extern void func_09D1E298_em07(VObj *p);
}

extern "C" void func_09D1A2C0_em07(VObj *p) {
    Sub *s = (Sub *)((char *)p + 0x790);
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
    if (p->b480 != 0) {
        p->b480--;
        if (p->b480 <= 0) {
            p->b480 = 0;
        }
    }
    if (s->h02 != 0 && p->b298 != 6 && p->b6DB != 0) {
        s->h02--;
        if (s->h02 <= 0) {
            s->h02 = 0x96;
            func_09ACD758(p, 2, 0, 0);
        }
    }
    switch ((u8)func_09AC7908(p, &out)) {
    case 1:
    case 2:
        p->v88(5, 0, 2);
        break;
    case 3:
        if (p->b280 == 0) {
            p->v88(4, 5, 2);
        } else {
            p->v88(4, 2, 2);
        }
        break;
    case 17:
        func_09ACC930(p);
        break;
    case 12:
        if (p->b280 == 0) {
            p->v88(4, 1, 2);
            break;
        }
        i = p->b286;
        switch (i) {
        case 0:
        case 1:
        case 4:
        case 5:
        case 6:
        case 7:
            p->v88(4, 3, 2);
            break;
        case 2:
            if (p->e580[i].b2 >= 2) {
                p->v88(4, 0, 2);
            } else {
                p->v88(4, 3, 2);
            }
            break;
        case 3:
            if (p->e580[i].b2 >= 2) {
                p->v88(4, 6, 2);
            } else {
                p->v88(4, 3, 2);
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
    switch (p->h29A) {
    case 14:
        if (p->b1E8 == 7) {
            if ((u8)func_0884FB38(D_089CC438, 0x158) == 0) {
                if ((u8)func_09AD7F00(p) == 1) {
                    p->v88(6, 0, 0);
                }
                goto skip;
            }
        } else {
            if ((u8)func_0884FB38(D_089CC438, 0x159) == 0) {
                if ((u8)func_09AD7F00(p) == 1) {
                    p->v88(6, 0, 0);
                }
                goto skip;
            }
        }
        break;
    case 12:
        if (func_0886A30C(D_08A62C7C, 0) == 1 && p->b298 != 6 && p->b298 != 5) {
            p->b4B5 = 0;
            if (p->h29A == D_089CC438->unk6AF0E) {
                func_08813B3C(D_089CBBE4, p);
            }
            p->v88(6, 1, 0);
        }
        break;
    }
    func_09AD8278(p);
skip:
    func_09AD8248(p);
    func_09D1E298_em07(p);
    if (p->b4B7 != 0) {
        func_09D1E298_em07(p);
        p->b4B7 = 0;
    }
}
