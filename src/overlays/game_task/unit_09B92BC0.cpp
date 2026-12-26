/* unit_09B92BC0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B92BC0_game_task.
 * Loads the model of the object for its kind (+0xD) and variant (+0x8B).
 */
#include "unk_objects.h"
#include "unk_lists.h"
#pragma exceptions off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {

extern s16 D_09C0A9E8_game_task[];
extern char D_09C09118_game_task[];

void Unk089BD83C::func_09B92BC0_game_task(UnkObj_A *e) {
    s16 n;
    u8 kind = this->unkD;

    switch (kind) {
    case 0xC:
    case 0xE:
        n = 0;
        break;
    default:
        n = this->unk8B;
        break;
    }
    this->func_09B674C0_game_task(e, n + D_09C0A9E8_game_task[kind], D_09C09118_game_task);
}

}
