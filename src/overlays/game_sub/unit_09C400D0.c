/* unit_09C400D0: 0x09C400D0-0x09C403C0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C400D0_game_sub.
 */
#include "unk_ground.h"
#include "unk_vec.h"
#include "unk_types_boot.h"

/* func_09C400D0_game_sub (game_sub.ovl, ULES01213): for each plane returned
 * by func_09C3B670_game_sub that faces down (f2C < 0) and contains the x/z
 * position, stores the plane's height at that position and copies the
 * plane's 4-byte header to the record; returns 1 when one was found (VFPU
 * code in asm blocks). Names are hypotheses.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;


typedef struct Rec {
    u8 id;
    u8 b01;
    u16 h02;
} Rec;

extern u8 func_09C3A360_game_sub(Unk09D1A060 *, Vec *);
extern Unk09C3B6F8_1 **func_09C3B670_game_sub(Unk09D1A060 *, Vec *);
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

u8 func_09C400D0_game_sub(Unk09D1A060 *arg0, Vec *pos, f32 *out, Rec *rec) {
    Vec p;
    Vec c, b, a;
    Unk09C3B6F8_1 **pp;
    Unk09C3B6F8_1 *e;
    s32 i;
    u8 found;

    found = 0;
    if (func_09C3A360_game_sub(arg0, pos) == 1) {
        pp = func_09C3B670_game_sub(arg0, pos);
        for (i = 0; pp[i] != (Unk09C3B6F8_1 *)-1; i++) {
            e = pp[i];
            vec_set(&p, pos->x, pos->z, 0.0f, 0.0f);
            vec_set(&a, e->unk4, e->unkC, 0.0f, 0.0f);
            vec_set(&b, e->unk10, e->unk18, 0.0f, 0.0f);
            vec_set(&c, e->unk1C, e->unk24, 0.0f, 0.0f);
            if (e->unk2C < 0.0f) {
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
                    found = 1;
                    *out = -(e->unk28 * pos->x + e->unk30 * pos->z + e->unk34) / e->unk2C;
                    rec->id = e->unk0;
                    rec->b01 = e->unk1;
                    rec->h02 = e->unk2;
                }
            }
        }
    }
    if (*out == -0.0f) *out = 0.0f;
    return found;
}
