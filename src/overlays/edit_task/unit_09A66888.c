/* unit_09A66888: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A66888_edit_task.
 * VFPU helpers as in src/overlays/game_sub/unit_09C572D0.c.
 */

#include "unk_objects.h"
#pragma optimize_for_size off

typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z;
    s32 w;
} Vec;

typedef struct Obj {
    char pad0[0x10];
    f32 mtx[16];
    char pad50[0x30];
    char unk80[0x170];
    u16 rx;
    u16 pad1F2;
    u16 ry;
    u16 pad1F6;
    u16 rz;
    char pad1FA[6];
    f32 pos[4];
    char pad210[0x10];
    f32 scale[4];
} Obj;

extern void func_08865648(Obj *);
extern void func_088640F8(UnkObj_A_80 *, char *, f32, f32, f32);
extern void func_088641C0(UnkObj_A_80 *);
extern void func_09A66B20_edit_task(Obj *);

static inline void mtx_identity(float *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void rot_x(float *m, float ang) {
    float *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vidt.q C000
        vrot.q C010, S100, [0,C,S,0]
        vrot.q C020, S100, [0,-S,C,0]
        vidt.q C030
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        vmmul.t E200, E100, E000
        lv.q C230, 0x30(m)
        vcst.t R203, 0
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void rot_y(float *m, float ang) {
    float *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vrot.q C000, S100, [C,0,-S,0]
        vidt.q C010
        vrot.q C020, S100, [S,0,C,0]
        vidt.q C030
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        vmmul.t E200, E100, E000
        lv.q C230, 0x30(m)
        vcst.t R203, 0
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void rot_z(float *m, float ang) {
    float *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vrot.q C000, S100, [C,S,0,0]
        vrot.q C010, S100, [-S,C,0,0]
        vidt.q C020
        vidt.q C030
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        vmmul.t E200, E100, E000
        lv.q C230, 0x30(m)
        vcst.t R203, 0
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

/* Converts three u16 angles (65536 units per turn) to radians. */
static inline f32 to_rad(s32 a) {
    return 9.58738e-5f * a;
}

static inline void angle_vec(f32 *dst, u16 *src) {
    dst[0] = to_rad(src[0]);
    dst[1] = to_rad(src[2]);
    dst[2] = to_rad(src[4]);
    ((s32 *)dst)[3] = 0;
}

void func_09A66888_edit_task(Obj *arg0) {
    f32 rot[4] __attribute__((aligned(16)));
    f32 x, y, z;

    func_08865648(arg0);
    func_09A66B20_edit_task(arg0);
    z = arg0->scale[2];
    y = arg0->scale[1];
    x = arg0->scale[0];
    mtx_identity(arg0->mtx);
    arg0->mtx[0] = x;
    arg0->mtx[5] = y;
    arg0->mtx[10] = z;
    angle_vec(rot, &arg0->rx);
    rot_x(arg0->mtx, rot[0]);
    rot_y(arg0->mtx, rot[1]);
    rot_z(arg0->mtx, rot[2]);
    z = arg0->pos[2];
    y = arg0->pos[1];
    x = arg0->pos[0];
    arg0->mtx[12] = x;
    arg0->mtx[13] = y;
    arg0->mtx[14] = z;
    func_088640F8((UnkObj_A_80 *)arg0->unk80, 0, 1.0f, 1.0f, 1.0f);
    func_088641C0((UnkObj_A_80 *)arg0->unk80);
}
