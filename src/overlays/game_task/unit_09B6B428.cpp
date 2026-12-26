/* unit_09B6B428: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B6B428_game_task.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern Unk089CC438 *D_089CC438;
extern s8 D_09BFDEF0_game_task[];
extern char D_09BFDEE8_game_task[];
extern u8 func_088D6A1C(UnkObj_A *, u8);
extern void func_09B6B5D0_game_task(Unk09C18FD0_502C *);
extern void func_09C7BA90(Vec *, s32, s32, s32, f32, s32);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

#define IS_LOCAL(o) ((o)->unk18 == D_089CC438->unk6AF0E)

void Unk089BD35C::func_09B6B428_game_task() {
    char *owner = ((char *)this->unk10);
    Vec v;

    this->func_09B67638_game_task(0);
    this->func_09B674C0_game_task((UnkObj_A *)((char *)this->unk10), D_09BFDEF0_game_task[this->unkD], D_09BFDEE8_game_task);
    this->unk34 = 0;
    this->unk38 = 0;
    this->unk14 = 0;
    if (func_088D6A1C((UnkObj_A *)owner, 0x45) == 1) {
        this->unk8A = 1;
    } else {
        this->unk8A = 0;
    }
    this->unk8B = 0;
    this->unkC4 = 0x4B;
    if (this->unkD == 0x16) {
        func_09B6B5D0_game_task(this);
        this->unkC2 = 0x1E;
    } else {
        vec_copy(&this->unk40, &v);
        if (IS_LOCAL(this)) {
            func_09C7BA90(&v, 0xD, 0x4B, 0xA, 1.0f, 1);
        }
    }
}

}
