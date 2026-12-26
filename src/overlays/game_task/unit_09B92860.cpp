/* unit_09B92860: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B92860_game_task.
 */
#include "unk_objects.h"
#include "unk_lists.h"

extern "C" {
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;


void Unk089BD83C::func_09B92860_game_task(UnkObj_A *o, u16 arg2, s32 arg3, s32 arg4) {
    this->func_09B92B90_game_task(o, 8, 0);
    *(u16 *)&this->unkC4 = o->unk1E8;
    this->unk90[0] = (u16)arg3;
    this->unk90[1] = (u16)arg4;
    this->unkD0 = o->unk322;
    this->unk75 = 1;
    this->unk18 = arg2;
}

}
