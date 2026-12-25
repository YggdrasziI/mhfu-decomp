/* unit_09AFEA90: 0x09AFEA90-0x09AFF500, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AFEA90_game_task.
 *
 * Owns its jump table (0x09C0DB00, 19 words). The id-mapping inlines pass
 * the id several times (by value with different widths and by const
 * reference): found by search for the register allocation, a matching
 * device, not evidence of the original source.
 */
#include "unk_objects.h"
#include "unk_monsters.h"
#include "unk_stage.h"
#include "unk_game.h"

/* func_09AFEA90_game_task (game_task.ovl, ULES01213)
 *
 * Update step (meaning is a hypothesis): same shape as
 * func_09ADAA30_game_task. Scans the 20 entries of the table at
 * D_09C121B0 + 0x1220, dispatches on the code returned by
 * func_09AC7908_game_task (jump table jtbl_09C0DB00_game_task, 19 words)
 * to virtual slot 0x88, and handles a sub-record at +0x790. VObj is a
 * placeholder class; field names are their offsets. Speed setting and
 * `#pragma opt_rebuildconditionals off`. Case 10 tests b299 with a
 * one-case `switch` (beql to the body, then the shared `done = 1`).
 */

#pragma optimize_for_size off
#pragma opt_rebuildconditionals off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct {
    u8 pad0 : 2;
    u8 f2 : 1;
    u8 pad1 : 5;
} Flags;

typedef struct Vec {
    f32 x, y, z, w;
} Vec;

typedef struct {
    char pad00[0x30];
    Vec v;      /* 0x30 */
    f32 f40;    /* 0x40 */
    char pad44[0x46 - 0x44];
    u8 b46;     /* 0x46 */
    char pad47[0x48 - 0x47];
    u16 h48;    /* 0x48 */
    char pad4A[0x50 - 0x4A];
    u8 b50;     /* 0x50 */
    u8 b51;     /* 0x51 */
} Sub790;

#define B(p, o) (*(u8 *)((char *)(p) + (o)))
#define UH(p, o) (*(u16 *)((char *)(p) + (o)))

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09A4F060 *D_09A4F060;
extern Unk09C121B0 *D_09C121B0_game_task;
#include "unk_records.h"

extern UnkRec1D0_A D_09BB89B0_game_task[];
extern u16 D_09CE4808[];
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];

extern s32 func_0884FB38(Unk089CC438 *, s32);
extern void func_09AFE9B8_game_task(Unk09AC46B0 *p);
extern void func_09AFE970_game_task(Unk09AC46B0 *p, u8 k);
extern s32 func_09AC76C8_game_task(Unk09AC46B0 *p, Vec *v);
extern void func_09AB3460_game_task(Unk09C121B0 *s, Vec *v);
extern s32 func_09AB34A0_game_task(Unk09C121B0 *s, Vec *v);
extern s32 func_09AC9810_game_task(Unk09AC46B0 *p);
extern s32 func_09AC7908_game_task(Unk09AC46B0 *p, s32 *out);
extern void func_09AC9A20_game_task(Unk09AC46B0 *p);
extern void func_09AC9A58_game_task(Unk09AC46B0 *p);
extern void func_09ACC930_game_task(Unk09AC46B0 *p);
extern s32 func_09AD41B8_game_task(Unk09AC46B0 *p);
extern void func_09AD8278_game_task(Unk09AC46B0 *p);
extern void func_09AD8248_game_task(Unk09AC46B0 *p);
extern void func_09AFF500_game_task(Unk09AC46B0 *p);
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

static inline Unk09AC46B0 *get_entry(Unk09C121B0 *base, s16 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (Unk09AC46B0 *)base->unk1220[i];
}

static inline u16 map_id(s32 id, const u16 &d, u16 e) {
    u16 v;

    if (e == 0xFFFF) {
        return id;
    }
    v = D_09CE5220[d];
    return (v != 0xFFFF) ? v : id;
}

static inline s32 cur_flag(Unk09A4F060 *g) {
    if (D_09CE4808[g->unk284] == 0xFFFF) {
        return 0;
    }
    return 1;
}

static inline u16 base_id(Unk09A4F060 *g, u32 id, const u16 &d, u16 e) {
    s32 f = cur_flag(g);
    if (f == D_09CE5008[d]) {
        return id;
    }
    return map_id(id, d, e);
}

static inline u16 conv_id(u16 id) {
    Unk09A4F060 *g = D_09A4F060;

    if (id == 0xFFFF) {
        return id;
    }
    return base_id(g, id, id, id);
}

