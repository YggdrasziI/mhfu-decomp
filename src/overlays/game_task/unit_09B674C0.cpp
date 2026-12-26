/* unit_09B674C0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B674C0_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"
#pragma exceptions off

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {

void Unk09C18FD0_502C::func_09B674C0_game_task(UnkObj_A *owner, s32 idx, char *table) {
    *(char **)&this->unkC8 = table;
    this->unk2A = 0;
    this->unk28 = 0;
    this->func_09B67338_game_task(owner, idx);
}

}
