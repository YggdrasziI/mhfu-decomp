/* unit_09D243E0: module em07 (ULES01213)
 * Bounds (hypothesis): one function, func_09D243E0_em07.
 * Sets up the object at p from the source o and the vector v, then links p
 * at the head of the list at +0x502C of D_09C18FD0_game_task (+0x5030 last added,
 * +0x5034 count). Offsets are raw.
 */
#include "unk_objects.h"
#include "unk_nodes.h"
#include "unk_lists.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
}

static inline void vec4_copy(float *dst, float *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void Unk089BE8EC::func_09D243E0_em07(UnkObj_A *o, float *v, s32 arg3)
{
    Unk09C18FD0 *g;
    Unk09C18FD0_502C *n;

    this->unkC = 5;
    this->unkD = arg3;
    this->unk15 = o->unk1E6;
    this->unkF = o->unk1E9;
    this->unkC2 = o->unk324[0];
    this->unk10 = o;
    this->unk66 = o->unk1F4;
    this->unk90[0] = 0;
    this->unk90[1] = 0;
    this->unk90[2] = 0;
    vec4_copy((float *)(&this->unk40), v);
    o->unk33D = 0;
    o->unk3F8 = 0;
    this->unk89 = 1;
    this->unkE0 = 0;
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
