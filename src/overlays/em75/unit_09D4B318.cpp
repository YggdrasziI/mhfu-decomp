/* unit_09D4B318: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D4B318_em75.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_lists.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void func_08865F24(UnkObj_A *, Vec *, s16);
}

void Unk089BF3B4::func_09D4B318_em75(UnkObj_A *o, s32 arg2) {
    Unk09C18FD0 *g;
    Unk09C18FD0_502C *n;

    this->unkC = 0x2A;
    this->unkD = arg2;
    if (o->unk1E8 == 0x4C) {
        this->unkD += 0x21;
    } else if (o->unk1E8 == 0x58) {
        this->unkD += 0x46;
    }
    this->unk15 = o->unk1E6;
    this->unkF = o->unk1E9;
    this->unkC2 = o->unk324[0];
    this->unk10 = o;
    this->unk66 = o->unk1F4;
    this->unk90[0] = o->unk1F0;
    this->unk90[1] = o->unk1F4;
    this->unk90[2] = o->unk1F8;
    if (this->unkD == 0x18) {
        func_08865F24(o, (Vec *)(&this->unk40), 0x2B);
    } else {
        this->unk40.x = o->unk200.x;
        this->unk40.y = o->unk200.y;
        this->unk40.z = o->unk200.z;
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
