/* unit_09B580A8: 0x09B580A8-0x09B58560, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B580A8_game_task.
 */
#include "unk_main.h"
#include "unk_quest.h"
#include "unk_objects.h"

/* func_09B580A8_game_task: message handler of an object (names are
 * hypotheses): switches on the message kind a1 and its code a2, then passes
 * the message on to func_09AC8690_game_task. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

/* Sub-record at +0x790; field names are their offsets. */
typedef struct Sub {
    char pad00[0x20];
    Vec v20;            /* 0x20 */
    char pad30[0x38 - 0x30];
    f32 f38;            /* 0x38 */
    u16 h3C;            /* 0x3C */
    u8 b3E;             /* 0x3E */
    u8 b3F;             /* 0x3F */
} Sub;

/* Placeholder object; field names are their offsets. */
typedef struct Obj {
    char pad000[0x200];
    Vec v200;           /* 0x200 */
    char pad210[0x2CC - 0x210];
    f32 f2CC;           /* 0x2CC */
    char pad2D0[0x322 - 0x2D0];
    u16 h322;           /* 0x322 */
    char pad324[0x414 - 0x324];
    s32 w414;           /* 0x414 */
    char pad418[0x50A - 0x418];
    u16 h50A;           /* 0x50A */
    u16 h50C;           /* 0x50C */
    char pad50E[0x542 - 0x50E];
    u8 b542;            /* 0x542 */
    char pad543[0x5D0 - 0x543];
    Vec v5D0;           /* 0x5D0 */
    char pad5E0[0x790 - 0x5E0];
    Sub sub;            /* 0x790 */
} Obj;

extern Unk08A62C7C *D_08A62C7C;
extern Unk08A631A0 *D_08A631A0;

extern s32 func_0886A58C(Unk08A62C7C *arg0, UnkObj_A *arg1);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09AC8690_game_task(UnkObj_A *arg0, s32 arg1, s32 arg2, u8 arg3);
extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);
extern void func_09ACC728_game_task(UnkObj_A *p);
extern void func_09ACC7B8_game_task(UnkObj_A *p);
extern void func_09AD10A0_game_task(UnkObj_A *p, char *q);
extern void func_09ADA340_game_task(UnkObj_A *p);

static inline void copy_to(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void dist3(Vec *a, Vec *b, f32 *pr) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
}

static inline f32 dist_3d(Vec *a, Vec *b) {
    f32 r;

    dist3(a, b, &r);
    return r;
}

static inline f32 dist_xz(Vec *a, Vec *b) {
    f32 r;
    Vec ta;
    Vec tb;

    copy_to(&ta, a);
    copy_to(&tb, b);
    ta.y = 0.0f;
    tb.y = 0.0f;
    dist3(&ta, &tb, &r);
    return r;
}

#pragma optimize_for_size off

void func_09B580A8_game_task(Obj *o, s32 a1, s32 a2, u8 a3) {
    Sub *p;
    f32 step;

    p = &o->sub;
    switch ((u16)a1) {
    case 2:
        switch ((u16)a2) {
        case 0xA:
            p->h3C = func_09AC8AF0_game_task((UnkObj_A *)o, &o->v200, &o->v5D0);
            break;
        case 0x12:
            p->h3C = func_09AC8AF0_game_task((UnkObj_A *)o, &o->v200, &p->v20);
            if (dist_xz(&o->v200, &p->v20) >= 1200.0f) {
                o->v5D0.x = p->v20.x;
                o->v5D0.y = p->v20.y;
                o->v5D0.z = p->v20.z;
                func_09AD10A0_game_task((UnkObj_A *)o, (char *)&o->v5D0);
                p->h3C = func_09AC8AF0_game_task((UnkObj_A *)o, &o->v200, &o->v5D0);
            }
            break;
        case 2:
        case 0x14:
            step = 1300.0f;
            goto common;
        case 0xF:
            step = 300.0f;
        common:
            if (o->h50A == 0) {
                p->b3F = 0;
                o->w414 = (o->h322 % 120 + 180) / 2;
                p->f38 = 1000.0f;
            } else {
                p->b3F = 1;
                p->f38 = dist_xz(&o->v200, &o->v5D0);
                if (o->h50A == 1 && o->h50C == 0) {
                    if (o->b542 == 0xFF) {
                        p->b3F = 0;
                        p->f38 = 1000.0f;
                        break;
                    }
                    p->f38 -= step;
                    if (p->f38 <= 0.0f) {
                        p->f38 = 0.0f;
                    }
                }
                if (o->h50A == 7) {
                    p->f38 -= step;
                    if (p->f38 <= 0.0f) {
                        p->f38 = 0.0f;
                    }
                }
                o->w414 = (s32)p->f38 / 7;
            }
            break;
        case 0x13:
            p->b3F = 0;
            p->f38 = 600.0f;
            o->w414 = (s32)p->f38 / 7;
            break;
        case 0xC:
            o->w414 = ((o->h322 & 3) + 1) * 30;
            break;
        case 0xD:
            o->w414 = 120;
            if (o->h50A == 0) {
                o->v5D0.y = o->v200.y;
                o->v5D0.y += (f32)(func_088900C4(D_08A631A0, 1) % 200) - 50.0f;
            }
            break;
        case 0xE:
            func_09ACC7B8_game_task((UnkObj_A *)o);
            break;
        case 0x11:
            copy_to(&o->v5D0, &p->v20);
            o->v5D0.y += 20.0f;
            p->f38 = dist_3d(&o->v200, &o->v5D0);
            break;
        case 0x1A:
            o->v5D0.y = 500.0f + o->f2CC;
            break;
        }
        break;
    case 5:
        if ((u16)a2 == 1) {
            if (func_0886A58C(D_08A62C7C, (UnkObj_A *)o) != 0) {
                func_09ADA340_game_task((UnkObj_A *)o);
            }
        }
        break;
    case 4:
        switch ((u16)a2) {
        case 3:
            func_09ACC728_game_task((UnkObj_A *)o);
            break;
        }
        break;
    }
    func_09AC8690_game_task((UnkObj_A *)o, a1, a2, a3);
}
