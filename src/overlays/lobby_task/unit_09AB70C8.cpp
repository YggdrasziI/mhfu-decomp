/* unit_09AB70C8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB70C8_lobby_task.
 */
#include "unk_classes.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

static inline void vec_set(Vec *dst, float x, float y, float z, float w) {
    float *px = &x;
    float *py = &y;
    float *pz = &z;
    float *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

extern "C" {

extern void func_09AB7200_lobby_task(UnkObj_A *);

void Unk089BAFB8::func_09AB70C8_lobby_task() {
    func_09AB7200_lobby_task(this);
    if (this->unk10FD == 1) {
        vec_set((Vec *)&this->unk220, 2.0f, 2.0f, 2.0f, 0.0f);
    } else {
        vec_set((Vec *)&this->unk220, 1.0f, 1.0f, 1.0f, 0.0f);
    }
}

}
