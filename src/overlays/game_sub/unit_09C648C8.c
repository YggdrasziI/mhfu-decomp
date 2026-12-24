/* unit_09C648C8: 0x09C648C8-0x09C64B6C, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C648C8_game_sub.
 */
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_objects.h"
#include "unk_game.h"

/* game_sub.ovl 0x09C648C8 */
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk08A62D8C *D_08A62D8C;
extern s32 func_08866284(UnkObj_A *);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, char *, s32, s32, s32, u8);
extern s32 func_09C556E0_game_sub(UnkObj_A *, s32, s32, char *, s32, s32);

#define PLAY(id) func_08883B54(D_08A62D8C, 1, (id), 0, 0x60, \
    (u8)((*(s32 *)(p + 0x20) & 0xFF000000) >> 24), arg1, 1, 0, 0, 0)

void func_09C648C8_game_sub(char *p, char *arg1) {
    void *q;

    switch (*(u8 *)(p + 0x24)) {
    case 0:
        q = *(void **)(p + 0xC);
        if ((s32)((*(s32 *)((char *)D_08A631A0 + 0xF80000 - 0x5A84) & 1) != 0) == 1) {
            if (D_089CC438->unk28 != (func_08866284((UnkObj_A *)q) & 0xF)) {
                PLAY(0x9B);
            } else {
                PLAY(0x39);
            }
        } else {
            PLAY(0x39);
        }
        break;
    case 3:
    case 12:
    case 13:
        PLAY(0x23);
        break;
    case 5:
    case 9:
        PLAY(0x22);
        break;
    case 6:
        switch (*(u8 *)(p + 0x2B)) {
        case 0:
            func_09C556E0_game_sub((UnkObj_A *)*(char **)(p + 0xC), 0xC, 0, arg1, 1, 0xA);
            break;
        case 1:
            func_09C556E0_game_sub((UnkObj_A *)*(char **)(p + 0xC), 0xD, 0, arg1, 1, 0xA);
            break;
        case 2:
            func_09C556E0_game_sub((UnkObj_A *)*(char **)(p + 0xC), 0xE, 0, arg1, 1, 0xA);
            break;
        }
        break;
    }
}
