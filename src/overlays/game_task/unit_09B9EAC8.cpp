/* unit_09B9EAC8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9EAC8_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_lists.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
}

void Unk089BDAB0::func_09B9EAC8_game_task(Unk09AC46B0 *o, s32 arg2, u16 arg3, f32 arg4) {
    Unk09C18FD0 *g;
    Unk09C18FD0_502C *n;

    this->unkC = 0x33;
    this->unkD = arg2;
    this->unk15 = o->unk1E6;
    this->unkF = o->unk1E9;
    this->unk10 = o;
    this->unk66 = o->unk1F4;
    this->unk18 = o->unk29A;
    this->unk75 = 0;
    o->unk33D = 0;
    o->unk3F8 = 0;
    g = D_09C18FD0_game_task;
    n = g->unk502C;
    if (n == 0) {
        g->unk502C = this;
    } else {
        this->unk4 = n;
        this->unk8 = 0;
        g->unk502C->unk8 = this;
        g->unk502C = this;
    }
    g->unk5030 = this;
    g->unk5034 += 1;
    *(u16 *)((char *)this + 0xF4) = arg3;
    *(f32 *)((char *)this + 0xF0) = arg4;
    *(u16 *)((char *)this + 0xF6) = 0;
}
