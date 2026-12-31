/* unit_09AB6688: 0x09AB6688-0x09AB7130, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB6688_game_task.
 */
#include "unk_objects.h"
#include "unk_ground.h"
#include "unk_stage.h"

/* func_09AB6688_game_task (game_task.ovl, ULES01213)
 *
 * Dispatches on the byte at `cmd` (values 0-5 and 0xF5-0xFF) for the object
 * `o` and returns a pointer (hypothesis: the next command position).
 * VFPU code in asm blocks. Obj, Hdr, Rec and
 * Item are placeholder types; field names are their offsets. C++ for
 * the virtual call at vtable offset 0x48. `#pragma opt_rebuildconditionals
 * off` for the id remapping helpers (unit_0886AA28.cpp has another way); the
 * D_09A4F060 read before the 0xFFFF test is hoisted into the branch slot.
 */

#pragma opt_rebuildconditionals off

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Item {
    f32 x, y, z, r;
    u16 h10;
    u16 h12;
} Item;

typedef struct Rec {
    s16 h0;
    s16 h2;
    Item *items;
    f32 f8, fC, f10;
    u16 h14;
    u16 h16;
} Rec;

typedef struct Hdr {
    s16 h0;
    s16 h2;
    Rec *recs;
} Hdr;

#include "unk_records.h"

