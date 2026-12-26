/* unit_09B9A630: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9A630_game_task.
 */
#include "unk_main.h"
#include "unk_objects.h"
#include "unk_mtx.h"
#include "unk_lists.h"

extern "C" {
#pragma optimize_for_size off
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

typedef struct Row3 { f32 f; f32 pad[2]; } Row3;
extern u8 D_09C0AAB0_game_task[];
extern Row3 D_09C0AAC8_game_task[];
extern Row3 D_09C0AACC_game_task[];
extern Row3 D_09C0AAD0_game_task[];
extern Mtx *func_08865F68(UnkObj_A *, s32);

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

static inline void vec_add(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}
#define RND() func_088900C4(D_08A631A0, 1)

void Unk089BD83C::func_09B9A630_game_task(Unk089BD83C_E0_2_10 *e)
{
    Vec v;
    Mtx *m;
    f32 y = e->unk10.y;
    f32 scale;
    UnkObj_A *p = this->unk10;

    m = func_08865F68((UnkObj_A *)p, D_09C0AAB0_game_task[this->unkD]);
    v.x = D_09C0AAC8_game_task[this->unkD].f;
    v.y = D_09C0AACC_game_task[this->unkD].f;
    v.z = D_09C0AAD0_game_task[this->unkD].f;
    vec_xform(m, &v, &v);
    e->unk10.x = m->r[3].x;
    e->unk10.y = m->r[3].y;
    e->unk10.z = m->r[3].z;
    vec_add(&e->unk10, &e->unk10, &v);
    scale = 1.0f;
    if (this->unk8B == 2) {
        scale *= 2.5f;
    }
    switch (e->unk0) {
    case 0:
        e->unk1 = 0;
        e->unk10.y = y;
        e->unk40 = 1.0f;
        break;
    case 1:
        e->unk1 = 1;
        e->unk52 = RND();
        e->unk58 = 0x5B;
        e->unk5B = RND() & 1;
        e->unk48 = 20.0f * e->unk40;
        e->unk40 = scale;
        break;
    case 2:
        e->unk1 = 1;
        e->unk52 = RND();
        e->unk58 = 0x5B;
        e->unk5B = RND() & 1;
        e->unk40 = 0.5f * scale;
        e->unk48 = 15.0f * e->unk40;
        break;
    }
}

}
