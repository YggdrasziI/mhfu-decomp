/* unit_09B814A0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B814A0_game_task.
 */
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_nodes.h"
#include "unk_game.h"
#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A631A0 *D_08A631A0;
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, char *, s32, s32, s32, u8);
extern u16 func_088900C4(Unk08A631A0 *, s32);

void func_09B814A0_game_task(char *o) {
    if (*(u16 *)(o + 0x18) != D_089CC438->unk6AF0E) {
        return;
    }
    switch (*(u8 *)(o + 0xD)) {
    case 0:
    case 0x10:
    case 0x14:
    case 0x22:
    case 0x26:
    case 0x37:
        func_08883B54(D_08A62D8C, 1, 0x4D, 0, ((Unk09C18FD0_502C *)o)->func_09B67BE8_game_task(), 0, o + 0x40, 0xE, 0, 0, 0);
        break;
    case 2:
    case 0x16:
    case 0x29:
    case 0x38:
        func_08883B54(D_08A62D8C, 1, 0x4F, 0, ((Unk09C18FD0_502C *)o)->func_09B67BE8_game_task(), 0, o + 0x40, 0xE, 0, 0, 0);
        break;
    case 7:
        if (func_088900C4(D_08A631A0, 1) & 1) {
            func_08883B54(D_08A62D8C, 1, 0x4E, 0, ((Unk09C18FD0_502C *)o)->func_09B67BE8_game_task(), 0, o + 0x40, 0xE, 0, 0, 0);
        }
        break;
    case 8:
    case 0xe:
    case 0xf:
        func_08883B54(D_08A62D8C, 1, 0x4E, 0, ((Unk09C18FD0_502C *)o)->func_09B67BE8_game_task(), 0, o + 0x40, 0xE, 0, 0, 0);
        break;
    }
}

}
