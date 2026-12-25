/* unit_09A6D318: 0x09A6D318-0x09A6DD70, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6D318_game_task.
 */
#include "unk_objects.h"
#include "unk_sound.h"
#include "unk_stage.h"
#include "unk_game.h"

/* unit_09A6D318: overlay game_task.ovl (ULES01213)
 *
 * func_09A6D318_game_task: per-frame update of an object: returns early on
 * state 3 or any of nine func_08865CB8 checks, then counts down the timers at
 * +0x388/+0x452/+0x454/+0x11B6/+0x696, spawns effects (func_09C60E48 with a
 * (0, 20, 0, 0) vector) for the local entity (+0x1E6 == byte +0x28 of
 * D_089CC438) and calls func_09A6DD70_game_task with the computed modes.
 * Obj, Rec and VObj are placeholder types; field names are their offsets.
 *
 * func_088D6A1C is declared returning s32 and narrowed with (u8) at each use
 * that has an `andi 0xFF` (one call, with 10, is tested raw).
 */
typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09A4F060 *D_09A4F060;

extern u8 func_08865CB8(Unk09A652A0 *, s32, s32);
extern void func_09C60E48(Unk09A652A0 *, s32, u8, Vec *, f32);
extern u8 func_09A6DD70_game_task(Unk09A652A0 *, s16, s16);
extern void func_09A703C8_game_task(Unk09A652A0 *);
extern void func_09A703A8_game_task(Unk09A652A0 *);
extern s32 func_0888553C(Unk08A62D8C *, s32, u16, s32, u16);
extern s32 func_09C556E0(Unk09A652A0 *, s32, s32, f32 *, s32, s32);
extern u8 func_088D6A1C(Unk09A652A0 *, u8);
extern s32 func_09A6DEC0_game_task(Unk09A652A0 *);
extern u8 func_088DAE98(Unk09A652A0 *, s32);
extern u8 func_088DAC58(Unk09A652A0 *);
extern u8 func_09A6DF60_game_task(Unk09A652A0 *);
extern void func_09CB23F0(Unk09A652A0 *, s32, s32);
void func_09A6D318_game_task(Unk09A652A0 *o);
}

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

#define G_B28 (D_089CC438->unk28)
#define G_H1C (D_089CC438->unk1C)

