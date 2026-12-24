/* unit_09B674C0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B674C0_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern void func_09B67338_game_task(Unk09C18FD0_502C *, char *, s32);

void func_09B674C0_game_task(Unk09C18FD0_502C *o, UnkObj_A *owner, s32 idx, char *table) {
    *(char **)&o->unkC8 = table;
    o->unk2A = 0;
    o->unk28 = 0;
    func_09B67338_game_task(o, (char *)owner, idx);
}
