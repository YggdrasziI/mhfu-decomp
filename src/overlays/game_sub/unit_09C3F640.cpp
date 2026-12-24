/* unit_09C3F640: 0x09C3F640-0x09C3FB6C, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C3F640_game_sub.
 */
#include "unk_stage.h"
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off
/* func_09C3F640_game_sub: collects the heights of the planes returned by
 * func_09C3B670_game_sub that contain the x/z position (at most five, the
 * first slot preset to the position's height; flag bits of each plane read
 * through the virtual call 0x28 on (Mgr *)D_09A4F060->unk0), then stores the lowest one
 * above the position, else the highest one, into *out. Names are hypotheses
 * read from the code. VFPU code in asm blocks. Optimized for speed; the two
 * selection loops each have their own counter (register order).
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

typedef struct Plane {
    u8 id;
    char pad01[3];
    f32 f04, f08, f0C, f10, f14, f18, f1C, f20, f24, f28, f2C, f30, f34;
} Plane;

typedef struct Area {
    char pad0[0x18];
    f32 f18;
    f32 f1C;
} Area;

typedef struct Flags {
    u8 unk0_0 : 5;
    u8 unk0_5 : 1;
    u8 unk0_6 : 1;
    u8 unk0_7 : 1;
    char pad1[3];
} Flags;

typedef struct Info {
    char pad0[0xC];
    Flags *tbl;
} Info;

struct Mgr {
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

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089CC438 *D_089CC438;
extern Area D_09CDEF40_game_sub[];

extern u8 func_08865BAC(UnkObj_A *);
extern u8 func_09C3A360_game_sub(void *, Vec *);
extern Plane **func_09C3B670_game_sub(void *, Vec *);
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

s32 func_09C3F640_game_sub(void *arg0, UnkObj_A *ent, Vec *pos, f32 *out) {
    f32 h[5];
    f32 high[5];
    Vec p;
    Vec c, b, a;
    Plane **pp;
    Plane *e;
    s8 n;
    s32 i;

    if ((u8)func_08865BAC(ent) == 0) {
        *out = *(f32 *)((char *)D_09CDEF40_game_sub + ent->unk29A * 32 + 0x18);
        return -1;
    }
    h[0] = pos->y;
    ent->unk410 &= ~0x40;
    n = 0;
    if (func_09C3A360_game_sub(arg0, pos) == 1) {
    pp = func_09C3B670_game_sub(arg0, pos);
    for (i = 0; (u32)pp[i] != 0xFFFFFFFF; i++) {
        e = pp[i];
        vec_set(&p, pos->x, pos->z, 0.0f, 0.0f);
        vec_set(&a, e->f04, e->f0C, 0.0f, 0.0f);
        vec_set(&b, e->f10, e->f18, 0.0f, 0.0f);
        vec_set(&c, e->f1C, e->f24, 0.0f, 0.0f);
        if (e->f2C > 0.0f) {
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
                f32 y = -(e->f28 * pos->x + e->f30 * pos->z + e->f34) / e->f2C;
                Flags *tbl = ((Mgr *)D_09A4F060->unk0)->vfunc_28()->tbl;
                if (tbl[e->id].unk0_7) {
                    ent->unk410 |= 0x40;
                }
                if (!tbl[e->id].unk0_5) {
                    h[n] = y;
                    n++;
                }
            }
        }
    }
    } else {
        *out = *(f32 *)((char *)D_09CDEF40_game_sub + D_089CC438->unk6AF0E * 32 + 0x1C);
        return 0;
    }
    if (n != 1) {
        s8 found = 0;
        s8 m = 0;
        s32 j;
        for (j = 0; j < n; j++) {
            if (h[j] > pos->y) {
                high[m] = h[j];
                found = 1;
                m++;
            }
        }
        if (found == 0) {
            s32 k;
            for (k = 0; k < n; k++) {
                if (k == 0) {
                    high[0] = h[k];
                } else if (high[0] < h[k]) {
                    high[0] = h[k];
                }
            }
            *out = high[0];
        } else if (m == 1) {
            *out = high[0];
        } else {
            s32 k;
            for (k = 0; k < m; k++) {
                if (k == 0) {
                    h[0] = high[k];
                } else if (h[0] > high[k]) {
                    h[0] = high[k];
                }
            }
            *out = h[0];
        }
    } else {
        *out = h[0];
    }
    if (*out == -0.0f) {
        *out = 0.0f;
    }
    return 1;
}

}
