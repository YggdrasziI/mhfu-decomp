/* unit_09B681F0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B681F0_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"
#include "unk_lists.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern u8 func_088D6A1C(UnkObj_A *, u8);
}

static inline u8 flag_800(Unk09A652A0 *o) {
    return (o->unk111C & 0x800) != 0;
}

void Unk089BD290::func_09B681F0_game_task(UnkObj_A *o, s32 arg2, s32 arg3)
{
    Unk09C18FD0 *g;
    Unk09C18FD0_502C *n;

    this->unkC = 0;
    this->unkD = arg2;
    this->unk15 = o->unk1E6;
    this->unkC2 = o->unk324[0];
    this->unk10 = o;
    this->unkF = o->unk1E9;
    this->unk66 = o->unk1F4;
    this->unkD0 = o->unk322;
    this->unk8A = ((Unk088CE05C *)o)->unk55C;
    this->unk8B = arg3;
    this->unk90[0] = o->unk1F0;
    this->unk90[1] = o->unk1F4;
    this->unk90[2] = o->unk1F8;
    this->unk90[3] = o->unk1FC;
    this->unk40.x = o->unk200.x;
    this->unk40.y = o->unk200.y;
    this->unk40.z = o->unk200.z;
    this->unk40.w = o->unk200.w;
    this->unk89 = 0;
    if ((u8)func_088D6A1C(o, 0xBD) == 1 && flag_800((Unk09A652A0 *)o) == 1) {
        this->unk89 = 1;
    }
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
}