void func_09A6D318_game_task(Unk09A652A0 *o) {
    Vec v;
    s32 s0;
    s32 s1;
    s16 k;
    s16 r;
    u16 m;

    if (o->unk298 == 3 || func_08865CB8(o, 0, 0x5B) || func_08865CB8(o, 0, 0x73) ||
        func_08865CB8(o, 0, 0x4E) || func_08865CB8(o, 0, 0x57) ||
        func_08865CB8(o, 0, 0x7B) || func_08865CB8(o, 5, 0xA) ||
        func_08865CB8(o, 5, 0xB) || func_08865CB8(o, 5, 0xC) ||
        func_08865CB8(o, 5, 0xD)) {
        return;
    }
    o->unk114B = 0;
    if (o->unk388 > 0) {
        if (--o->unk452 <= 0) {
            o->unk388--;
            o->unk452 = 30;
        }
        if (--o->unk454 <= 0) {
            if ((s32)((o->unk111C & 0x8000) != 0) == 1) {
                s0 = 2;
                if ((s32)(o->unk1E6 == G_B28) == 1) {
                    vec_set(&v, 0.0f, 20.0f, 0.0f, 0.0f);
                    func_09C60E48(o, 0xD, 0x14, &v, 1.0f);
                }
            } else {
                s0 = 1;
                if ((s32)(o->unk1E6 == G_B28) == 1) {
                    vec_set(&v, 0.0f, 20.0f, 0.0f, 0.0f);
                    func_09C60E48(o, 3, 0x14, &v, 1.0f);
                }
            }
            if (func_09A6DD70_game_task(o, s0, 0) == 1) {
                return;
            }
            func_09A703C8_game_task(o);
        }
        if ((s32)(o->unk1E6 == G_B28) == 1 && (s32)((o->unk111C & 0x8000) != 0) == 1) {
            if (--o->unk11B6 <= 0) {
                func_09C556E0(o, func_0888553C(D_08A62D8C, 0x27, 2, 0x28, 2), 0, &o->unk200, 1, 0);
                o->unk11B6 = 20;
            }
        }
    } else {
        func_09A703A8_game_task(o);
    }
    if ((s32)(o->unk1E6 == G_B28) == 0) {
        if ((o->unk424 & 1) || (o->unk424 & 0x4000)) {
            k = func_088D6A1C(o, 10) ? 60 : 30;
            if (G_H1C % k == 0) {
                vec_set(&v, 0.0f, 20.0f, 0.0f, 0.0f);
                if (o->unk424 & 0x4000) {
                    func_09C60E48(o, 0xD, 0x14, &v, 1.0f);
                } else {
                    func_09C60E48(o, 3, 0x14, &v, 1.0f);
                }
            }
        }
    }
    if ((s32)(o->unk1E6 == G_B28) == 1) {
        r = func_09A6DEC0_game_task(o);
        if (r > 0 && G_H1C % 30 == 0) {
            if (func_09A6DD70_game_task(o, r, 0) == 1) {
                return;
            }
        }
    }
    if ((s32)(o->unk1E6 == G_B28) == 1) {
        s0 = D_09A4F060->unk0->vfunc_28()->unk3C;
        switch (s0) {
        case 1:
        case 2:
            if (o->unk624 == 0) {
                if (s0 == 1) {
                    if ((u8)func_088D6A1C(o, 0x7A) == 1 || (u8)func_088D6A1C(o, 0x7B) == 1 ||
                        func_088DAE98(o, 0x100) == 1) {
                        goto next;
                    }
                }
                if (s0 == 2) {
                    if ((u8)func_088D6A1C(o, 0x7B) == 1 || func_088DAE98(o, 0x100) == 1) {
                        goto next;
                    }
                }
                if (--o->unk696 <= 0) {
                    if (s0 == 1) {
                        o->unk696 = 90;
                        if ((u8)func_088D6A1C(o, 0x7C) == 1) {
                            o->unk696 = 60;
                        } else if ((u8)func_088D6A1C(o, 0x7D) == 1) {
                            o->unk696 = 45;
                        }
                    } else {
                        o->unk696 = 60;
                        if ((u8)func_088D6A1C(o, 0x7C) == 1) {
                            o->unk696 = 40;
                        } else if ((u8)func_088D6A1C(o, 0x7D) == 1) {
                            o->unk696 = 30;
                        } else if ((u8)func_088D6A1C(o, 0x7A) == 1) {
                            o->unk696 = 180;
                        }
                    }
                    if (func_09A6DD70_game_task(o, 1, 0) == 1) {
                        return;
                    }
                }
            }
        }
    }
next:
    if (o->unk298 == 2) {
        switch (o->unk299) {
        case 1:
        case 3:
        case 8:
        case 10:
        case 11:
        case 12:
        case 0x26:
            break;
        default:
            return;
        }
    }
    if (o->unk298 == 3) {
        return;
    }
    if (o->unk298 == 4) {
        return;
    }
    if (o->unk280 == 2) {
        return;
    }
    if (*(u16 *)&o->unk35E > 0) {
        return;
    }
    if (func_088DAC58(o) == 1) {
        return;
    }
    s0 = 0;
    s1 = o->unk1E1;
    if (s1 == 0 && func_09A6DF60_game_task(o) == 1 && (u8)func_088D6A1C(o, 0xB2) == 0 &&
        (u8)func_088D6A1C(o, 0xD4) == 0) {
        s1 = 2;
    } else {
        s0 = 1;
    }
    if ((u8)s1 == 1) {
        if ((u8)func_088D6A1C(o, 0xB) == 1 || (u8)func_088D6A1C(o, 0xD0) == 1 || (u8)func_088D6A1C(o, 0xD6) == 1) {
            s1 = 0;
            s0 = 0;
        }
    }
    if ((u8)s1 == 2) {
        if ((u8)func_088D6A1C(o, 0xB2) == 1 || (u8)func_088D6A1C(o, 0xD4) == 1) {
            s1 = 0;
            s0 = 0;
        }
    }
    func_09CB23F0(o, s1, s0);
    if ((s32)(o->unk1E6 == G_B28) == 1) {
        switch ((u8)s1) {
        case 0:
            break;
        case 1:
            if ((u8)func_088D6A1C(o, 0xB) == 0 && (u8)func_088D6A1C(o, 0xD0) == 0 && (u8)func_088D6A1C(o, 0xD6) == 0) {
                o->unk114B = 1;
                if (o->unk388 < 10) {
                    o->unk388 = 10;
                }
            }
            break;
        case 2:
            if ((u8)func_088D6A1C(o, 0xB2) == 0 || (u8)func_088D6A1C(o, 0xD4) == 0) {
                o->unk114B = 1;
                m = 8;
                if ((u8)func_088D6A1C(o, 0xB1) == 1) {
                    m = 16;
                } else if ((u8)func_088D6A1C(o, 0xB3) == 1) {
                    m = 6;
                } else if ((u8)func_088D6A1C(o, 0xB4) == 1) {
                    m = 4;
                }
                if (G_H1C % m == 0) {
                    if (func_09A6DD70_game_task(o, 1, 0) == 1) {
                        return;
                    }
                }
            }
            break;
        }
    }
}
