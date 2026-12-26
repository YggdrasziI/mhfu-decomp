/* unit_09B77C58: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B77C58_game_task.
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

extern s16 D_09C00F68_game_task[];
extern char D_09C005C8_game_task[];

void Unk089BD428::func_09B77C58_game_task(UnkObj_A *e) {
    s16 n;
    u8 kind = this->unkD;

    switch (kind) {
    case 0xC:
    case 0xF:
    case 0x18:
    case 0x1E:
    case 0x1F:
    case 0x20:
    case 0x22:
    case 0x1C:
    case 0x28:
    case 0x29:
        n = 0;
        break;
    default:
        n = this->unk8B;
        break;
    }
    this->func_09B674C0_game_task(e, n + D_09C00F68_game_task[kind], D_09C005C8_game_task);
}

}
