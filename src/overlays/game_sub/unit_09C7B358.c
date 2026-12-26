/* unit_09C7B358: 0x09C7B358-0x09C7B528, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C7B358_game_sub.
 */
#include "unk_nodes.h"
#include "unk_sound.h"

typedef signed int s32;
typedef signed short s16;
typedef unsigned int u32;
typedef unsigned char u8;

extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, char *, s32, s32, s32, u8);
extern Unk08A62D8C *D_08A62D8C;

void func_09C7B358_game_sub(Unk09D19760_19030_0 *p) {
    switch (p->unk24) {
    case 0:
        func_08883B54(D_08A62D8C, 1, 0x5E, 0, 0x60,
                      (u8)((p->unk20 & 0xFF000000) >> 24), (char *)&p->unk10, 1, 0, 0, 0);
        break;
    case 2:
        if (p->unk2B != 1) {
            func_08883B54(D_08A62D8C, 1, 0x5F, 0, 0x60,
                          (u8)((p->unk20 & 0xFF000000) >> 24), (char *)&p->unk10, 1, 0, 0, 0);
        }
        break;
    case 3:
    case 7:
        if (p->unk2B != 1) {
            func_08883B54(D_08A62D8C, 1, 0x61, 0, 0x60,
                          (u8)((p->unk20 & 0xFF000000) >> 24), (char *)&p->unk10, 1, 0, 0, 0);
        }
        break;
    case 8:
        if (p->unk2B != 1) {
            func_08883B54(D_08A62D8C, 1, 0x62, 0, 0x60,
                          (u8)((p->unk20 & 0xFF000000) >> 24), (char *)&p->unk10, 1, 0, 0, 0);
        }
        break;
    case 4:
        if (p->unk3A == 0) {
            func_08883B54(D_08A62D8C, 1, 0x75, 0, 0x60,
                          (u8)((p->unk20 & 0xFF000000) >> 24), (char *)&p->unk10, 3, 0, 0, 0);
        }
        break;
    }
}
