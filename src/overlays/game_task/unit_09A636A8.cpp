/* unit_09A636A8: 0x09A636A8-0x09A637B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A636A8_game_task.
 */
#include "unk_sound.h"
#include "unk_game.h"
#include "unk_task.h"

typedef int s32;
typedef unsigned char u8;

extern "C" {
extern Unk08A62D8C *D_08A62D8C;
extern Unk089CC438 *D_089CC438;
extern s32 func_088808DC(Unk08A62D8C *, s32, s32, s32, s32);
extern u8 func_08881970(Unk08A62D8C *);
}

s32 Unk09A44C5C::func_09A636A8_game_task() {
    switch (this->unk40) {
    case 0:
        func_088808DC(D_08A62D8C, 1, 0x153A, 0x1539, 0x153B);
        this->unk40 += 1;
        break;
    case 1:
        if ((u8)func_08881970(D_08A62D8C) != 1) {
            if (D_089CC438->unk41A == 1) {
                this->unk40 += 1;
            } else {
                this->unk40 = 0;
                return 1;
            }
        } else {
            break;
        }
    case 2:
        func_088808DC(D_08A62D8C, 3, 0x1549, 0x1548, 0x154A);
        this->unk40 += 1;
        break;
    case 3:
        if ((u8)func_08881970(D_08A62D8C) != 1) {
            this->unk40 = 0;
            return 1;
        }
        break;
    }
    return 0;
}
