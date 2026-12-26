/* unit_09B693F0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B693F0_game_task.
 * Sets up the object at p from the source object at +0xC of a and the three
 * floats at +0x10 of a, then links p at the head of the list at +0x502C of
 * D_09C18FD0_game_task (+0x5030 last added, +0x5034 count).
 * Offsets are raw.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_lists.h"

extern "C" {
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern Unk09C18FD0 *D_09C18FD0_game_task;

void Unk089BD2D4::func_09B693F0_game_task(char *a, s32 arg2)
{
    char *o = *(char **)(a + 0xC);
    Unk09C18FD0 *g;
    Unk09C18FD0_502C *n;

    this->unkC = 1;
    this->unkD = arg2;
    this->unk15 = *(u16 *)(o + 0x1E6);
    this->unkF = *(u8 *)(o + 0x1E9);
    this->unkC2 = *(u16 *)(o + 0x324);
    this->unk10 = (UnkObj_A *)o;
    this->unk66 = *(s32 *)(o + 0x1F4);
    this->unk90[0] = *(s32 *)(o + 0x1F0);
    this->unk90[1] = *(s32 *)(o + 0x1F4);
    this->unk90[2] = *(s32 *)(o + 0x1F8);
    this->unk40.x = *(f32 *)(a + 0x10);
    this->unk40.y = *(f32 *)(a + 0x14);
    this->unk40.z = *(f32 *)(a + 0x18);
    *(u8 *)(o + 0x33D) = 0;
    *(u8 *)(o + 0x3F8) = 0;
    this->unk89 = 1;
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
