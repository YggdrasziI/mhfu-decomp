/* unit_09AB7178: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB7178_lobby_task.
 */
#include "unk_vec.h"
#include "unk_classes.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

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

void func_09AB7178_lobby_task(Unk089BAFB8 *o) {
    o->unk10FD = 0;
    o->unk10FC = 0;
    vec_set((Vec *)o->unk1100, 0.0f, 0.0f, 0.0f, 0.0f);
    vec_set(&o->unk220, 1.0f, 1.0f, 1.0f, 0.0f);
}
