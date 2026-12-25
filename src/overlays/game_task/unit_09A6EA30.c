/* unit_09A6EA30: 0x09A6EA30-0x09A6EB50, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6EA30_game_task.
 */
#include "unk_text.h"
#include "unk_camera.h"
#include "unk_ui.h"
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned int u32;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct {
    Vec r[4];
} __attribute__((aligned(16))) Mtx;

extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A8 *D_08A631A8;
extern Mtx *func_08865F68(UnkObj_A *, s32);
extern void func_08814674(Unk089CBBE4 *, float *, float *);
extern void func_08890E08(Unk08A631A8 *, signed char);
extern void func_08825DA8(Unk089CBBEC *);
extern void func_08832940(Unk089CBBEC *arg0, s16 x, s16 y, u32 c);

static inline void vec_xform(Mtx *m, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

void func_09A6EA30_game_task(char *arg0) {
    Vec v;
    Vec t;
    Vec out;
    Mtx *m;
    Unk089CBBEC *p;

    v.z = -1000.0f;
    v.x = 0.0f;
    v.y = 0.0f;
    m = func_08865F68((UnkObj_A *)arg0, 0xE);
    vec_xform(m, &v, &t);
    m = func_08865F68((UnkObj_A *)arg0, 0xE);
    v.x = m->r[3].x;
    v.y = m->r[3].y;
    v.z = m->r[3].z;
    v.x += t.x;
    v.y += t.y;
    v.z += t.z;
    func_08814674(D_089CBBE4, &out.x, &v.x);
    if (out.w > 0.0f) {
        p = D_089CBBEC;
        ((char *)p)[0x534] = 9;
        func_08890E08(D_08A631A8, 0);
        func_08825DA8((Unk089CBBEC *)p);
        func_08832940(D_089CBBEC, (s16)out.x, (s16)out.y, 0xF0FF0000);
    }
}
