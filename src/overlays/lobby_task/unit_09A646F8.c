/* unit_09A646F8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A646F8_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"

/* Item list of the menu: 0 confirm, 1 refused, 3 cancel, 2 moves the cursor. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern s32 func_0884FB6C(Unk089CC438 *);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern Unk089CBBEC *D_089CBBEC;
extern s16 func_09A66410_lobby_task(Unk09B22D70_DAE0 *);
extern s32 func_0881C2E4(Unk089CBBEC *, u8 *, u16, u8);
extern s32 func_0881C45C(Unk089CBBEC *, u8 *, u16, u8);

s32 func_09A646F8_lobby_task(Unk09B22D70_DAE0 *arg0) {
    Unk09B22D70_DAE0_1C *e = &arg0->unk1C[arg0->unkC];
    u16 pad = func_0884FB6C(D_089CC438);
    s16 n = func_09A66410_lobby_task(arg0);

    if (pad & 0x2000) {
        func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
        return 3;
    }
    if (pad & 0x4000) {
        if (e->unk4 == 0) {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0);
            return 0;
        }
        func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 7);
        return 1;
    }
    if (func_0881C2E4(D_089CBBEC, (u8 *)&arg0->unk5, pad, n) == 0 &&
        func_0881C45C(D_089CBBEC, (u8 *)&arg0->unk8, pad, arg0->unkA) != 0) {
        s32 last = func_09A66410_lobby_task(arg0) - 1;
        if (last < arg0->unk5) {
            arg0->unk5 = last;
        }
    }
    arg0->unkC = arg0->unk5 + arg0->unk8 * 8;
    return 2;
}