extern "C" void func_09AFEA90_game_task(Unk09AC46B0 *p) {
    Sub790 *s;
    u8 hit;
    u8 down;
    u8 near;
    s32 done;
    s32 r;
    s16 i;
    Unk09AC46B0 *e;
    u16 d;
    s32 out;
    u16 id;

    s = (Sub790 *)(p->unk790);
    hit = 0;
    down = 0;
    near = 0;
    done = 0;
    func_09AFE9B8_game_task(p);
    r = (u8)func_09AC76C8_game_task(p, &s->v);
    if (s->b50 == 0 && r != 0) {
        p->unk4BB |= 4;
        s->b50 = 2;
        if (p->unk544 != 1) {
            func_09AFE970_game_task(p, 2);
        }
    }
    if (s->b50 == 1) {
        func_09AB3460_game_task(D_09C121B0_game_task, &s->v);
        s->b50 = 2;
    }
    if (p->unk544 != 1) {
        if (p->unk298 != 6 && p->unk298 != 7) {
            for (i = 0; i < 20; i++) {
                e = get_entry(D_09C121B0_game_task, i);
                if (e != 0 && (s32)(p->unk29A == e->unk29A) != 0) {
                    if (((Flags *)D_09BB89B0_game_task[e->unk1E8].unk5C)->f2) {
                        if (e->unk4B9 == 1) {
                            hit = 1;
                            break;
                        }
                        if (e->unk4B9 == 0) {
                            near = 1;
                        }
                    } else if ((e->unk1E8 == 12 || e->unk1E8 == 0x46) && e->unk4AE == 0 &&
                               e->unk298 == 6) {
                        down = 1;
                    }
                }
            }
            if (hit != 0 || (near != 0 && down != 0)) {
                func_09AFE970_game_task(p, 1);
                p->unk4B5 = 1;
            }
        }
    }
    func_09AC9810_game_task(p);
    if (p->unk298 != 6) {
        switch ((u8)func_09AC7908_game_task(p, &out)) {
        case 1:
        case 2:
            d = p->unk360 - p->unk1F4;
            if (p->unk298 != 5) {
                if (d > 0x8000) {
                    p->vfunc_88(5, 0, 2);
                } else {
                    p->vfunc_88(5, 1, 2);
                }
            }
            p->unk4B5 = 0;
            break;
        case 6:
            if (!(p->unk298 == 4 && p->unk299 == 6)) {
                func_09AC9A20_game_task(p);
                p->vfunc_88(4, 6, 2);
            }
            done = 1;
            break;
        case 8:
            if (!(p->unk298 == 0 && p->unk299 == 8)) {
                func_09AC9A58_game_task(p);
                p->vfunc_88(0, 8, 2);
                p->unk4B5 = 0;
            }
            done = 1;
            break;
        case 10:
            switch (p->unk299) {
            case 8:
                p->vfunc_88(0, 9, 2);
                p->unk4B5 = 0;
                break;
            }
            done = 1;
            break;
        case 13:
            done = 1;
            break;
        case 14:
            if (p->unk1E8 == 0x19) {
                break;
            }
        case 12:
            done = 1;
            d = p->unk360 - p->unk1F4;
            if ((p->unk1E8 == 12 || p->unk1E8 == 0x46) && (f32)p->unk2E4 > 0.2f * (f32)p->unk41E) {
                if (d > 0x8000) {
                    p->vfunc_88(4, 1, 2);
                } else {
                    p->vfunc_88(4, 2, 2);
                }
            } else if (!(p->unk298 == 4 && (p->unk299 == 3 || p->unk299 == 4))) {
                if (d > 0x8000) {
                    p->vfunc_88(4, 3, 2);
                } else {
                    p->vfunc_88(4, 4, 2);
                }
            }
            p->unk4B5 = 0;
            break;
        case 17:
            func_09ACC930_game_task(p);
            break;
        case 0:
        case 3:
        case 4:
        case 5:
        case 7:
        case 9:
        case 11:
        case 15:
        case 16:
        case 18:
            break;
        }
        if (done) {
            if (p->unk1E8 == 0x46 && p->unk4AE != 2) {
                s->b51 = 1;
            } else if (p->unk544 != 1) {
                func_09AFE970_game_task(p, 2);
            }
            if (s->b50 == 0) {
                vec_set(&s->v, p->unk200, p->unk204, p->unk208, 0.0f);
                s->f40 = 2000.0f;
                s->h48 = p->unk29A;
                s->b46 = 2;
                func_09AB34A0_game_task(D_09C121B0_game_task, &s->v);
                s->b50 = 1;
            }
        }
    }
    if (p->unk544 != 1 && p->unk298 != 7 && p->unk298 != 6 && (u8)func_09AD41B8_game_task(p) == 1) {
        func_09AFE970_game_task(p, 3);
        p->unk4B5 = 1;
    }
    switch (D_089CC438->unk6AF12) {
    case 0x28A1:
        if ((u8)func_0884FB38(D_089CC438, 0x15C) == 0) {
            if (conv_id(p->unk29A) == 0x6A && p->unk29A == D_089CC438->unk6AF0E) {
                if (D_089CC438->unk422 == 1 && p->unk298 != 6) {
                    p->vfunc_88(6, 7, 1);
                }
                goto skip;
            }
        }
        break;
    case 0x2714:
        if ((u8)func_0884FB38(D_089CC438, 0x15B) == 0) {
            if (conv_id(p->unk29A) == 0x6D && p->unk29A == D_089CC438->unk6AF0E) {
                if (D_089CC438->unk422 == 1 && p->unk298 != 6) {
                    p->vfunc_88(6, 8, 1);
                }
                goto skip;
            }
        }
        break;
    case 0xC352:
        if ((u8)func_0884FB38(D_089CC438, 0x164) == 0) {
            if (conv_id(p->unk29A) == 0x4C && p->unk29A == D_089CC438->unk6AF0E) {
                if (D_089CC438->unk422 != 0 && p->unk298 != 6 && p->unk1E8 == 0x19) {
                    switch (p->unk4AE) {
                    case 0:
                        p->vfunc_88(6, 9, 1);
                        break;
                    case 1:
                        p->vfunc_88(6, 0xA, 1);
                        break;
                    }
                }
                goto skip;
            }
        }
        break;
    }
    func_09AD8278_game_task(p);
skip:
    func_09AD8248_game_task(p);
    func_09AFF500_game_task(p);
    if (p->unk4B7 != 0) {
        func_09AFF500_game_task(p);
        p->unk4B7 = 0;
    }
}
