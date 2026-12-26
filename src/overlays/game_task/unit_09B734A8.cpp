/* unit_09B734A8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B734A8_game_task.
 * Places the object at p at v, then sets it up from o (type 8).
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_lists.h"

extern "C" {
#pragma exceptions off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

typedef float f32;

extern void func_09B77BE8_game_task(Unk09C18FD0_502C *, UnkObj_A *, s32, s32);

static inline void vec4_copy(f32 *dst, f32 *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void Unk089BD428::func_09B734A8_game_task(UnkObj_A *o, f32 *v, s32 kind, s32 b8B, u16 angX, u16 angY) {
    this->unk66 = angY;
    vec4_copy((f32 *)((char *)this + 0x40), v);
    *(u16 *)&this->unkC4 = o->unk1E8;
    *(u16 *)&this->unkC2 = 0;
    this->unk90[0] = angX;
    this->unk90[1] = angY + o->unk1F4;
    this->unk89 = 0;
    this->unk8A = 0;
    func_09B77BE8_game_task(this, o, kind, b8B);
}

}
