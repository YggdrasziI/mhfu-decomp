/* unit_09B6D278: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B6D278_game_task.
 */
#include "unk_objects.h"

#include "unk_nodes.h"
#include "unk_lists.h"

extern "C" {
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void memset(void *, s32, s32);

static inline void list_add(Unk09C18FD0 *l, Unk09C18FD0_502C *o) {
    if (l->unk502C == 0) {
        l->unk502C = o;
    } else {
        o->unk4 = (Unk09C18FD0_502C *)l->unk502C;
        o->unk8 = 0;
        l->unk502C->unk8 = o;
        l->unk502C = o;
    }
    l->unk5030 = o;
    l->unk5034++;
}

void Unk089BD3A0::func_09B6D278_game_task(UnkObj_A *owner, s32 kind, s16 life, u8 b, f32 f) {
    this->unkC = 6;
    this->unkD = kind;
    this->unkC4 = life;
    this->unk15 = owner->unk1E6;
    this->unkF = owner->unk1E9;
    this->unk10 = (UnkObj_A *)owner;
    this->unk66 = owner->unk1F4;
    this->unkD0 = owner->unk322;
    this->unk8B = 0;
    this->unk18 = owner->unk29A;
    if (kind == 0xC || kind == 0xD || kind == 0xE) {
        *(u8 *)((char *)this + 0xE0) = 0;
    } else {
        *(u8 *)((char *)this + 0xE0) = b;
    }
    memset((char *)((char *)this + 0xF0), 0, 0x50);
    *(f32 *)((char *)this + 0x11C) = f;
    list_add(D_09C18FD0_game_task, this);
}

}
