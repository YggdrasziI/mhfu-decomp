/* unit_09B92780: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B92780_game_task.
 */
#include "unk_nodes.h"
#include "unk_game.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern void func_09B92B20_game_task(Unk09C18FD0_502C *, UnkObj_A *, u8, u8);
extern void func_09B92B90_game_task(char *, UnkObj_A *, u8, u8);

void func_09B92780_game_task(char *p, UnkObj_A *o, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    if ((u32)(arg2 - 0xF) < 2) {
        func_09B92B20_game_task((Unk09C18FD0_502C *)p, o, arg2, arg3);
    } else {
        func_09B92B90_game_task(p, o, arg2, arg3);
    }
    if (arg2 == 0xC && D_089CC438->unk422 == 1) {
        *(u8 *)(p + 0x8B) += 0x18;
    }
    *(u16 *)(p + 0xC4) = o->unk1E8;
    *(s32 *)(p + 0x90) = (u16)arg4;
    *(s32 *)(p + 0x94) = (u16)arg5 + o->unk1F4;
    *(u16 *)(p + 0xD0) = o->unk322;
    *(u16 *)(p + 0x18) = o->unk29A;
}
