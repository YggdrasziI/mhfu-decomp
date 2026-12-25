/* unit_09D28A78: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D28A78_em83.
 */
#include "unk_objects.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern Unk089CC438 *D_089CC438;
extern void func_09C7F4F0(Vec *, s32, s32, f32, u16, s32);
extern void func_09C7F568(Vec *, u8, u8, f32, u8);
void func_09D28420_em83(UnkObj_A *arg0, s32 arg1, s32 arg2);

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

#define F(o) (*(f32 *)(self + (o)))
#define ID (*(u8 *)(self + 0x1E8))
#define ANG (*(u16 *)(self + 0x1F4))

void func_09D28A78_em83(char *self, s32 mode) {
    Vec v;
    Unk089CC438 *g = D_089CC438;

    if (*(u16 *)(self + 0x29A) == g->unk6AF0E) {
        if (mode == 0) {
            vec_set(&v, F(0x200), 10.0f + (F(0x2A0) + F(0x2A8)), F(0x208), 1.0f);
        } else {
            vec_set(&v, F(0x200), 10.0f + F(0x2A0), F(0x208), 1.0f);
        }
        func_09C7F4F0(&v, 0x1D, ID, 1.0f, ANG, 0);
        func_09C7F568(&v, 0x1E, ID, 1.0f, 0);
        func_09C7F568(&v, 0x1E, ID, 1.0f, 1);
        func_09C7F568(&v, 0x1E, ID, 1.0f, 2);
        func_09C7F568(&v, 0x1E, ID, 1.0f, 3);
        func_09C7F4F0(&v, 0x1F, ID, 1.0f, ANG, 0);
        func_09C7F568(&v, 0x20, ID, 1.0f, 0);
        func_09C7F568(&v, 0x20, ID, 1.0f, 1);
        func_09C7F568(&v, 0x20, ID, 1.0f, 2);
        func_09C7F568(&v, 0x20, ID, 1.0f, 3);
        func_09D28420_em83((UnkObj_A *)self, 0x1E, 6);
    }
}
