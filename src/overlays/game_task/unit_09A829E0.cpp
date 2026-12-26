/* unit_09A829E0: 0x09A829E0-0x09A83318, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A829E0_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"
#include "unk_main.h"
#include "unk_quest.h"
#include "unk_game.h"

/* unit_09A829E0: overlay game_task.ovl (ULES01213)
 *
 * func_09A829E0_game_task: per-frame timer and damage update of an object
 * (timers at +0x440/+0x442/+0x452/+0x454, damage values at +0x3B8 applied
 * through the virtual at vtable 0x68, state fix-ups on +0x3CA).
 *
 * Owns two initialised local arrays (.data): 0x09BB75F0 (9 floats, 0x24
 * bytes, padded to 0x28) and 0x09BB7618 (11 floats, 0x2C bytes).
 */
#pragma optimize_for_size off

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;
typedef unsigned long long u64;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk08A62C7C *D_08A62C7C;
extern Unk08A631A0 *D_08A631A0;

extern void func_09C60E48(UnkObj_A *, s32, u8, Vec *, f32);
extern void func_09A703A8_game_task(Unk09A652A0 *);
extern void func_09A6FB78_game_task(Unk09A652A0 *);
extern void func_09A85C98_game_task(Unk09A652A0 *);
extern u8 func_088DAE98(UnkObj_A *, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09C60CA0(Unk09A652A0 *, s32, s32, s32, s32, f32);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern s32 func_08865F8C(UnkObj_A *, s32, s32, s32, s32, Vec *, s32, s32, s32);
extern s32 func_08866284(UnkObj_A *);
void func_09A829E0_game_task(Unk089BB330 *o);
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

#define FLAG8000(o) ((s32)(((o)->unk111C & 0x8000) != 0))

void func_09A829E0_game_task(Unk089BB330 *o) {
    Vec v;
    Vec e;
    s32 i;

    if (o->unk298 != 2) {
        if (o->unk442 > 0) {
            o->unk442--;
        } else {
            o->unk442 = 0;
            if (o->unk440 != 0) {
                o->unk440--;
            }
        }
    }
    if (o->unk388 > 0) {
        if (--o->unk452 == 0) {
            o->unk388--;
            o->unk452 = 30;
        }
        if (--o->unk454 == 0) {
            vec_set(&v, 0.0f, 20.0f, 0.0f, 0.0f);
            if (FLAG8000(o) == 1) {
                func_09C60E48(o, 0xD, 0xA, &v, 1.0f);
                o->unk454 = 20;
            } else {
                func_09C60E48(o, 3, 0xA, &v, 1.0f);
                o->unk454 = 30;
            }
            if (o->unk15CB == 0 || o->unk2E4 > 0) {
                if (o->unk324[0] != 0x3F9) {
                    o->vfunc_68(FLAG8000(o) == 1 ? -2 : -1);
                    if (o->unk15CB == 1 && o->unk2E4 == 0) {
                        o->unk15CC = 1;
                    }
                }
            }
        }
    } else {
        func_09A703A8_game_task(o);
    }
    if (o->unk285 == 0) {
        return;
    }
    if (o->unk2E4 <= 0) {
        return;
    }
    if (o->unk280 == 1 && (unsigned int)(o->unk3CA - 5) < 2) {
        o->unk285 = 0;
        return;
    }
    if ((unsigned int)(o->unk3CA - 5) < 3) {
        if (o->unk299 == 0x1F || o->unk299 == 0x1E || o->unk299 == 0x21 || (unsigned int)(o->unk299 - 0x25) < 2) {
            o->unk285 = 0;
            return;
        }
    }
    if (o->unk35E != 0) {
        return;
    }
    if (o->unk13C8 == 0) {
        if (func_088DAE98(o, 0x40) == 1) {
            if (o->unk3B8[0] > 0 && func_088900C4(D_08A631A0, 1) % 2 == 0) {
                o->unk3B8[0] = (s16)(0.7f * (f32)o->unk3B8[0]);
                if (o->unk3B8[0] == 0) {
                    o->unk3B8[0] = 1;
                }
                func_09C60CA0(o, 2, 0x19, 0xA, 0, 4.0f);
                func_08865F24(o, &e, 0xA);
                func_08865F8C(o, 0x72, 0, func_08866284(o), 0, &e, 1, 0, 0);
            }
        }
        if ((bool)(o->unk11E0 & 0x10000000) == 1) {
            Unk09C18FD0_502C *a = o->unk2F0;
            if (a != 0 && a->unkC == 9) {
                if (a->unkF == 0 || (a->unk10 != 0 && a->unkF == 1 && (a->unk10->unk1E8 == 9 || a->unk10->unk1E8 == 0x17))) {
                    u8 d = a->unkD;
                    if (d == 0 || d == 2 || d == 0x14 || d == 0x16 || d == 0x26 || d == 0x21 || d == 0x23 || d == 0x29 || (unsigned int)(d - 0x37) < 2) {
                        o->unk3B8[0] /= 2;
                    }
                }
            }
        }
        if (o->unk3B8[0] > 0) {
            f32 ta[9] = {1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f};
            f32 tb[11] = {1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 0.6f, 0.55f, 0.5f};
            char *q = ((char *)D_08A62C7C->unk68);
            u16 id = *(u16 *)(q + 0x18);
            f32 f;
            if (id >= 10000 && id < 12000) {
                u16 k = D_089CC438->unk6AF12;
                if (k == 0x2BDA) {
                    f = tb[10];
                } else {
                    f = ta[*(s8 *)(q + 0x1A) - 1];
                }
            } else {
                f = tb[*(s8 *)(q + 0x1A) - 1];
            }
            o->unk3B8[0] = (s16)((f32)o->unk3B8[0] * f);
        }
        for (i = 0; i < 9; i++) {
            o->vfunc_68(-o->unk3B8[i]);
        }
        switch (o->unk3CA) {
        case 0xE:
            if (o->unk38A < 3) {
                o->unk38A = 3;
            }
            break;
        case 0xF:
            if (o->unk110E == 0) {
                if (o->unk38B < 10) {
                    o->unk38B = 10;
                }
            } else {
                func_09A6FB78_game_task(o);
            }
            break;
        case 0x10:
            func_09A703A8_game_task(o);
            break;
        }
        if (o->unk390 > 0 || o->unk1118 > 0) {
            if ((bool)(o->unk11E0 & 0x200000000LL) == 1) {
                o->unk390 = 0;
                o->unk1118 = 0;
            } else {
                o->unk388 += (s16)(o->unk390 + o->unk1118);
                if (FLAG8000(o) == 0) {
                    if (o->unk1118 > 0) {
                        o->unk111C |= 0x8000;
                    }
                }
                o->unk452 = 30;
                if (FLAG8000(o) == 1) {
                    o->unk454 = 20;
                } else {
                    o->unk454 = 30;
                }
            }
        }
        if (o->unk392 > 0) {
            if (o->unk299 == 0x22) {
                o->unk392 = 0;
            } else if (func_088DAE98(o, 0x800) == 1) {
                o->unk392 = 0;
            } else {
                o->unk458 = o->unk458 + o->unk392;
            }
        }
        if (o->unk38C > 0) {
            o->unk446 = o->unk446 + o->unk38C;
        }
        if (o->unk394 > 0) {
            if (o->unk299 == 0x22) {
                o->unk394 = 0;
            } else if (func_088DAE98(o, 0x400) == 1) {
                o->unk394 = 0;
            } else {
                o->unk440 = o->unk440 + o->unk394;
                o->unk442 = 150;
            }
        }
    }
    if (o->unk110C > 0) {
        o->unk110E = 0x1518;
        o->unk38B = 0;
        o->unk3D8 = 0;
        o->unk3DA = 0;
        o->unk5F7[2] = 0;
        o->unk6A0[2] = 0;
        func_09A85C98_game_task(o);
    }
    if (o->unk468 == 0 || o->unk3CA == 7) {
        switch (o->unk3CA) {
        case 0xB:
        case 0xE:
        case 0xF:
        case 0x10:
        case 0x15:
            break;
        default: {
            u16 t = o->unk360 + 0x8000;
            o->unk1F4 = t;
            o->unk320 = t;
        } break;
        }
        if (o->unk280 == 2) {
            switch (o->unk3CA) {
            case 0xB:
            case 0xE:
            case 0xF:
            case 0x10:
            case 0x15:
            case 2:
            case 4:
                break;
            default:
                o->unk3CA = 2;
                break;
            }
        }
    }
}
