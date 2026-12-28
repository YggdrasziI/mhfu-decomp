/* unit_09B8C7B0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B8C7B0_game_task.
 */
#pragma exceptions off
#include "unk_objects.h"
#include "unk_lists.h"
#include "unk_nodes.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_09B67F60_game_task(Unk09C18FD0_502C *, char *, u16 *, u8 *);
void func_09B8C7B0_game_task(Unk09C18FD0_502C *o, Unk089BD72C_E0 *hit, Unk09A652A0 *owner);
}

void func_09B8C7B0_game_task(Unk09C18FD0_502C *o, Unk089BD72C_E0 *hit, Unk09A652A0 *owner) {
    hit->unk8 = owner->unk380;
    hit->unkC = owner->unk55C;
    func_09B67F60_game_task(o, (char *)owner, &hit->unk14, &hit->unk16);
}
