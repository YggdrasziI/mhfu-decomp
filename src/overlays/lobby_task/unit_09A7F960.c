/* unit_09A7F960: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7F960_lobby_task.
 */
#include "unk_shop.h"
#include "unk_empty.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;
extern Unk08A62C50 *D_08A62C50;
extern u8 D_0899D19B[][24];

extern s32 func_0885AF28(Unk08A62C50 *, u16);
extern s32 func_0885AED0(Unk08A62C50 *, u16);
extern s16 func_0885C290(Unk08A62C50 *, u16);
extern s32 func_0885C498(Unk08A62C50 *, u16);
extern u8 func_09A80000_lobby_task(Unk09B23698 *, u16, s16);

u8 func_09A7F960_lobby_task(Unk09B23698 *self, u16 id, s8 n) {
    char *g = (char *)&D_089CC438->unk4A0;
    s16 room = func_0885AF28(D_08A62C50, id);
    s16 num;
    s32 i;

    switch (self->unk24) {
    case 0:
        if (room == -1) {
            return 0;
        }
        if (room == 0xFF) {
            if (n == 1 && (s16)func_0885AED0(D_08A62C50, id) == 0 && func_09A80000_lobby_task(self, id, n) == 1) {
                return 1;
            }
        } else if (n <= room && func_09A80000_lobby_task(self, id, n) == 1) {
            return 1;
        }
        break;
    case 2:
        if (D_0899D19B[id][0] == 0xFF) {
            if (n == 1 && func_0885C290(D_08A62C50, id) == 0 && func_0885C498(D_08A62C50, id) != 0 && func_09A80000_lobby_task(self, id, n) == 1) {
                return 1;
            }
            return 0;
        }
        num = func_0885C498(D_08A62C50, id);
        if (num <= 0) {
            return 0;
        }
        if (n <= num && func_09A80000_lobby_task(self, id, n) == 1) {
            return 1;
        }
        break;
    case 1:
        for (i = 0; i < 0x18; i++, g += 4) {
            if (*(u16 *)(g + 0x3F28) == id) {
                if (*(s16 *)(g + 0x3F2A) == 0xFF) {
                    if (n < 2) {
                        return 1;
                    }
                } else if (*(s16 *)(g + 0x3F2A) >= n) {
                    return 1;
                }
            }
        }
        break;
    }
    return 0;
}
