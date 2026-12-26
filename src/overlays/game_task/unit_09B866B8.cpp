/* unit_09B866B8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B866B8_game_task.
 */
#include "unk_sound.h"
#include "unk_lists.h"
#include "unk_game.h"
#pragma exceptions off

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, char *, s32, s32, s32, u8);

void Unk089BD548::func_09B866B8_game_task(s32 kind) {
    if (this->unk18 == D_089CC438->unk6AF0E) {
        switch (kind) {
        case 0:
            func_08883B54(D_08A62D8C, 1, 0x25, 0, ((Unk09C18FD0_502C *)this)->func_09B67BE8_game_task(), 0, (char *)&this->unk40, 1, 0, 0, 0);
            break;
        case 1:
            func_08883B54(D_08A62D8C, 1, 0x26, 0, ((Unk09C18FD0_502C *)this)->func_09B67BE8_game_task(), 0, (char *)&this->unk40, 1, 0, 0, 0);
            break;
        case 2:
            func_08883B54(D_08A62D8C, 1, 0x46, 0, ((Unk09C18FD0_502C *)this)->func_09B67BE8_game_task(), 0, (char *)&this->unk40, 1, 0, 0, 0);
            break;
        }
    }
}

}
