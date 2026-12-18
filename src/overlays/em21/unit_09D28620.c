/* func_09D28620_em21 (em21.ovl, ULES01213). Close relative of
 * func_09AF1808_game_task. */

typedef int s32;
typedef unsigned short u16;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern char *D_089CC438;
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

void func_09D28620_em21(char *obj, f32 f) {
    Vec v;

    if (*(u16 *)(obj + 0x29A) == *(u16 *)(D_089CC438 + 0x6AF0E)) {
        if ((*(u16 *)(D_089CC438 + 0x1C) & 7) == 0) {
            if (!(*(f32 *)(obj + 0x204) < *(f32 *)(obj + 0x2A0) - 100.0f)) {
                vec_set(&v, *(f32 *)(obj + 0x200), *(f32 *)(obj + 0x2A0) + *(f32 *)(obj + 0x2A8) + 10.0f, *(f32 *)(obj + 0x208), 1.0f);
                func_09C670A8(&v, 4, 0, f, 0);
            }
        }
    }
}
