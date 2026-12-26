/* unit_09A63880: 0x09A63880-0x09A63988, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A63880_game_task.
 */
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_game.h"
#include "unk_task.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A631A0 *D_08A631A0;
extern u16 D_09BB73D0_game_task[];
extern u16 D_09BB73D2_game_task[];

extern u8 func_08881970(Unk08A62D8C *);
extern s32 func_088812B4(Unk08A62D8C *, s32, s32, s32, s32);
}

s32 Unk09A44C5C::func_09A63880_game_task() {
    s32 snd;
    u16 id;

    if (D_089CC438->unk480 != 0) {
        return 1;
    }
    if (this->unk40 >= 0) {
        if ((u8)func_08881970(D_08A62D8C) == 0) {
            snd = D_09BB73D0_game_task[this->unk40 * 2];
            if (snd != 0xFFFF) {
                id = D_09BB73D2_game_task[this->unk40 * 2];
                if (D_08A631A0->unkF7A574 != 0) {
                    if (id == 0x18F5) {
                        id = 0x19FE;
                    }
                    if (id == 0x18F3) {
                        id = 0x19FF;
                    }
                }
                func_088812B4(D_08A62D8C, snd, id, 0, 0);
                this->unk40 += 1;
            } else {
                this->unk40 = 0;
                return 1;
            }
        }
    }
    return 0;
}
