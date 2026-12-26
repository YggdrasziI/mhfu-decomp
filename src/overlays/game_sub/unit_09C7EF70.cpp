/* unit_09C7EF70: 0x09C7EF70-0x09C7F21C, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C7EF70_game_sub.
 */
#include "unk_lists.h"
#include "unk_sound.h"
#pragma exceptions off

/* game_sub.ovl 0x09C7EF70 */
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

extern "C" {

extern Unk08A62D8C *D_08A62D8C;
extern f32 D_09CEC5A0_game_sub[];
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);

#define PLAY(id) func_08883B54(D_08A62D8C, 1, (id), 0, 0x60, \
    (u8)((this->unk20 & 0xFF000000) >> 24), arg1, 1, 0, 0, 0)

void Unk089BDDF0::func_09C7EF70_game_sub(Vec *arg1) {
    if (*(u8 *)((char *)this + 0x330) != 0) {
        switch (this->unk24) {
        case 0:
        case 16:
            if (D_09CEC5A0_game_sub[this->unk29 & 0xF] <= 0.5f) {
                PLAY(0x6E);
            } else {
                switch (this->unk29 & 0xF0) {
                case 0:
                    PLAY(0x6E);
                    break;
                case 0x10:
                    PLAY(0x6F);
                    break;
                }
            }
            break;
        case 2:
        case 5:
            switch (this->unk2A) {
            case 1:
                switch (this->unk29 & 0xF0) {
                case 0x10:
                    PLAY(0x65);
                    break;
                case 0:
                    PLAY(0x64);
                    break;
                }
                break;
            }
            break;
        case 6:
            PLAY(0x63);
            break;
        case 8:
            PLAY(0x95);
            break;
        }
    }
}

}
