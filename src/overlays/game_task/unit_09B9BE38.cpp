/* unit_09B9BE38: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9BE38_game_task.
 */
#include "unk_nodes.h"
#include "unk_game.h"
#include "unk_lists.h"

extern "C" {
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern Unk09C18FD0 *D_09C18FD0_game_task;

void Unk089BD908::func_09B9BE38_game_task(f32 *pos, s32 kind, s32 delay) {
    Unk09C18FD0 *g;
    Unk09C18FD0_502C *n;

    this->unkC = 0x25;
    this->unkD = kind;
    this->unk15 = 0;
    this->unkF = 0;
    this->unkC2 = 0;
    *(s32 *)&this->unk10 = 0;
    this->unk40.x = pos[0];
    this->unk40.y = pos[1];
    this->unk40.z = pos[2];
    this->unk40.w = pos[3];
    this->unk8B = delay;
    this->unk18 = D_089CC438->unk6AF0E;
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

}
