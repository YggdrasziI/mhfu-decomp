/* unit_09A9F930: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9F930_lobby_task.
 */
#include "unk_empty.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A62C50 *D_08A62C50;
extern Unk09A4F0C4 *D_09A4F0C4;

extern u8 func_08830728(Unk089CBBEC *, s8, s16, s16);
extern u16 func_08853ABC(Unk089CC438 *, u16, u16, u16);
extern u16 func_0885ACA8(Unk08A62C50 *, u16, s16);
extern void func_088D893C(Unk088CE05C *);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_09A7B178_lobby_task(Unk09B22D70 *, s32);

/* Gives arg2 items arg1: up to arg3 in the pouch, the rest in the box. */
void func_09A9F930_lobby_task(Unk09B22D70 *arg0, u16 arg1, s32 arg2, s32 arg3) {
    func_08830728(D_089CBBEC, 1, 0xD, arg1);
    if (arg3 > 0) {
        if (arg3 < arg2) {
            arg2 -= arg3;
        } else {
            arg3 = arg2;
            arg2 = 0;
        }
        func_0885ACA8(D_08A62C50, arg1, arg3);
        func_088D893C(func_088DCEBC(D_09A4F0C4, D_089CC438->unk28));
    }
    if (arg2 > 0) {
        func_09A7B178_lobby_task(arg0, 0x14);
        func_08853ABC(D_089CC438, arg1, arg2, 0xFFFF);
    }
}
