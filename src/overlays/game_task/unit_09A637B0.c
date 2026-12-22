/* unit_09A637B0: 0x09A637B0-0x09A63880, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A637B0_game_task.
 */
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern char *D_08A62D8C;
extern u16 D_089A9470[];
extern s32 func_088808DC(char *, s32, s32, s32, s32);
extern s32 func_08881970(char *);

s32 func_09A637B0_game_task(char *arg0) {
    u16 *e;

    switch (*(s32 *)(arg0 + 0x40)) {
    case 0:
        e = &D_089A9470[D_089CC438->unk6AF0E * 2];
        func_088808DC(D_08A62D8C, 6, e[0], e[1], 0x154D);
        *(u16 *)(D_08A62D8C + 0x562468) = e[0];
        *(s32 *)(arg0 + 0x40) = *(s32 *)(arg0 + 0x40) + 1;
    case 1:
        if ((u8)func_08881970(D_08A62D8C) != 1) {
            *(s32 *)(arg0 + 0x40) = 0;
            return 1;
        }
        break;
    }
    return 0;
}
