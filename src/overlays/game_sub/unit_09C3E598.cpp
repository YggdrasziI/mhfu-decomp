/* unit_09C3E598: 0x09C3E598-0x09C3ED98, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C3E598_game_sub.
 */
#include "unk_ground.h"
#include "unk_stage.h"
#include "unk_objects.h"
#include "unk_game.h"
#include "unk_types_game_sub.h"
#include "unk_types_boot.h"

/* func_09C3E598_game_sub: collects the heights of up to five planes under
 * the x/z position (with their 4-byte headers), keeps those near a flagged
 * one if any, then picks the highest one at most 50 above the position, or
 * the lowest one otherwise. Names are hypotheses read from the code.
 *
 * C++ for the record copies (member by member; the d5 array sets the load
 * grouping) and the virtual call through D_09A4F060. Statement and
 * declaration orders of the set-up and of the selection loops were searched
 * (they set the schedule and the temporaries).
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Hdr {
    u8 a;
    u8 b;
    u16 c;
} Hdr;

typedef struct Rec {
    u8 a;
    u8 b;
    u16 c;
    u8 d4;
    u8 d5[3];
} Rec;


typedef struct Flags {
    u8 b0 : 5;
    u8 b5 : 1;
    u8 b6 : 1;
    u8 b7 : 1;
    char pad1[3];
} Flags;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089CC438 *D_089CC438;
extern Unk09CDEF40 D_09CDEF40_game_sub[];

extern u8 func_08865BAC(UnkObj_A *);
extern u8 func_09C3A360_game_sub(Unk09D1A060 *, Vec *);
extern Unk09C3B6F8_1 **func_09C3B670_game_sub(Unk09D1A060 *, Vec *);
extern f32 func_09C3A220_game_sub(Vec *, Vec *, Vec *);
extern s32 func_09C39A20_game_sub(f32, Vec *, Vec *, Vec *, Vec *);

}

#define HCOPY(d, s) ((d).a = (s).a, (d).b = (s).b, (d).c = (s).c)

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

extern "C" s32 func_09C3E598_game_sub(Unk09D1A060 *arg0, UnkObj_A *obj, Vec *pos, Hdr *out, f32 *outH,
                                      s32 *outW, s32 *outN) {
    f32 hs[5];
    Rec recs[5];
    f32 hs2[5];
    Rec recs2[5];
    s32 idx[5];
    Vec p;
    Vec c, b, a;
    s32 sel;
    Unk09C3B6F8_1 **pp;
    Unk09C3B6F8_1 *e;
    s32 n;
    s32 i;

    obj->unk410 &= ~0x20;
    if (outN != 0) {
        *outN = 0;
    }
    if ((u8)func_08865BAC(obj) == 0) {
        *outH = ((Unk09CDEF40 *)(s32)D_09CDEF40_game_sub)[obj->unk29A].unk18;
        *outW = 0;
        out->a = 0;
        out->b = 0;
        out->c = 0;
        return -1;
    }
    recs[0].a = obj->unk290;
    recs[0].b = obj->unk291;
    hs[0] = pos->y;
    recs[0].c = obj->unk292;
    sel = -1;
    n = 0;
    obj->unk410 &= ~0x40;
    if (func_09C3A360_game_sub(arg0, pos) == 1) {
        pp = func_09C3B670_game_sub(arg0, pos);
        for (i = 0; pp[i] != (Unk09C3B6F8_1 *)-1; i++) {
            e = pp[i];
            vec_set(&p, pos->x, pos->z, 0.0f, 0.0f);
            vec_set(&a, e->unk4, e->unkC, 0.0f, 0.0f);
            vec_set(&b, e->unk10, e->unk18, 0.0f, 0.0f);
            vec_set(&c, e->unk1C, e->unk24, 0.0f, 0.0f);
            if (e->unk2C > 0.0f) {
                f32 t = func_09C3A220_game_sub(&a, &b, &c);
                s8 cnt = 0;
                s32 neg = (s32)t <= 0;
                u8 k = func_09C39A20_game_sub(t, &a, &b, &c, &p);
                if (k != 0) {
                    if (neg) {
                        if (k == 1) cnt++; else cnt--;
                    } else {
                        if (k == 2) cnt++; else cnt--;
                    }
                }
                if ((s32)(cnt > 0) == 1 && n < 5) {
                    f32 h = -(e->unk28 * pos->x + e->unk30 * pos->z + e->unk34) / e->unk2C;
                    Flags *tb = (Flags *)D_09A4F060->unk0->vfunc_28()->unkC;
                    Flags *fl = &tb[e->unk0];
                    if (!fl->b5) {
                        if (fl->b7) {
                            sel = n;
                        }
                        hs[n] = h;
                        recs[n].a = e->unk0;
                        recs[n].b = e->unk1;
                        recs[n].c = e->unk2;
                        n++;
                    }
                }
            }
        }
    } else {
        *outH = ((Unk09CDEF40 *)(s32)D_09CDEF40_game_sub)[D_089CC438->unk6AF0E].unk1C;
        *outW = 0;
        out->a = 0;
        out->b = 0;
        out->c = 0;
        return 0;
    }
    if (n >= 2) {
        s8 found;
        s32 i2;
        s32 i4;
        s32 i5;
        s8 k;
        s8 m;
        s32 i3;
        s32 i1;
        f32 thr;
        found = 0;
        k = 0;
        if (sel != -1) {
            thr = hs[sel] - 0.001f;
            m = 0;
            for (i1 = 0; i1 < n; i1++) {
                if (thr <= hs[i1]) {
                    idx[m] = i1;
                    m++;
                }
            }
            n = m;
            for (i2 = 0; i2 < n; i2++) {
                hs[i2] = hs[idx[i2]];
                recs[i2] = recs[idx[i2]];
            }
        }
        for (i3 = 0; i3 < n; i3++) {
            if (hs[i3] <= 50.0f + pos->y) {
                found = 1;
                recs2[k] = recs[i3];
                hs2[k] = hs[i3];
                k++;
            }
        }
        if (found == 1) {
            if (k == 1) {
                *outH = hs2[0];
                out->a = recs2[0].a;
                out->b = recs2[0].b;
                out->c = recs2[0].c;
            } else {
                for (i4 = 0; i4 < k; i4++) {
                    if (i4 == 0) {
                        hs[0] = hs2[i4];
                        HCOPY(recs[0], recs2[i4]);
                    } else if (hs[0] < hs2[i4]) {
                        hs[0] = hs2[i4];
                        HCOPY(recs[0], recs2[i4]);
                    }
                }
                *outH = hs[0];
                out->a = recs[0].a;
                out->b = recs[0].b;
                out->c = recs[0].c;
            }
        } else {
            for (i5 = 0; i5 < n; i5++) {
                if (i5 == 0) {
                    hs2[0] = hs[i5];
                    HCOPY(recs2[0], recs[i5]);
                } else if (hs2[0] > hs[i5]) {
                    hs2[0] = hs[i5];
                    HCOPY(recs2[0], recs[i5]);
                }
            }
            *outH = hs2[0];
            out->a = recs2[0].a;
            out->b = recs2[0].b;
            out->c = recs2[0].c;
        }
    } else {
        *outH = hs[0];
        out->a = recs[0].a;
        out->b = recs[0].b;
        out->c = recs[0].c;
    }
    if (*outH == -0.0f) {
        *outH = 0.0f;
    }
    if (obj->unk29C != 0) {
        out->b = 2;
    }
    if (outN != 0) {
        *outN = n;
    }
    return 1;
}
