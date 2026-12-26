/* unit_09B92780: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B92780_game_task.
 */
#include "unk_nodes.h"
#include "unk_game.h"
#include "unk_objects.h"
#include "unk_lists.h"

extern "C" {
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;

void Unk089BD83C::func_09B92780_game_task(UnkObj_A *o, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    if ((u32)(arg2 - 0xF) < 2) {
        this->func_09B92B20_game_task(o, arg2, arg3);
    } else {
        this->func_09B92B90_game_task(o, arg2, arg3);
    }
    if (arg2 == 0xC && D_089CC438->unk422 == 1) {
        this->unk8B += 0x18;
    }
    *(u16 *)&this->unkC4 = o->unk1E8;
    this->unk90[0] = (u16)arg4;
    this->unk90[1] = (u16)arg5 + o->unk1F4;
    this->unkD0 = o->unk322;
    this->unk18 = o->unk29A;
}

}
