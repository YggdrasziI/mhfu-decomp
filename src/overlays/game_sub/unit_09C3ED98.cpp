/* unit_09C3ED98: 0x09C3ED98-0x09C3F640, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C3ED98_game_sub.
 */
#include "unk_stage.h"
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off
/* func_09C3ED98_game_sub: collects up to five planes under a point (heights
 * from the plane equations, ids from the plane records), picks the highest
 * one within 50 (or 100 when flag 0x40 is set) above the point, or the
 * lowest one otherwise, and writes its height and id. Planes flagged in
 * their material entry (bits 7 and 5) are kept apart. C++ for the virtual
 * call through D_09A4F060 and the member-wise record copies. The two
 * searches are static inline helpers (their register allocation needs the
 * inlined parameters). Names are hypotheses read from the code.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mat { u8 lo : 5; u8 b5 : 1; u8 b6 : 1; u8 b7 : 1; char pad[3]; } Mat;
typedef struct Info { char pad[0xC]; Mat *tbl; } Info;

struct Store {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
    virtual Info *vfunc_28();
};

typedef struct Id {
    u8 a;
    u8 b;
    u16 c;
} Id;

typedef struct Rec {
    u8 a;
    u8 b;
    u16 c;
    u8 d, e, f, g;
} Rec;

#define CP(d, s) ((d).a = (s).a, (d).b = (s).b, (d).c = (s).c)

typedef struct Plane {
    Id id;
    f32 f04, f08, f0C, f10, f14, f18, f1C, f20, f24, f28, f2C, f30, f34;
} Plane;

typedef struct Area {
    char pad[0x18];
    f32 f18;
    f32 f1C;
} Area;

typedef struct Obj {
    char pad000[0x1E8];
    u8 u1E8;
    u8 u1E9;
    char pad1EA[0x290 - 0x1EA];
    Id id290;
    char pad294[0x29A - 0x294];
    u16 u29A;
    char pad29C[0x2A8 - 0x29C];
    f32 f2A8;
    char pad2AC[0x410 - 0x2AC];
    u32 flags;
} Obj;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089CC438 *D_089CC438;
extern Area D_09CDEF40_game_sub[];
extern u8 func_08865BAC(UnkObj_A *);
extern u8 func_09C3A360_game_sub(char *, f32 *);
extern Plane **func_09C3B670_game_sub(char *, f32 *);
extern f32 func_09C3A220_game_sub(Vec *, Vec *, Vec *);
extern s32 func_09C39A20_game_sub(f32, Vec *, Vec *, Vec *, Vec *);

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

static inline void maxpick(f32 *src, Rec *srcid, s8 cnt, f32 *dst, Rec *dstid) {
    s32 j;

    for (j = 0; j < cnt; j++) {
        if (j == 0) {
            dst[0] = src[j];
            CP(dstid[0], srcid[j]);
        } else if (dst[0] < src[j]) {
            dst[0] = src[j];
            CP(dstid[0], srcid[j]);
        }
    }
}

static inline void minpick(f32 *src, Rec *srcid, s8 cnt, f32 *dst, Rec *dstid) {
    s32 j;

    for (j = 0; j < cnt; j++) {
        if (j == 0) {
            dst[0] = src[j];
            CP(dstid[0], srcid[j]);
        } else if (dst[0] > src[j]) {
            dst[0] = src[j];
            CP(dstid[0], srcid[j]);
        }
    }
}

s32 func_09C3ED98_game_sub(char *arg0, Obj *obj, f32 *pos, Id *out, f32 *outH, f32 *outH2) {
    Rec rec158;
    Rec rec150;
    f32 hs[5];
    Rec ids[5];
    f32 low[5];
    Rec lowid[5];
    Vec p;
    Vec c, b, a;
    Plane **pp;
    Plane *e;
    s8 n;
    s32 i;
    u8 sep;
    s32 hit;
    s8 found;
    s8 m;
    s32 k;

    sep = 0;
    obj->flags &= ~0x20;
    obj->flags &= ~0x40;
    if ((u8)func_08865BAC((UnkObj_A *)obj) == 0) {
        Area *ar = &D_09CDEF40_game_sub[obj->u29A];
        if (obj->u1E9 == 1 && (obj->u1E8 == 0x15 || obj->u1E8 == 0x2E)) {
            *outH = ar->f1C;
        } else {
            *outH = ar->f18;
        }
        *outH2 = 0;
        out->a = 0;
        out->b = 0;
        out->c = 0;
        return -1;
    }
    hs[0] = pos[1];
    CP(ids[0], obj->id290);
    n = 0;
    if (func_09C3A360_game_sub(arg0, pos) == 1) {
        pp = func_09C3B670_game_sub(arg0, pos);
        for (i = 0; (u32)pp[i] != 0xFFFFFFFF; i++) {
            e = pp[i];
            vec_set(&p, pos[0], pos[2], 0.0f, 0.0f);
            vec_set(&a, e->f04, e->f0C, 0.0f, 0.0f);
            vec_set(&b, e->f10, e->f18, 0.0f, 0.0f);
            vec_set(&c, e->f1C, e->f24, 0.0f, 0.0f);
            if (e->f2C > 0.0f) {
                f32 t = func_09C3A220_game_sub(&a, &b, &c);
                s8 cnt = 0;
                s32 neg = (s32)t <= 0;
                u8 r = func_09C39A20_game_sub(t, &a, &b, &c, &p);
                if (r != 0) {
                    if (neg) {
                        if (r == 1) cnt++; else cnt--;
                    } else {
                        if (r == 2) cnt++; else cnt--;
                    }
                }
                if ((s32)(cnt > 0) == 1 && n < 5) {
                    f32 h = -(e->f28 * pos[0] + e->f30 * pos[2] + e->f34) / e->f2C;
                    Mat *tb = ((Store *)D_09A4F060->unk0)->vfunc_28()->tbl;
                    if (tb[e->id.a].b7) {
                        obj->flags |= 0x40;
                        *outH2 = h;
                        CP(rec150, e->id);
                    }
                    if (tb[e->id.a].b5) {
                        sep = 1;
                        *outH2 = h - obj->f2A8;
                        CP(rec158, e->id);
                    } else {
                        hs[n] = h;
                        CP(ids[n], e->id);
                        n++;
                    }
                }
            }
        }
    } else {
        Area *ar = &D_09CDEF40_game_sub[D_089CC438->unk6AF0E];

        *outH = ar->f1C;
        *outH2 = 0;
        out->a = 0;
        out->b = 0;
        out->c = 0;
        return 0;
    }
    if (n != 1) {
        found = 0;
        m = 0;
        for (k = 0; k < n; k++) {
            if ((s32)((obj->flags & 0x40) != 0) == 1) {
                if (hs[k] <= 100.0f + pos[1]) {
                    found = 1;
                    lowid[m] = ids[k];
                    low[m] = hs[k];
                    m++;
                }
            } else {
                if (hs[k] <= 50.0f + pos[1]) {
                    found = 1;
                    lowid[m] = ids[k];
                    low[m] = hs[k];
                    m++;
                }
            }
        }
        if (found == 1) {
            if (m == 1) {
                *outH = low[0];
                CP(*out, lowid[0]);
            } else {
                maxpick(low, lowid, m, hs, ids);
                *outH = hs[0];
                CP(*out, ids[0]);
            }
        } else {
            minpick(hs, ids, n, low, lowid);
            *outH = low[0];
            CP(*out, lowid[0]);
        }
    } else {
        *outH = hs[0];
        CP(*out, ids[0]);
    }
    hit = 0;
    if (sep) {
        if (*outH < *outH2) {
            CP(*out, rec158);
            hit = 1;
        }
    }
    if ((s32)((obj->flags & 0x40) != 0) == 1) {
        CP(*out, rec150);
    }
    if (hit) {
        obj->flags |= 0x20;
    } else {
        obj->flags &= ~0x20;
    }
    if (*outH == -0.0f) *outH = 0;
    return 1;
}

}
