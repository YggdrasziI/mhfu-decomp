/* unit_09A937C8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A937C8_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_village.h"
#include "unk_empty.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_lobby.h"
#include "unk_game.h"

/* Talk scene that takes item 0x4C, with its drawing while it is shown. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk08A62C50 *D_08A62C50;
extern Unk089CC438 *D_089CC438;
extern Unk09CFBBF0 *D_09CFBBF0_game_sub;
extern u16 D_09B04CF0_lobby_task[];
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern u8 func_0884FB38(Unk089CC438 *, s32);
extern s32 func_0885C75C(Unk08A62C50 *, u16 *, s32, void *);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_09A7B948_lobby_task(Unk09B22D70 *);
extern void func_09A939F0_lobby_task(Unk09B22D70_12B94 *);
extern void func_09A93A50_lobby_task(Unk09B22D70_12B94 *);
extern void func_09A95C08_lobby_task(Unk09B22D70 *, UnkObj_A *);
extern s32 func_09A9F0C0_lobby_task(Unk09B22D70 *, s32);
extern void func_09A9F840_lobby_task(Unk09B22D70 *, s32, s32);
extern void func_09C2B008(Unk09CFBBF0 *, s32, u32, s32, void *, s32);

void func_09A937C8_lobby_task(Unk09B22D70_12B94 *arg0) {
    Unk09B22D70 *menu = D_09B22D70_lobby_task;
    UnkObj_A *npc = *(UnkObj_A **)((char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28) + 0x2F4);

    switch (arg0->unk4) {
    case 0:
        func_09A95C08_lobby_task((Unk09B22D70 *)menu, npc);
        arg0->unk8 = func_0885C75C(D_08A62C50, D_09B04CF0_lobby_task, 1, &arg0->unkC);
        if (func_0884FB38(D_089CC438, 0x41) == 1) {
            func_09A9F840_lobby_task((Unk09B22D70 *)menu, 0xC, 0);
            arg0->unk4 = 3;
        } else {
            func_09A9F840_lobby_task((Unk09B22D70 *)menu, 5, 0);
            arg0->unk4 = 1;
        }
        break;
    case 1:
        switch (func_09A9F0C0_lobby_task((Unk09B22D70 *)menu, 0)) {
        case 0:
            if (arg0->unk8 <= 0) {
                func_09A9F840_lobby_task((Unk09B22D70 *)menu, 9, 0);
                arg0->unk4 = 3;
            } else {
                arg0->unk4 = 2;
                func_09A9F840_lobby_task((Unk09B22D70 *)menu, 0xA, 0);
                menu->unk2C.unk8 = -1;
            }
            break;
        case 3:
            func_09A9F840_lobby_task((Unk09B22D70 *)menu, 8, 0);
            arg0->unk4 = 3;
            break;
        }
        break;
    case 2:
        switch (func_09A9F0C0_lobby_task((Unk09B22D70 *)menu, 0)) {
        case 0:
            func_09A93A50_lobby_task(arg0);
            arg0->unk4 = 4;
            break;
        case 3:
            func_09A9F840_lobby_task((Unk09B22D70 *)menu, 8, 0);
            arg0->unk4 = 3;
            break;
        }
        func_09C2B008(D_09CFBBF0_game_sub, 0, 0x80808080, 0, &arg0->unkC, arg0->unk8);
        break;
    case 3:
        if (func_09A9F0C0_lobby_task((Unk09B22D70 *)menu, 0) == 0) {
            func_09A939F0_lobby_task(arg0);
        }
        break;
    case 4:
        func_09A7B948_lobby_task((Unk09B22D70 *)menu);
        break;
    }
}
