/* unit_09B89908: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B89908_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Part {
    s32 w0;
    s32 flags;      /* 0x04 */
    char pad8[8];
    s32 w10;        /* 0x10 */
    char pad14[0xC];
    Vec pos;        /* 0x20 */
    Unk09C18FD0_502C *self; /* 0x30 */
    f32 draw[3];    /* 0x34 */
} Part;

extern Unk09C18FD0 *D_09C18FD0_game_task;

static inline void link_obj(Unk09C18FD0 *l, Unk09C18FD0_502C *o) {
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

void func_09B89908_game_task(Unk09C18FD0_502C *o, Unk09AC46B0 *owner, s32 kind, s32 state, Vec *pos, u16 ang) {
    Vec v = *pos;

    o->unkC = 0x16;
    o->unkD = kind;
    o->unk15 = 0;
    o->unkF = 1;
    o->unk10 = (UnkObj_A *)owner;
    o->unk66 = ang;
    o->unk40.x = v.x;
    o->unk40.y = v.y;
    o->unk40.z = v.z;
    o->unk18 = owner->unk29A;
    o->unk90[0] = 0;
    o->unk90[1] = ang;
    o->unk8A = 0;
    o->unk8B = state;
    o->unkC2 = 0;
    link_obj(D_09C18FD0_game_task, o);
}
