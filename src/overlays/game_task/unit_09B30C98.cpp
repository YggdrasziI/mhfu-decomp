/* func_09B30C98_game_task, overlay game_task.ovl (ULES01213)
 *
 * Message handler of an object (names are hypotheses): switches on the
 * message kind a1 and its code a2, then passes the message on to
 * func_09AC8690_game_task unless a virtual call handled it. Built for speed
 * (`#pragma optimize_for_size off`). The code a2 is a `u16` parameter: as
 * `s32` with `(u16)` casts, the pointer p takes s0 instead of s4.
 * Owns the jump tables jtbl_09C0EA38_game_task (30 words, kind 4, codes
 * 4-0x21), jtbl_09C0EAB0_game_task (18 words, kind 1, codes 0-0x11) and
 * jtbl_09C0EAF8_game_task (8 words, kinds 0-7), in that data order.
 */
#include "unk_monsters.h"
#include "unk_main.h"
#include "unk_quest.h"
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A62C7C *D_08A62C7C;
extern Unk08A631A0 *D_08A631A0;
extern f32 D_09BCC5A8_game_task[];
extern Unk09C121B0 *D_09C121B0_game_task;
extern u16 D_09CE4808[];
extern u16 D_09CE50D0;
extern u16 D_09CE50EA;
extern u16 D_09CE5148;
extern u16 D_09CE5154;
extern u16 D_09CE52E8;
extern u16 D_09CE5302;
extern u16 D_09CE5360;
extern u16 D_09CE536C;

extern s32 func_0886A58C(Unk08A62C7C *, UnkObj_A *);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09AB3460_game_task(Unk09C121B0 *, Unk09C121B0_0 *);
extern void func_09AB9070_game_task(UnkObj_A *, Vec *);
extern void func_09AC8690_game_task(UnkObj_A *, u16, u16, u8);
extern void func_09ACC3A0_game_task(UnkObj_A *);
extern void func_09ACC480_game_task(UnkObj_A *);
extern void func_09ACC558_game_task(UnkObj_A *);
extern void func_09ACC640_game_task(UnkObj_A *);
extern void func_09ACC728_game_task(UnkObj_A *);
extern void func_09ACC7B8_game_task(UnkObj_A *);
extern void func_09ACC8A0_game_task(UnkObj_A *);
extern void func_09ACC930_game_task(UnkObj_A *);
extern void func_09ACF5C8_game_task(UnkObj_A *);
extern void func_09ACF688_game_task(UnkObj_A *);
extern void func_09AD0918_game_task(UnkObj_A *);
extern void func_09AD0FA8_game_task(UnkObj_A *);
extern void func_09AD7F48_game_task(UnkObj_A *, s32);
extern f32 func_09AD84C0_game_task(UnkObj_A *);
extern void func_09AD8780_game_task(UnkObj_A *, s32);
extern void func_09AD87E8_game_task(UnkObj_A *);
extern s32 func_09AD8848_game_task(void *, u8);
extern void func_09AD9860_game_task(UnkObj_A *, f32, f32, u16);
extern void func_09ADA340_game_task(UnkObj_A *);
extern void func_09B31BA8_game_task(void *, u16);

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

static inline bool is_zero(u16 v) {
    return v == 0;
}

static inline u16 pick(u16 *flag, u16 *pv, u16 def) {
    u16 v;

    if (is_zero(*flag) == 1) {
        return def;
    }
    v = *pv;
    return (v != 0xFFFF) ? v : def;
}

static inline u16 cur_id(void) {
    s32 idx = D_089CC438->unk6AF10;
    u16 k = D_09CE4808[idx];

    return (k != 0xFFFF) ? k : idx;
}

static inline void parts(Unk089BCC44 *o) {
    if (o->unk1E8 == 0x34 || o->unk1E8 == 0x55) {
        func_09B31BA8_game_task(o, 0);
        func_09B31BA8_game_task(o, 1);
        func_09B31BA8_game_task(o, 2);
    }
}

#pragma optimize_for_size off

