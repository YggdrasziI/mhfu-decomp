/* unit_09A65018: 0x09A65018-0x09A650D8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A65018_game_task.
 */
#include "unk_quest.h"
#include "unk_game.h"

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern Unk08A62C7C *D_08A62C7C;
extern u16 D_09CE4C78[];

void func_09A65018_game_task(char *arg0, u16 arg1) {
    u16 *p;
    char *d;
    s32 flag;

    *(u16 *)(arg0 + 0x1E) = 0xFFFF;
    *(u16 *)(arg0 + 0x1C) = 0xFFFF;
    p = (u16 *)(s32)D_09CE4C78;
    if (*p != 0xFFFF) {
        d = arg0;
        do {
            if (*p == arg1) {
                *(u16 *)(d + 0x1C) = p[2];
                d += 2;
            }
            p += 4;
        } while (*p != 0xFFFF);
    }
    if (!(*(s32 *)(arg0 + 0x14) & 1)) {
        switch (arg1) {
        case 0x10:
        case 0x97:
            flag = (s32)D_08A62C7C;
            if (D_089CC438->unk480 != 0) {
                flag = 0;
            } else {
                flag = *(s8 *)(*(char **)((char *)flag + 0x4C) + 0x45);
            }
            if (flag == 0) {
                *(u16 *)(arg0 + 0x1E) = 0xFFFF;
            }
            break;
        }
    }
}
