/* unit_09AC5B30: 0x09AC5B30-0x09AC68B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC5B30_game_task.
 */
#include "unk_objects.h"
#include "unk_ground.h"
#include "unk_player.h"
#include "unk_main.h"

/* func_09AC5B30_game_task (game_task.ovl, ULES01213)
 *
 * Per-frame update of the object `o`: flag maintenance, timers counted down,
 * several state callees, then the position update through func_09C3ED98.
 * C++ for the virtual calls at vtable offsets 0x7C, 0x90 and 0xEC. Obj is a
 * placeholder type; field names are their offsets (typed
 * members: raw offsets let the compiler keep field addresses in saved
 * registers). The u16 at D_089CC438 + 0x6AF0E is read through an inline
 * with a `char *` local so that the offset constant stays in s0. VFPU code
 * in asm blocks; vec_copy takes the source first (base register order).
 */

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

#include "unk_game.h"
#include "unk_records.h"

#define B(o, x) (*(u8 *)((char *)(o) + (x)))
#define W(o, x) (*(s32 *)((char *)(o) + (x)))
#define F(o, x) (*(f32 *)((char *)(o) + (x)))

extern "C" {
extern Unk08A631A0 *D_08A631A0;
extern Unk089CC438 *D_089CC438;
extern Unk09D1A060 *D_09D1A060;
extern Unk09A4F0C4 *D_09A4F0C4;
extern u16 D_09CE4808[];
extern UnkRec1D0_A D_09BB89B0_game_task[];

extern void func_09AC6EF8_game_task(Unk09AC46B0 *);
extern void func_09ACF3A0_game_task(Unk09AC46B0 *);
extern void func_08865934(Unk09AC46B0 *);
extern void func_08865A2C(Unk09AC46B0 *);
extern void func_09C3ED98(Unk09D1A060 *, Unk09AC46B0 *, char *, char *, char *, char *);
extern u8 func_09ADA4D8_game_task(Unk09AC46B0 *);
extern void func_09ACCA18_game_task(Unk09AC46B0 *);
extern void func_09AC9BB8_game_task(Unk09AC46B0 *);
extern s32 func_09AC9640_game_task(Unk09AC46B0 *, u8);
extern u8 func_09AD20E8_game_task(Unk09AC46B0 *);
extern void func_09AD23D0_game_task(Unk09AC46B0 *);
extern void func_09AD0CF8_game_task(Unk09AC46B0 *);
extern u8 func_09AC9B08_game_task(Unk09AC46B0 *);
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern s32 func_09AB9FC8_game_task(Unk09AC46B0 *, u8, Vec *, s32);
extern void func_09ACC7B8_game_task(Unk09AC46B0 *);
extern void func_09ACC640_game_task(Unk09AC46B0 *);
extern void func_09ACC558_game_task(Unk09AC46B0 *);
extern void func_09ACC930_game_task(Unk09AC46B0 *);
extern void func_09AD87E8_game_task(Unk09AC46B0 *);
extern s32 func_09AD24A0_game_task(Unk09AC46B0 *);
extern void func_09AD2598_game_task(Unk09AC46B0 *);
extern void func_09AD7750_game_task(Unk09AC46B0 *);
extern void func_09AD51E0_game_task(Unk09AC46B0 *);
extern void func_09AD2960_game_task(Unk09AC46B0 *);
extern void func_09AD2DC0_game_task(Unk09AC46B0 *);
extern void func_08865A64(Unk09AC46B0 *, s32);
extern void func_09AC5200_game_task(Unk09AC46B0 *);
extern void func_08865A9C(Unk09AC46B0 *, s32);
extern void func_09C416E0(Unk09AC46B0 *, s32);
extern void func_09ACD4B0_game_task(Unk09AC46B0 *);

void func_09AC5B30_game_task(Unk09AC46B0 *o);
}

