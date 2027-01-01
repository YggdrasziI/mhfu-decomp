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

    this->unk4 = 3;
    this->unk8 = 0;
    this->unkC = 0;
    pm = &Unk089BACBC::vfunc_14;
    if (pm) {
        *(PMF *)&this->unk1C = pm;
    }
    this->unk34 = arg2;
    this->unk39 = arg1;
    this->unk3C = arg3;
    this->unk50.x = pos->x;
    this->unk50.y = pos->y;
    this->unk50.z = pos->z;
    this->unk50.w = pos->w;
    if (m != 0) {
        mtx_copy((Mtx *)((char *)&this->unkA0), m);
    } else {
        mtx_identity((Mtx *)((char *)&this->unkA0));
    }
}

}
