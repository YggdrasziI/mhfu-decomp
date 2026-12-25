/* unit_09B6D278: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B6D278_game_task.
 */
#include "unk_objects.h"

#include "unk_nodes.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void memset(void *, s32, s32);

static inline void list_add(Unk09C18FD0 *l, Unk09C18FD0_502C *o) {
    if (l->unk502C == 0) {
        l->unk502C = (Unk09C18FD0_502C *)o;
    } else {
        o->unk4 = (Unk09C18FD0_502C *)l->unk502C;
        o->unk8 = 0;
        l->unk502C->unk8 = (Unk09C18FD0_502C *)o;
        l->unk502C = (Unk09C18FD0_502C *)o;
    }
    l->unk5030 = (Unk09C18FD0_502C *)o;
    l->unk5034++;
}

void func_09B6D278_game_task(Unk09C18FD0_502C *o, UnkObj_A *owner, s32 kind, s16 life, u8 b, f32 f) {
    o->unkC = 6;
    o->unkD = kind;
    o->unkC4 = life;
    o->unk15 = owner->unk1E6;
    o->unkF = owner->unk1E9;
    *(char **)&o->unk10 = (char *)owner;
    o->unk66 = owner->unk1F4;
    o->unkD0 = owner->unk322;
    o->unk8B = 0;
    o->unk18 = owner->unk29A;
    if (kind == 0xC || kind == 0xD || kind == 0xE) {
        *(u8 *)((char *)o + 0xE0) = 0;
    } else {
        *(u8 *)((char *)o + 0xE0) = b;
    }
    memset((char *)((char *)o + 0xF0), 0, 0x50);
    *(f32 *)((char *)o + 0x11C) = f;
    list_add(D_09C18FD0_game_task, o);
}
