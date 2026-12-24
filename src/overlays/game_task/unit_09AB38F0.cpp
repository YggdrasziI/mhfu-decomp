/* unit_09AB38F0: 0x09AB38F0-0x09AB3AC4, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB38F0_game_task.
 */
#include "unk_player.h"
#include "unk_objects.h"

/* func_09AB38F0_game_task (game_task.ovl, ULES01213) */

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

#include "unk_records.h"

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern Unk09A4F0C4 *D_09A4F0C4;
extern "C" UnkRec1D0_A D_09BB89B0_game_task[];

extern "C" char *func_088DCEBC(Unk09A4F0C4 *, s32);
extern "C" s32 *func_09AD2B18_game_task(UnkObj_A *, u8, s32);
extern "C" void func_09AD29F8_game_task(UnkObj_A *, s32, s32, u8);
extern "C" s32 func_09AB9FC8_game_task(UnkObj_A *, u8, Vec *, s32);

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

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

typedef struct Mgr {
    u8 pad[0x1220];
    char *ent[20];
} Mgr;

static inline char *get_entry(Mgr *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return base->ent[i];
}

static inline f32 xz_dist(Vec *p, Vec *q) {
    Vec a;
    Vec b;
    f32 d;
    vec_copy(p, &a);
    vec_copy(q, &b);
    a.y = 0.0f;
    b.y = 0.0f;
    dist3(&b, &a, &d);
    return d;
}

extern "C" bool func_09AB38F0_game_task(char *self, char *arg) {
    s32 i;
    s32 found;
    char *e;
    char *o;
    s32 *r;
    Vec v;

    found = 0;
    i = 0;
    do {
        e = get_entry((Mgr *)self, i);
        if (e != 0 && (bool)(*(s32 *)(e + 4) & 1) != 0) {
            o = func_088DCEBC(D_09A4F0C4, *(u8 *)(arg + 0x14));
            if (o != 0 && *(u16 *)(e + 0x29A) == *(u16 *)(o + 0x29A) &&
                *(u8 *)(o + 0x298) != 3) {
                *(u8 *)(e + 0x503) |= (u8)(1 << *(u8 *)(arg + 0x14));
                *(s16 *)(e + 0x514 + *(u8 *)(arg + 0x14) * 2) =
                    D_09BB89B0_game_task[*(u8 *)(e + 0x1E8)].unk146;
                r = func_09AD2B18_game_task((UnkObj_A *)e, 7, *(u8 *)(arg + 0x14));
                func_09AD29F8_game_task((UnkObj_A *)e, r[0], r[1], *(u8 *)(arg + 0x14));
                func_09AB9FC8_game_task((UnkObj_A *)e, *(u8 *)(arg + 0x14), &v, 0);
                if (xz_dist((Vec *)arg, &v) <= *(f32 *)(arg + 0x10)) {
                    found = 1;
                }
            }
        }
        i++;
    } while (i < 20);
    return found != 0;
}
