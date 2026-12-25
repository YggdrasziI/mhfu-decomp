/* unit_09A7EA20: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7EA20_lobby_task.
 */
#include "unk_shop.h"
#include "unk_lobby.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct {
    char pad0[8];
    s16 unk8;
    char padA[2];
    u16 unkC;
    char padE[2];
} Entry;

extern Unk089CC438 *D_089CC438;
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern u16 func_0884FB6C(Unk089CC438 *);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern s32 func_09A7BE60_lobby_task(Unk09B22D70 *, s32, s32);

s32 func_09A7EA20_lobby_task(Unk09B23698 *arg0) {
    u16 pad = func_0884FB6C(D_089CC438);

    if (pad & 0x4000) {
        arg0->unk18 = 6;
        func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0);
        return 0;
    }
    if (pad & 0x2000) {
        func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
        return 3;
    }
    switch (arg0->unk21) {
    case 1:
        arg0->unk24 = func_09A7BE60_lobby_task(D_09B22D70_lobby_task, arg0->unk24, arg0->unk27);
        break;
    case 2:
        arg0->unk25 = func_09A7BE60_lobby_task(D_09B22D70_lobby_task, arg0->unk25, arg0->unk27);
        break;
    case 3:
        arg0->unk26 = func_09A7BE60_lobby_task(D_09B22D70_lobby_task, arg0->unk26, arg0->unk27);
        break;
    }
    return 2;
}
