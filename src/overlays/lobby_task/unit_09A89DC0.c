/* unit_09A89DC0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A89DC0_lobby_task.
 */
#include "unk_shop.h"
#include "unk_main.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern u16 *D_089B1E90[];
extern u16 *D_089B1EBC[];
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern s32 func_0884FE80(Unk089CC438 *, u16);
extern u8 func_09A8A0D0_lobby_task(Unk09B23820 *, u16);
extern s32 func_09A8A778_lobby_task(char *, u16);
extern u8 func_09A8E150_lobby_task(char *);

u16 func_09A89DC0_lobby_task(Unk09B23820 *o, s8 idx, s32 any) {
    u16 *list;
    s32 i;
    s32 n;
    u16 k;

    if (idx == -1) {
        return 0;
    }
    if (func_09A8E150_lobby_task((char *)o) == 0) {
        list = D_089B1E90[idx];
    } else {
        list = D_089B1EBC[idx];
    }
    for (n = 0; list[n] != 0; n++) {
    }
    k = func_088900C4(D_08A631A0, 1) % n;
    for (i = 0; i < n; i++) {
        if ((u8)func_0884FE80(D_089CC438, list[k]) == 0 && func_09A8A0D0_lobby_task(o, list[k]) == 0) {
            if (any != 0) {
                return list[k];
            }
            if (func_09A8A778_lobby_task((char *)o, list[k]) != 1) {
                return list[k];
            }
        }
        k++;
        if (k >= n) {
            k = 0;
        }
    }
    return 0;
}
