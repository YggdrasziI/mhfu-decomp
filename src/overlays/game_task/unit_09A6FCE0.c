/* unit_09A6FCE0: 0x09A6FCE0-0x09A6FDC8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6FCE0_game_task.
 */
#include "unk_main.h"
#include "unk_quest.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef signed int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

extern Unk08A631A0 *D_08A631A0;
extern Unk08A62C7C *D_08A62C7C;
extern Unk089CC438 *D_089CC438;
extern u8 func_088DACA4(char *);
extern u8 func_08865CB8(UnkObj_A *, s32, s32);
extern u16 func_09AACFC8_game_task(UnkObj_A *);
extern s32 func_08872E2C(Unk08A62C7C *, s32);
extern s32 func_08872E90(Unk08A62C7C *, s32);
u8 func_09A6FCE0_game_task(char *arg0)
{
    u8 id;
    u8 cur;
    u16 r;

    if ((s32)((D_08A631A0->unkF7A57C & 1) != 0) != 0) {
        if (func_088DACA4(arg0) == 1) {
            return 0;
        }
        if ((u8)func_08865CB8((UnkObj_A *)arg0, 0, 0x7F) == 0) {
            r = func_09AACFC8_game_task((UnkObj_A *)arg0);
            if (r != 0xFFFF) {
                id = r;
                if ((u8)func_08872E2C(D_08A62C7C, id) == 1) {
                    cur = D_089CC438->unk28;
                    if (cur != (u8)func_08872E90(D_08A62C7C, id)) {
                        return 1;
                    }
                }
            }
        }
    }
    return 0;
}
