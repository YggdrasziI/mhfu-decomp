/* unit_09B92860: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B92860_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09B92B90_game_task(char *, UnkObj_A *, s32, s32);

void func_09B92860_game_task(char *p, UnkObj_A *o, u16 arg2, s32 arg3, s32 arg4) {
    func_09B92B90_game_task(p, o, 8, 0);
    *(u16 *)(p + 0xC4) = o->unk1E8;
    *(s32 *)(p + 0x90) = (u16)arg3;
    *(s32 *)(p + 0x94) = (u16)arg4;
    *(u16 *)(p + 0xD0) = o->unk322;
    *(u8 *)(p + 0x75) = 1;
    *(u16 *)(p + 0x18) = arg2;
}
