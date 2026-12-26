/* unit_09C897E8: 0x09C897E8-0x09C8987C, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C897E8_game_sub.
 * Owns jump table jtbl_09CFA7C0_game_sub (0x09CFA7C0, 0x18 bytes).
 */
#include "unk_sound.h"
#include "unk_lists.h"

extern "C" {
/* game_sub.ovl 0x09C897E8 */
typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;

extern Unk08A62D8C *D_08A62D8C;
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);

void Unk089BDE40::func_09C897E8_game_sub(Vec *arg1) {
    switch (this->unk24) {
    case 7:
        switch (this->unk2B) {
        case 0:
            break;
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            func_08883B54(D_08A62D8C, 1, 0x26, 0, 0x60, (u8)((this->unk20 & 0xFF000000) >> 24), arg1, 1, 0, 0, 0);
            break;
        }
        break;
    }
}

}
