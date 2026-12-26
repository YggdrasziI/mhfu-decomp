/* unit_09AFA768: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFA768_lobby_task.
 * Initialiser: handler, animation, position and optional base matrix.
 */
#include "unk_mtx.h"
#include "unk_effects.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef void (Unk089BACBC::*PMF)();
#define F(T, p, o) (*(T *)((char *)(p) + (o)))

static inline void mtx_copy(Mtx *dst, Mtx *src) {
    asm {
        lv.q C000, 0(src)
        lv.q C010, 0x10(src)
        lv.q C020, 0x20(src)
        lv.q C030, 0x30(src)
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

extern "C" {

void Unk089BB1CC::func_09AFA768_lobby_task(u8 arg1, char *arg2, s16 arg3, Vec *pos, Mtx *m) {
    PMF pm;

    F(s32, this, 4) = 3;
    F(s32, this, 8) = 0;
    F(s32, this, 0xC) = 0;
    pm = &Unk089BACBC::vfunc_14;
    if (pm) {
        F(PMF, this, 0x1C) = pm;
    }
    this->unk34 = arg2;
    F(u8, this, 0x39) = arg1;
    F(u16, this, 0x3C) = arg3;
    F(f32, this, 0x50) = pos->x;
    F(f32, this, 0x54) = pos->y;
    F(f32, this, 0x58) = pos->z;
    F(f32, this, 0x5C) = pos->w;
    if (m != 0) {
        mtx_copy((Mtx *)((char *)this + 0xA0), m);
    } else {
        mtx_identity((Mtx *)((char *)this + 0xA0));
    }
}

}
