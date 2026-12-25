/* unit_09CBF8B8: 0x09CBF8B8-0x09CBF958, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBF8B8_game_sub.
 */

/* func_09CBF8B8_game_sub (game_sub.ovl, ULES01213)
 *
 * Emits GE command word 0xDBFF8007, builds an identity matrix translated to
 * the object's position and draws the model. VFPU helper as in
 * unit_09C59438. Field names are hypotheses.
 */

#include "unk_nodes.h"

typedef unsigned char u8;
typedef int s32;
typedef float f32;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct Info {
    char pad0[0x10];
    u8 b10;
} Info;

typedef struct Obj {
    Unk089BE1D0 base;
    Info *info;
    char pad38[0x8];
    f32 x;
    f32 y;
    f32 z;
} Obj;

extern s32 *D_089CC000;

extern void func_08862354(Mtx *, char *);
extern void func_0886171C(char *, s32, char *, s32);

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

void func_09CBF8B8_game_sub(Obj *o) {
    f32 ax;
    f32 ay;
    f32 az;
    Mtx m;

    *D_089CC000 = 0xDBFF8007;
    D_089CC000 += 1;
    az = o->z;
    ay = o->y;
    ax = o->x;
    mtx_identity(&m);
    m.m[12] = ax;
    m.m[13] = ay;
    m.m[14] = az;
    func_08862354(&m, ((char *)((char *)o->base.unk2C)) + 0x10);
    func_0886171C(((char *)((char *)o->base.unk2C)), 0, ((char *)((char *)o->base.unk30)), o->info->b10);
}
