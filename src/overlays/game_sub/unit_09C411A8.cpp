/* unit_09C411A8: 0x09C411A8-0x09C41458, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C411A8_game_sub.
 */

/* func_09C411A8_game_sub: walks the -1 terminated list of plane records
 * returned by func_09C3B670_game_sub for a point and tells whether the point
 * lies in one whose material entry has flag bit 4 set. C++ for the virtual
 * call through D_09A4F060. Names are hypotheses read from the code.
 */
#include "unk_stage.h"

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mat { u8 lo : 4; u8 b4 : 1; u8 hi : 3; char pad[3]; } Mat;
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

typedef struct Plane {
    u8 id;
    char pad01[3];
    f32 f04, f08, f0C, f10, f14, f18, f1C, f20, f24, f28, f2C, f30, f34;
} Plane;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern char *D_09D1A060_game_sub;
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

s32 func_09C411A8_game_sub(void *arg0, Vec *pos) {
    Vec p;
    Vec c, b, a;
    Plane **pp;
    Plane *e;
    s32 found;
    s32 i;

    found = 0;
    if (func_09C3A360_game_sub(arg0, pos) == 1) {
        pp = func_09C3B670_game_sub(D_09D1A060_game_sub, pos);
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
                if ((s32)(cnt > 0) == 1) {
                    Mat *t = ((Store *)D_09A4F060->unk0)->vfunc_28()->tbl;
                    if (t[e->id].b4) {
                        found = 1;
                    }
                }
            }
        }
    }
    return found != 0;
}

}
