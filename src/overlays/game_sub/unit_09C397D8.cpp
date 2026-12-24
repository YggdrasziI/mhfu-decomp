/* unit_09C397D8: 0x09C397D8-0x09C39A20, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C397D8_game_sub.
 */

#include "unk_stage.h"

#pragma optimize_for_size off
/* func_09C397D8_game_sub: walks the -1 terminated list of plane records
 * returned by func_09C3B670_game_sub for a point and keeps the height of the
 * last plane the point lies in (flag bit 5 of the plane's material entry).
 * C++ for the virtual call through D_09A4F060. */

typedef signed char s8;
typedef unsigned char u8;
typedef int s32;
typedef float f32;

typedef struct Vec { f32 x, z, w; s32 pad; } Vec;

typedef struct Mat { u8 lo : 5; u8 b5 : 1; u8 hi : 2; char pad[3]; } Mat;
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
extern u8 func_09C3A360_game_sub(char *, f32 *);
extern Plane **func_09C3B670_game_sub(char *, f32 *);
extern f32 func_09C3A220_game_sub(Vec *, Vec *, Vec *);
extern s32 func_09C39A20_game_sub(f32, Vec *, Vec *, Vec *, f32 *);

s32 func_09C397D8_game_sub(char *arg0, f32 *out, f32 *pos) {
    s32 found = 0;
    Plane **pp;
    Plane *e;

    if (func_09C3A360_game_sub(arg0, pos) == 1) {
        pp = func_09C3B670_game_sub(arg0, pos);
        while (*(s32 *)pp != -1) {
            Vec pt;
            Vec c, b, a;
            e = *pp;
            pt.x = pos[0];
            pt.z = pos[2];
            a.x = e->f04; a.z = e->f0C; a.w = 0;
            b.x = e->f10; b.z = e->f18; b.w = 0;
            c.x = e->f1C; c.z = e->f24; c.w = 0;
            if (e->f2C > 0.0f) {
                f32 t = func_09C3A220_game_sub(&a, &b, &c);
                s8 cnt = 0;
                s32 neg = (s32)t <= 0;
                u8 r = func_09C39A20_game_sub(t, &a, &b, &c, &pt.x);
                if (r != 0) {
                    if (neg) {
                        if (r == 1) cnt++; else cnt--;
                    } else {
                        if (r == 2) cnt++; else cnt--;
                    }
                }
                if ((s32)(cnt > 0) == 1) {
                    f32 h = -(e->f28 * pos[0] + e->f30 * pos[2] + e->f34) / e->f2C;
                    Mat *t = ((Store *)D_09A4F060->unk0)->vfunc_28()->tbl;
                    if (t[e->id].b5) {
                        *out = h;
                        found = 1;
                    }
                }
            }
            pp++;
        }
    }
    if (*out == -0.0f) *out = 0;
    return found;
}

}