static inline u16 cur_area(void) {
    Unk089CC438 *p = D_089CC438;
    return p->unk6AF0E;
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

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09AC5B30_game_task(Unk09AC46B0 *o) {
    u32 fl;
    u8 a;
    s32 s;
    u16 sel;
    s32 idx;
    u8 k;
    Unk09AC46B0 *p;
    Vec v;
    f32 f;

    func_09AC6EF8_game_task(o);
    if ((s32)((D_08A631A0->unkF7A57C & 1) != 0) == 1) {
        if ((s32)((o->unk638 & 2) != 0) != 0) {
            func_09ACF3A0_game_task(o);
        }
    }
    func_08865934(o);
    func_08865A2C(o);
    fl = o->unk638;
    if ((s32)((fl & 0x800) != 0) == 0) {
        if (o->unk29A == cur_area()) {
            o->unk638 = fl | 0x800;
            func_09C3ED98(D_09D1A060, o, (char *)(Vec *)&o->unk200, (char *)&o->unk290, (char *)&o->unk2CC, (char *)&o->unk2A0);
            if (o->unk280 == 0) {
                o->unk204 = o->unk2CC;
            }
        }
    } else if (o->unk29A != cur_area()) {
        o->unk638 = fl & ~0x800;
    }
    if ((s32)((o->unk638 & 0x80) != 0) == 0) {
        vec_copy((Vec *)&o->unk200, (Vec *)&o->unk210);
    }
    if (o->unk29A != cur_area()) {
        o->unk576 = 2;
    }
    switch (o->unk298) {
    case 7:
    case 6:
    case 5:
        break;
    default:
        if (o->unk4B9 == 1) {
            o->unk4B4 = 0;
        }
        if (*(s8 *)&o->unk4B4 != 0) {
            (*(s8 *)&o->unk4B4)--;
            break;
        }
        if (func_09ADA4D8_game_task(o) == 0) {
            break;
        }
        o->vfunc_90();
        if (o->unk52D != 1) {
            func_09ACCA18_game_task(o);
        }
        func_09AC9BB8_game_task(o);
        switch (o->unk1E8) {
        case 1:
        case 0x2A:
        case 0x25:
        case 8:
        case 0xB:
        case 0x29:
        case 0x31:
        case 0xF:
        case 0x2D:
        case 0x14:
        case 0x27:
        case 0x30:
        case 0x56:
        case 0x33:
        case 0x54:
        case 0x34:
        case 0x55:
        case 0x4B:
        case 0x51:
            if (func_09AC9640_game_task(o, 2) == 0 && o->unk6DB != 0 && o->unk544 == 0) {
                a = func_09AD20E8_game_task(o);
            } else {
                a = 0;
            }
            if (o->unk4B9 == 0 || o->unk1E8 == 0x34 || o->unk1E8 == 0x55 || o->unk1E8 == 0x4B || o->unk1E8 == 0x51) {
                if (a == 1 && func_09AC9640_game_task(o, 2) == 0 && o->unk523 == 0) {
                    o->unk4BB |= 2;
                }
            }
            break;
        }
        if ((s32)((o->unk638 & 0x400) != 0) != 0) {
            if (o->unk298 != 4 && o->unk523 == 0 && func_09AC9640_game_task(o, 8) == 0) {
                func_09AD23D0_game_task(o);
            }
        }
        func_09AD0CF8_game_task(o);
        s = func_09AC9B08_game_task(o);
        if (o->unk1E8 == 9 || o->unk1E8 == 4) {
            if (o->unk4B9 == 0) {
                s = 0;
            }
        }
        if (o->unk4B9 == 0 && s != 0 && func_09AC9640_game_task(o, 0x20) == 0 && o->unk52D != 1 && o->unk523 == 0) {
            o->unk4B5 = 1;
            o->unk4BB |= 0x20;
            o->unk4BB &= ~2;
        }
        if (o->unk4B9 == 1 && s != 0) {
            o->unk4BE = D_09BB89B0_game_task[o->unk1E8].unk148;
        }
        if (o->unk50A == 1 && o->unk50C == 0 && o->unk542 != 0xFF) {
            p = (Unk09AC46B0 *)func_088DCEBC(D_09A4F0C4, o->unk542);
            if (p != 0 && p->unk2A4 == 0 && o->unk29A == p->unk29A) {
                func_09AB9FC8_game_task(o, o->unk542, &v, 0);
                vec_set((Vec *)&o->unk5D0, v.x, v.y, v.z, 1.0f);
            }
        }
        break;
    }
    if (o->unk57A > 0) o->unk57A--;
    if (o->unk512 > 0) o->unk512--;
    if (*(s8 *)&o->unk5F0 > 0) (*(s8 *)&o->unk5F0)--;
    if (*(s8 *)&o->unk5F2 > 0) (*(s8 *)&o->unk5F2)--;
    if (*(s8 *)&o->unk529 > 0) (*(s8 *)&o->unk529)--;
    if (o->unk634 > 0) o->unk634--;
    if (*(s8 *)&o->unk635 > 0) (*(s8 *)&o->unk635)--;
    if (*(s8 *)&o->unk4C0 != 0) {
        if (--*(s8 *)&o->unk4C0 <= 0) {
            o->unk4C0 = 0;
        }
    }
    if (o->unk3CF == 0 && o->unk298 < 4) {
        if (o->unk521 == 4 && o->unk780 > 0) {
            if (--o->unk780 <= 0) func_09ACC7B8_game_task(o);
        }
        if (o->unk521 == 1 && o->unk77E > 0) {
            if (--o->unk77E <= 0) func_09ACC640_game_task(o);
        }
        if (o->unk521 == 2 && o->unk77C > 0) {
            if (--o->unk77C <= 0) func_09ACC558_game_task(o);
        }
        if (o->unk521 == 5 && o->unk782 > 0) {
            if (--o->unk782 <= 0) func_09ACC930_game_task(o);
        }
    }
    if ((s32)((o->unk638 & 0x20) != 0) != 0) {
        f32 *t = (f32 *)D_09BB89B0_game_task[o->unk1E8].unk1A8[1];
        if (t != 0) {
            o->unk4B0 = t[1];
        }
        if (--o->unk56C <= 0) {
            func_09AD87E8_game_task(o);
        }
    } else if ((o->unk1E8 == 0x59) == 1) {
        o->unk4B0 = F(D_09BB89B0_game_task[89].unk1A8[1], 0x40);
    }
    idx = D_089CC438->unk6AF10;
    sel = D_09CE4808[idx];
    sel = (sel != 0xFFFF) ? sel : idx;
    switch (o->unk1E8) {
    case 1:
    case 0x2A:
    case 0x25:
    case 0xB:
    case 0x29:
    case 0x31:
    case 6:
    case 0x26:
    case 0x14:
    case 0x27:
        if (sel != 8 && sel != 9 && sel != 0xA) {
            k = func_09AD24A0_game_task(o);
            if (o->unk4B9 == 0 && k == 1 && func_09AC9640_game_task(o, 0x40) == 0 && o->unk523 == 0) {
                o->unk4B5 = 1;
                o->unk4BB |= 0x40;
            }
        }
        break;
    case 0xE:
    case 0x2B:
    case 0xF:
    case 0x2D:
    case 0x11:
    case 0x2F:
    case 0x16:
    case 0x1A:
    case 0x2C:
    case 0x15:
    case 0x2E:
    case 8:
    case 0x22:
        break;
    }
    if (o->unk54E > 0) o->unk54E--;
    if (o->unk4B9 == 1 && o->unk550 > 0) o->unk550--;
    if (o->unk298 != 5) {
        if (o->unk4C4 != 0) {
            if (--o->unk4C4 <= 0) {
                o->unk4C4 = 0;
                if (o->unk521 != 2 && o->unk521 != 1) {
                    o->unk4B6 = 0;
                    if (o->unk6DB != 0 && o->unk298 != 4 && o->unk280 == 0) {
                        o->vfunc_EC();
                    }
                }
            }
        } else if (o->unk4B6 != 0) {
            o->unk4B6--;
        }
        func_09AD2598_game_task(o);
    }
    if (o->unk278 != 0) {
        if (o->unk298 == 2 && o->unk244 >= 0.0f && o->unk248 > 0.0f) {
            o->unk204 += 30.0f;
        }
        o->unk2BC = 2;
    } else {
        o->unk2BC = 0;
    }
    o->vfunc_7C();
    func_09AD7750_game_task(o);
    o->unk1F0 = *(u16 *)&o->unk1F0;
    o->unk1F4 = *(u16 *)&o->unk1F4;
    o->unk1F8 = *(u16 *)&o->unk1F8;
    func_09AD51E0_game_task(o);
    func_09AD2960_game_task(o);
    func_09AD2DC0_game_task(o);
    f = o->unk4B0;
    f = 2.0f * (f * ((f32)(o->unk769 + 100) / 100.0f));
    o->unk80.unk10[0].unk4 = f;
    o->unk80.unk10[1].unk4 = f;
    o->unk80.unk10[2].unk4 = f;
    o->unk80.unk10[3].unk4 = f;
    if ((s32)((o->unk638 & 0x80) != 0) == 1) {
        if ((o->unk288 & 0x20000) == 0) {
            func_08865A64(o, 0x20000);
        }
    }
    func_09AC5200_game_task(o);
    if ((s32)((o->unk638 & 0x80) != 0) == 1) {
        func_08865A9C(o, 0x20000);
    }
    func_09C416E0(o, 0);
    func_09C3ED98(D_09D1A060, o, (char *)(Vec *)&o->unk200, (char *)&o->unk290, (char *)&o->unk2CC, (char *)&o->unk2A0);
    if (*(s8 *)&o->unk575 == 0) {
        if (o->unk280 == 4) {
            o->unk276 = 1;
        } else {
            o->unk276 = 0;
        }
    } else if (--*(s8 *)&o->unk575 <= 0) {
        o->unk575 = 0;
    }
    if (o->unk280 != 2 && o->unk280 != 4) {
        if ((s32)((o->unk410 & 0x40) != 0) == 1) {
            k = o->unk1E8;
            if (k == 0x53 && o->unk298 == 2 && o->unk299 == 0x22) {
                o->unk2CC = o->unk2A0;
                goto end;
            }
            if (k != 8 && k != 0xE && k != 0x2B && k != 0x1A && k != 0x2C && k != 0x22) {
                o->unk2CC = o->unk2A0;
            }
        }
        if (o->unk6DB != 0) {
            o->unk204 = o->unk2CC;
            o->unk1F0 = 0;
            o->unk1F8 = 0;
        } else if (o->unk29A == cur_area()) {
            o->unk204 = o->unk2CC;
            o->unk1F0 = 0;
            o->unk1F8 = 0;
        }
    }
end:
    func_09ACD4B0_game_task(o);
}