void func_09B30C98_game_task(Unk089BCC44 *o, u16 a1, u16 a2, u8 a3) {
    Unk089BCC44_790 *p;
    u8 save;
    f32 f;
    u16 v;

    p = &o->unk790;
    save = 0;
    if (o->unk790.unk4D != 0) {
        func_09AB3460_game_task(D_09C121B0_game_task, &p->unk20);
        p->unk4D = 0;
    }
    if (o->unk6DB != 0) {
        func_09AD0FA8_game_task((UnkObj_A *)o);
    } else if (a3 == 3 || a3 == 4) {
        return;
    }
    f = func_09AD84C0_game_task((UnkObj_A *)o);
    o->unk481 = 0;
    switch ((u16)a1) {
    case 0:
        switch ((u16)a2) {
        case 1:
            if (a3 == 0) {
                save = p->unk4C;
            }
            if (o->unk4B9 != 0) {
                a2 = 6;
            }
            break;
        case 2:
            o->unk4B5 = 0;
            o->unk4B4 = 5;
            o->unk414 = func_088900C4(D_08A631A0, 1) % 5 * 30 + 300;
            break;
        case 3:
            func_09ACF5C8_game_task((UnkObj_A *)o);
            break;
        case 4:
            func_09ACC558_game_task((UnkObj_A *)o);
            break;
        case 5:
        case 0x13:
        case 0x2C:
        case 0x2D:
            func_09ACC3A0_game_task((UnkObj_A *)o);
            break;
        case 0xA:
            func_09ACC7B8_game_task((UnkObj_A *)o);
            break;
        case 0x18:
            o->unk4B4 = 5;
            o->unk613 = 1;
            o->unk4B5 = 0;
            break;
        case 0x19:
            func_09ACC930_game_task((UnkObj_A *)o);
            break;
        case 0x1A:
            func_09ACF688_game_task((UnkObj_A *)o);
            break;
        case 0x1B:
            o->unk5F2 = 0;
            break;
        case 0x1C:
        case 0x1D:
        case 0x1E:
        case 0x1F:
        case 0x21:
            switch ((u16)a2) {
            case 0x1C:
                p->unk5A = 1;
                break;
            case 0x1D:
                p->unk5A = 2;
                break;
            case 0x1E:
                p->unk5A = 3;
                break;
            case 0x1F:
                p->unk5A = 4;
                break;
            }
            parts(o);
            break;
        case 0x22:
            func_09AD8780_game_task((UnkObj_A *)o, 10000);
            break;
        case 0x24:
        case 0x25:
            func_09ACC480_game_task((UnkObj_A *)o);
            break;
        case 0x26:
            func_09ACC640_game_task((UnkObj_A *)o);
            break;
        }
        break;
    case 1:
        switch ((u16)a2) {
        case 1:
        case 0xE:
            if (o->unk2E4 < (s16)(o->unk41E * f)) {
                a2 = 2;
            }
        case 2:
        walk:
            if (o->unk50A == 7) {
                func_09AD9860_game_task((UnkObj_A *)o, 1000.0f, 350.0f, 0);
            } else {
                func_09AD9860_game_task((UnkObj_A *)o, 1000.0f, 100.0f, 0);
            }
            break;
        case 4:
        case 5:
        case 6:
        case 7:
        case 0x10:
        case 0x11:
            if (func_09AD8848_game_task(o, a3) != 0) {
                p->unk4C++;
            }
            save = p->unk4C;
            break;
        case 8:
            if (o->unk6DB != 0 && o->unk50A != 3) {
                o->vfunc_88(0, 1, 1);
                return;
            }
            break;
        case 0xB:
        case 0xD:
            if (o->unk2E4 < (s16)(o->unk41E * f)) {
                a2 = 0xC;
            }
        case 0xC:
            if (o->unk50A == 0) {
                o->unk637 = 0;
            } else {
                o->unk637 = 1;
            }
            break;
        case 0xF:
            if (o->unk2E4 < (s16)(o->unk41E * f)) {
                a2 = 2;
                goto walk;
            }
            break;
        }
        break;
    case 2:
        switch ((u16)a2) {
        case 2:
            if ((u8)o->vfunc_DC(1) == 0) {
                o->vfunc_88(0, 0x12, 1);
                return;
            }
            break;
        case 6:
        case 0x18:
            func_09AD9860_game_task((UnkObj_A *)o, 1000.0f, 250.0f, 0);
            break;
        case 9:
            o->vfunc_48();
            break;
        case 0xB:
            o->vfunc_48();
            if (o->unk6DB != 0 && o->unk50A != 3) {
                switch (cur_id()) {
                case 0xB:
                default:
                    v = pick(&D_09CE50D0, &D_09CE52E8, 100);
                    o->unk540 = v;
                    o->unk2E0 = v;
                    o->unk504 = v;
                    break;
                case 6:
                    v = pick(&D_09CE50EA, &D_09CE5302, 0x71);
                    o->unk540 = v;
                    o->unk2E0 = v;
                    o->unk504 = v;
                    break;
                case 4:
                    v = pick(&D_09CE5148, &D_09CE5360, 0xA0);
                    o->unk540 = v;
                    o->unk2E0 = v;
                    o->unk504 = v;
                    break;
                case 5:
                    v = pick(&D_09CE5154, &D_09CE536C, 0xA6);
                    o->unk540 = v;
                    o->unk2E0 = v;
                    o->unk504 = v;
                    break;
                }
                o->unk506 = 3;
                func_09AB9070_game_task((UnkObj_A *)o, &o->unk5D0);
                o->vfunc_88(1, 8, 1);
                return;
            }
            break;
        case 0x12:
            o->unk4B5 = 0;
            o->unk4B4 = 5;
            if ((o->unk6DB != 0) == 1) {
                o->unk414 = func_088900C4(D_08A631A0, 1) % 5 * 30 + 300;
            }
            break;
        case 0x13:
            o->unk523 = 1;
            break;
        case 0x14:
            if (o->unk50A == 0) {
                o->unk637 = 0;
                o->unk76C = 500.0f;
                break;
            }
            o->unk637 = 1;
            o->unk76C = dist_xz(&o->unk200, &o->unk5D0);
            if (o->unk50A == 1 && o->unk50C == 0 && o->unk542 == 0xFF) {
                o->unk637 = 0;
                o->unk76C = 500.0f;
                break;
            }
            if (o->unk76C < 500.0f) {
                o->unk76C = 500.0f;
            }
            if (o->unk76C > 4000.0f) {
                o->unk76C = 4000.0f;
            }
            break;
        case 0x15:
        case 0x19:
            func_09AD9860_game_task((UnkObj_A *)o, 1000.0f, -2000.0f, 0);
            break;
        case 0x16:
        case 0x1A:
            func_09AD9860_game_task((UnkObj_A *)o, 100.0f, 2000.0f, 0);
            break;
        }
        break;
    case 3:
        switch ((u16)a2) {
        case 6:
            func_09AD9860_game_task((UnkObj_A *)o, 1000.0f, 1100.0f, 0);
            break;
        case 0x16:
            func_09AD9860_game_task((UnkObj_A *)o, 1000.0f, 500.0f, 0);
            break;
        case 0x17:
            if (o->unk50A != 1) {
                func_09AD9860_game_task((UnkObj_A *)o, 1000.0f, 350.0f, 0);
            } else {
                func_09AD9860_game_task((UnkObj_A *)o, 1000.0f, -200.0f, 0);
                if (o->unk1E8 == 0x3E && o->unk76C >= 2000.0f) {
                    o->unk76C = 2000.0f;
                }
            }
            break;
        case 0x30:
        case 0x31:
        case 0x32:
            func_09AD9860_game_task((UnkObj_A *)o, 1000.0f, 0.0f, 0);
            break;
        }
        break;
    case 4:
        switch ((u16)a2) {
        case 4:
        case 9:
        case 0x1B:
            func_09ACC728_game_task((UnkObj_A *)o);
            break;
        case 5:
        case 0x19:
            func_09AD0918_game_task((UnkObj_A *)o);
            break;
        case 0xA:
        case 0x1C:
        case 0x1E:
            func_09ACC7B8_game_task((UnkObj_A *)o);
            break;
        case 0xB:
        case 0x20:
        case 0x21:
            func_09ACC558_game_task((UnkObj_A *)o);
            break;
        case 0x13:
            func_09ACC640_game_task((UnkObj_A *)o);
            break;
        case 0xC:
        case 0xD:
        case 0xE:
            func_09ACC8A0_game_task((UnkObj_A *)o);
            break;
        case 0xF:
            func_09ACC930_game_task((UnkObj_A *)o);
            break;
        case 0x10:
            func_09AD0918_game_task((UnkObj_A *)o);
            break;
        case 0x11:
        case 0x15:
        case 0x16:
        case 0x17:
            parts(o);
            break;
        case 0x14:
            o->unk579++;
            if (o->unk1E8 == 0x33 || o->unk1E8 == 0x54) {
                func_09AD7F48_game_task((UnkObj_A *)o, 1);
            } else if (o->unk1E8 == 0x35 || o->unk1E8 == 0x59) {
                func_09AD87E8_game_task((UnkObj_A *)o);
                func_09AD7F48_game_task((UnkObj_A *)o, 2);
            }
            break;
        case 0x18:
            func_09AD0918_game_task((UnkObj_A *)o);
            o->unk4C0 = 2;
            break;
        }
        break;
    case 5:
        switch ((u16)a2) {
        case 0:
            if ((u8)o->vfunc_54() == 1 && o->unk280 == 2) {
                o->vfunc_88(5, 3, a3);
                return;
            }
            break;
        case 4:
            if (func_0886A58C(D_08A62C7C, (UnkObj_A *)o) != 0) {
                func_09ADA340_game_task((UnkObj_A *)o);
            }
            break;
        }
        break;
    case 7:
        if ((u16)a2 == 0x10) {
            *(f32 *)((char *)o + 0x204) = D_09BCC5A8_game_task[o->unk29A];
            o->unk280 = 2;
            if (cur_id() == 0x16) {
                a2 = 2;
            }
        }
        break;
    }
    p->unk4C = save;
    func_09AC8690_game_task((UnkObj_A *)o, a1, a2, a3);
}

#pragma optimize_for_size reset

} /* extern "C" */
