/* unit_09AF1808: 0x09AF1808-0x09AF18D8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF1808_game_task.
 */
#include "unk_game.h"

typedef int s32;
typedef unsigned short u16;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern Unk089CC438 *D_089CC438;
extern void func_09C670A8(Vec *, s32, s32, f32, Vec *);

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

void func_09AF1808_game_task(char *obj, f32 f) {
    Vec v;

    if (*(u16 *)(obj + 0x29A) == D_089CC438->unk6AF0E) {
        if ((D_089CC438->unk1C & 3) == 0) {
            if (!(*(f32 *)(obj + 0x204) < *(f32 *)(obj + 0x2A0) - *(f32 *)(obj + 0x2A8) - 100.0f)) {
                vec_set(&v, *(f32 *)(obj + 0x200), *(f32 *)(obj + 0x2A0), *(f32 *)(obj + 0x208), 1.0f);
                func_09C670A8(&v, 2, 2, f * *(f32 *)(obj + 0x220), 0);
            }
        }
    }
}