extern "C" {
extern Unk09A4F060 *D_09A4F060;
extern Unk09D1A060 *D_09D1A060_game_sub;
extern u16 D_09CE4808_game_sub[];
extern u16 D_09CE5008_game_sub[];
extern u16 D_09CE5220_game_sub[];
extern UnkRec1D0_A D_09BB89B0_game_task[];

extern u8 *func_09AB7390_game_task(Unk09AC46B0 *);
extern void func_09AB9070_game_task(UnkObj_A *, Vec *);
extern u8 *func_09ABAA90_game_task(Unk09AC46B0 *);
extern u8 *func_09ABDA28_game_task(Unk09AC46B0 *, u8);
extern u8 *func_09AC32C8_game_task(Unk09AC46B0 *, u8);
extern u8 *func_09AC32F8_game_task(Unk09AC46B0 *, u8);
extern void func_09AC7378_game_task(UnkObj_A *, s32);
extern s32 func_09AC92B0_game_task(Unk09AC46B0 *, u8, s16);
extern void func_09AC9AC8_game_task(Unk09AC46B0 *, u8);
extern Hdr *func_09AD1BB8_game_task(UnkObj_A *, void *, s16);
extern void func_09C3ED98(Unk09D1A060 *, UnkObj_A *, char *, char *, char *, char *);

u8 *func_09AB6688_game_task(Unk09AC46B0 *o, u8 *cmd);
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

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void dist3(Vec *b, Vec *a, f32 *pr) {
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

static inline f32 vec_dist(Vec *a, Vec *b) {
    f32 r;
    dist3(b, a, &r);
    return r;
}

static inline f32 vec_dist_xz(Vec *a, Vec *b) {
    Vec ta;
    Vec tb;
    vec_copy(&ta, a);
    vec_copy(&tb, b);
    ta.y = 0.0f;
    tb.y = 0.0f;
    return vec_dist(&ta, &tb);
}

static inline s32 cur_flag(Unk09A4F060 *g) {
    if (D_09CE4808_game_sub[g->unk284] == 0xFFFF) {
        return 0;
    }
    return 1;
}

static inline u16 map_id(u16 id) {
    s32 v;

    if (id == 0xFFFF) {
        return id;
    }
    v = D_09CE5220_game_sub[id];
    return (v != 0xFFFF) ? v : id;
}

static inline u16 base_id(Unk09A4F060 *g, u16 id) {
    s32 f = cur_flag(g);
    if (f == D_09CE5008_game_sub[id]) {
        return id;
    }
    return map_id(id);
}

static inline u16 conv_id(u16 id) {
    Unk09A4F060 *g = D_09A4F060;

    if (id == 0xFFFF) {
        return id;
    }
    return base_id(g, id);
}

u8 *func_09AB6688_game_task(Unk09AC46B0 *o, u8 *cmd) {
    u8 *r = (u8 *)cmd;
    Hdr *h;
    Rec *recs;
    Item *items;
    Vec v60;
    Vec v50;
    f32 d;
    s32 k;
    s8 n;
    s8 i;
    u8 buf[12];

    switch (*cmd) {
    case 0:
        o->unk500 = 0;
        r = func_09ABAA90_game_task(o);
        o->unk4C1 = 0;
        func_09AC9AC8_game_task(o, 2);
        break;
    case 1:
        o->unk520 = 0;
        r = o->unk4E8;
        break;
    case 2:
        o->unk520 = 1;
        r = o->unk4F4;
        break;
    case 3:
        r = o->unk4EC;
        break;
    case 4:
    case 5:
        h = func_09AD1BB8_game_task(o, D_09BB89B0_game_task[o->unk1E8].unk158[6], (s16)o->unk29A);
        recs = h->recs;
        if (recs == 0) {
            r = o->unk4FC;
            o->unk4FC = 0;
            o->unk506 = 0;
            o->unk50A = 0;
            break;
        }
        if (o->unk568 >= h->h2) {
            o->unk568 = h->h2 - 1;
        }
        items = recs[o->unk568].items;
        if (o->unk569 >= recs->h2) {
            o->unk569 = recs->h2 - 1;
        }
        if (o->unk6DB == 0) {
            if (o->unk50A == 9) {
                o->unk56B = items[o->unk569].h12;
                r = func_09AC32C8_game_task(o, o->unk56B);
            } else {
                o->unk500 = 0;
                r = func_09ABAA90_game_task(o);
            }
            break;
        }
        { Item *it = &items[o->unk569]; vec_set(&v50, it->x, it->y, it->z, 0.0f); }
        if (o->unk1E8 == 0x3A || o->unk1E8 == 0x48) {
            d = vec_dist(&o->unk200, &v50);
        } else {
            d = vec_dist_xz(&o->unk200, &v50);
        }
        if (d > items[o->unk569].r) {
            if (++*(s8 *)&o->unk56A >= 10) {
                if (o->unk569 == 0) {
                    goto finish;
                }
                o->unk569 = 0;
                o->unk56A = 0;
            }
            o->unk506 = 9;
            o->unk508 = o->unk568;
            o->unk504 = o->unk569;
            o->unk50A = o->unk506;
            o->unk50C = o->unk508;
            o->unk50E = o->unk504;
            o->unk56B = items[o->unk569].h12;
            r = func_09AC32C8_game_task(o, o->unk56B);
        } else if (o->unk569 == 0) {
        finish:
            if (o->unk50A == 9 && *cmd == 4 && recs[o->unk50C].h0 != -1 &&
                (s32)((o->unk638 & 2) != 0) != 0) {
                o->unk200.x = recs[o->unk568].f8;
                o->unk200.y = recs[o->unk568].fC;
                o->unk200.z = recs[o->unk568].f10;
                o->unk210.x = o->unk200.x;
                o->unk210.y = o->unk200.y;
                o->unk210.z = o->unk200.z;
                o->unk1F4 = recs[o->unk50C].h14;
                o->unk53E = o->unk29A;
                o->unk29A = conv_id(recs[o->unk50C].h0);
                o->vfunc_48();
                func_09AC9AC8_game_task(o, 1);
                func_09C3ED98(D_09D1A060_game_sub, o, (char *)&o->unk200, (char *)&o->unk290, (char *)&o->unk2CC, (char *)&o->unk2A0);
            }
            r = o->unk4FC;
            o->unk4FC = 0;
            o->unk506 = 0;
            o->unk50A = 0;
        } else {
            o->unk56A = 0;
            o->unk569--;
            o->unk506 = 9;
            o->unk508 = o->unk568;
            o->unk504 = o->unk569;
            o->unk50A = o->unk506;
            o->unk50C = o->unk508;
            o->unk50E = o->unk504;
            o->unk56B = items[o->unk569].h12;
            r = func_09AC32C8_game_task(o, o->unk56B);
        }
        break;
    case 0xF5:
        o->unk500 = 0;
        r = func_09ABAA90_game_task(o);
        o->unk4C1 = 0;
        func_09AC9AC8_game_task(o, 2);
        break;
    case 0xF6:
        o->unk500 = 0;
        r = func_09ABAA90_game_task(o);
        o->unk4C1 = 0;
        func_09AC9AC8_game_task(o, 2);
        break;
    case 0xF7:
        o->unk500 = 0;
        r = func_09ABAA90_game_task(o);
        o->unk4C1 = 0;
        func_09AC9AC8_game_task(o, 2);
        if (o->unk511 != 0xFF) {
            k = o->unk511 & 0xF;
            o->unk503 &= (u8)~(1 << k);
            o->unk514[k] = 0;
            o->unk688[k] = 0;
            o->unk554[k] = 0;
        }
        break;
    case 0xF8:
        o->unk4C1 &= 0xF7;
        if (o->unk4C1 & 1) {
            r = func_09ABDA28_game_task(o, o->unk530);
        } else {
            o->unk500 = 0;
            r = func_09ABAA90_game_task(o);
            func_09AC9AC8_game_task(o, 2);
        }
        break;
    case 0xF9:
        o->unk4C1 &= 0xFB;
        if (o->unk4C1 & 1) {
            r = func_09ABDA28_game_task(o, o->unk530);
        } else {
            o->unk500 = 0;
            r = func_09ABAA90_game_task(o);
            func_09AC9AC8_game_task(o, 2);
        }
        break;
    case 0xFA:
        func_09ABAA90_game_task(o);
        o->unk4C1 &= 0xFD;
        func_09AC7378_game_task(o, 0);
        if (o->unk4C1 & 1) {
            r = func_09ABDA28_game_task(o, o->unk530);
        } else {
            o->unk500 = 0;
            r = func_09ABAA90_game_task(o);
            func_09AC9AC8_game_task(o, 2);
        }
        break;
    case 0xFB:
        o->unk638 &= ~0x200;
        r = o->unk4F0;
        o->unk53B++;
        if (o->unk53A <= o->unk53B) {
            if (o->unk53C == 0) {
                o->unk53B = -1;
                o->unk53A = -1;
            } else {
                o->unk53B = 0;
            }
        }
        break;
    case 0xFC:
        if (o->unk6DB != 0) {
            func_09AC92B0_game_task(o, 1, D_09BB89B0_game_task[o->unk1E8].unk148);
            o->unk543 = o->unk4B9;
        }
        o->unk500 = 0;
        r = func_09ABAA90_game_task(o);
        o->unk4C1 = 0;
        func_09AC9AC8_game_task(o, 2);
        break;
    case 0xFD:
        o->unk4C1 &= 0xEF;
        if (o->unk4C1 & 1) {
            r = func_09ABDA28_game_task(o, o->unk530);
        } else {
            o->unk500 = 0;
            r = func_09ABAA90_game_task(o);
            o->unk6DE = 2;
        }
        break;
    case 0xFE: {
        f32 lim;

        func_09AB9070_game_task(o, &v60);
        d = vec_dist_xz(&v60, &o->unk200);
        if (o->unk1E8 == 2 || o->unk1E8 == 0x24 || o->unk1E8 == 0x47 || o->unk1E8 == 7 || o->unk1E8 == 0x32 || o->unk1E8 == 0x37) {
            lim = 1000.0f;
        } else {
            lim = 500.0f;
        }
        if (d <= lim) {
            (*(s8 *)&o->unk533)++;
            switch (o->unk531) {
            case 0:
                i = 0;
                n = 0;
                if (o->unk536 > 0) {
                    s8 t = o->unk534;
                    u8 *p = buf;

                    do {
                        if (t != i) {
                            *p = i;
                            p++;
                            n++;
                        }
                        i++;
                    } while (i < o->unk536);
                }
                if (n == 0) {
                    o->unk534 = 0;
                } else {
                    o->unk534 = buf[(s8)(o->unk322 % n)];
                }
                break;
            case 1:
                o->unk534 = func_09AC32F8_game_task(o, o->unk532)[*(s8 *)&o->unk533];
                break;
            case 2:
                o->unk534 = o->unk534 + 1;
                break;
            }
        }
        r = func_09ABDA28_game_task(o, o->unk530);
        break;
    }
    case 0xFF:
        if (*(s8 *)&o->unk533 < o->unk535) {
            r = func_09ABDA28_game_task(o, o->unk52F);
        } else {
            o->unk4C1 &= 0xFE;
            r = func_09AB7390_game_task(o);
        }
        break;
    }
    return r;
}
