/* unit_09B580A8: 0x09B580A8-0x09B58560, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B580A8_game_task.
 */
#include "unk_main.h"
#include "unk_quest.h"
#include "unk_objects.h"
#include "unk_kinds.h"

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

/* Placeholder object; field names are their offsets. */
extern "C" {
extern Unk08A62C7C *D_08A62C7C;
extern Unk08A631A0 *D_08A631A0;

extern s32 func_0886A58C(Unk08A62C7C *arg0, UnkObj_A *arg1);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09AC8690_game_task(UnkObj_A *arg0, s32 arg1, s32 arg2, u8 arg3);
extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);
extern void func_09ACC728_game_task(Unk09AC46B0 *p);
extern void func_09ACC7B8_game_task(Unk09AC46B0 *p);
extern void func_09AD10A0_game_task(Unk09AC46B0 *p, char *q);
extern void func_09ADA340_game_task(UnkObj_A *p);
void func_09B580A8_game_task(Unk089BCF38 *o, s32 a1, s32 a2, u8 a3);
}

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

void func_09B580A8_game_task(Unk089BCF38 *o, s32 a1, s32 a2, u8 a3) {
    Unk089BCF38_790 *p;
    f32 step;

    p = &o->unk790;
    switch ((u16)a1) {
    case 2:
        switch ((u16)a2) {
        case 0xA:
            p->unk3C = func_09AC8AF0_game_task((UnkObj_A *)o, (Vec *)&o->unk200, (Vec *)&o->unk5D0);
            break;
        case 0x12:
            p->unk3C = func_09AC8AF0_game_task((UnkObj_A *)o, (Vec *)&o->unk200, (Vec *)&p->unk20);
            if (dist_xz((Vec *)&o->unk200, (Vec *)&p->unk20) >= 1200.0f) {
                o->unk5D0 = p->unk20;
                o->unk5D4 = p->unk24;
                o->unk5D8 = p->unk28;
                func_09AD10A0_game_task(o, (char *)(Vec *)&o->unk5D0);
                p->unk3C = func_09AC8AF0_game_task((UnkObj_A *)o, (Vec *)&o->unk200, (Vec *)&o->unk5D0);
            }
            break;
        case 2:
        case 0x14:
            step = 1300.0f;
            goto common;
        case 0xF:
            step = 300.0f;
        common:
            if (o->unk50A == 0) {
                p->unk3F = 0;
                o->unk414 = (o->unk322 % 120 + 180) / 2;
                p->unk38 = 1000.0f;
            } else {
                p->unk3F = 1;
                p->unk38 = dist_xz((Vec *)&o->unk200, (Vec *)&o->unk5D0);
                if (o->unk50A == 1 && o->unk50C == 0) {
                    if (o->unk542 == 0xFF) {
                        p->unk3F = 0;
                        p->unk38 = 1000.0f;
                        break;
                    }
                    p->unk38 -= step;
                    if (p->unk38 <= 0.0f) {
                        p->unk38 = 0.0f;
                    }
                }
                if (o->unk50A == 7) {
                    p->unk38 -= step;
                    if (p->unk38 <= 0.0f) {
                        p->unk38 = 0.0f;
                    }
                }
                o->unk414 = (s32)p->unk38 / 7;
            }
            break;
        case 0x13:
            p->unk3F = 0;
            p->unk38 = 600.0f;
            o->unk414 = (s32)p->unk38 / 7;
            break;
        case 0xC:
            o->unk414 = ((o->unk322 & 3) + 1) * 30;
            break;
        case 0xD:
            o->unk414 = 120;
            if (o->unk50A == 0) {
                o->unk5D4 = o->unk204;
                o->unk5D4 += (f32)(func_088900C4(D_08A631A0, 1) % 200) - 50.0f;
            }
            break;
        case 0xE:
            func_09ACC7B8_game_task(o);
            break;
        case 0x11:
            copy_to((Vec *)&o->unk5D0, (Vec *)&p->unk20);
            o->unk5D4 += 20.0f;
            p->unk38 = dist_3d((Vec *)&o->unk200, (Vec *)&o->unk5D0);
            break;
        case 0x1A:
            o->unk5D4 = 500.0f + o->unk2CC;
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
            func_09ACC728_game_task(o);
            break;
        }
        break;
    }
    func_09AC8690_game_task((UnkObj_A *)o, a1, a2, a3);
}
