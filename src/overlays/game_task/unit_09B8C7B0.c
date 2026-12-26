/* unit_09B8C7B0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B8C7B0_game_task.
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

extern void func_09B67F60_game_task(Unk09C18FD0_502C *, char *, u16 *, u8 *);

void func_09B8C7B0_game_task(Unk09C18FD0_502C *o, char *hit, Unk09A652A0 *owner) {
    *(f32 *)(hit + 8) = owner->unk380;
    *(u8 *)(hit + 0xC) = owner->unk55C;
    func_09B67F60_game_task(o, (char *)owner, (u16 *)(hit + 0x14), (u8 *)(hit + 0x16));
}
