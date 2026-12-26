/* unit_09B89870: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B89870_game_task.
 */
#include "unk_nodes.h"
#include "unk_lists.h"

extern "C" {
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;


extern Unk09C18FD0 *D_09C18FD0_game_task;

static inline void link_obj(Unk09C18FD0 *l, Unk089BD6A4 *o) {
    if (l->unk502C == 0) {
        l->unk502C = o;
    } else {
        o->unk4 = (Unk089BD6A4 *)l->unk502C;
        o->unk8 = 0;
        l->unk502C->unk8 = o;
        l->unk502C = o;
    }
    l->unk5030 = o;
    l->unk5034++;
}

void Unk089BD6A4::func_09B89870_game_task(Vec *pos, u8 kind, s32 id, u16 ang, s16 state) {
    this->unkC = 0x16;
    this->unkD = kind;
    this->unk15 = 0;
    this->unkF = 0;
    this->unk10 = 0;
    this->unk66 = ang;
    this->unk40.x = pos->x;
    this->unk40.y = pos->y;
    this->unk40.z = pos->z;
    this->unk40.w = pos->w;
    this->unk18 = id;
    this->unk90[0] = 0;
    this->unk90[1] = ang;
    this->unk8A = 0;
    this->unk8B = state;
    this->unkC2 = 0;
    link_obj(D_09C18FD0_game_task, this);
}

}
