/* unit_09BA0758: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA0758_game_task.
 */
#include "unk_objects.h"
#include "unk_lists.h"

extern "C" {
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

void Unk089BDAF4::func_09BA0758_game_task(Unk09A652A0 *ent, s32 kind) {
    this->unk24 = kind;
    *(u16 *)&this->unk3A = ent->unk1F4;
    this->unkC = ent;
    switch (this->unk24) {
    case 0:
        this->unk3C = 2.0f * ent->unk220.x;
        break;
    case 1:
        this->unk3C = 0.5f * ent->unk220.x;
        break;
    }
}

}
