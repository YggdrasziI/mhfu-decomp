/* unit_09AFD3D0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFD3D0_lobby_task.
 * Names are hypotheses read from the code.
 */
#include "unk_main.h"
#include "unk_effects.h"

#pragma exceptions off
#pragma optimize_for_size off
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

#define DEG(x) (6.2831855f * ((f32)(x) / 360.0f))
#define RND() func_088900C4(D_08A631A0, 1)

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern Unk09D19760 *D_09D19760;
extern s32 func_09CAE3D0(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, char *);
extern char D_09B0DE98_lobby_task[];
extern char D_09B0DEC0_lobby_task[];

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

static inline UnkObj_A_50 *get_a(Unk09D19760 *g) {
    return &g->unk19040[0];
}

static inline UnkObj_A_70 *get_b(Unk09D19760 *g) {
    return &g->unk19460[0];
}

}

void Unk089BB22C::func_09AFD3D0_lobby_task() {
    if (this->unk3C > this->unk42) {
        this->unk4 &= ~1;
    } else if (this->unk3C % this->unk40 == 0) {
        this->unk70.x = DEG((u16)RND() % 360);
        this->unk70.y = DEG((u16)RND() % 360);
        this->unk70.z = DEG((u16)RND() % 360);
        vec_set(&this->unk60, 1.0f, 1.0f, 1.0f, 0.0f);
        func_09CAE3D0(0x200C, (UnkObj_A_50 *)get_a(D_09D19760), (UnkObj_A_70 *)get_b(D_09D19760), 0x2A, 5, &this->unk50, &this->unk70, &this->unk60,
                      D_09B0DE98_lobby_task, D_09B0DEC0_lobby_task);
    }
}
