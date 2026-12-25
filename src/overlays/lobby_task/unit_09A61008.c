/* unit_09A61008: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A61008_lobby_task.
 */
#include "unk_shop.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_lobby.h"
#include "unk_camera.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk09B23690 *D_09B23690_lobby_task;

extern u16 func_0884FB6C(Unk089CC438 *);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern s32 func_0881C2E4(Unk089CBBEC *, u8 *, u16, u8);
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern void func_09A7D290_lobby_task(Unk09B23690 *);
extern s32 func_09A7C9A8_lobby_task(Unk09B23690 *);

s32 func_09A61008_lobby_task(char *arg0) {
    u16 pad;
    Unk089CC438_4A0 *save;
    UnkObj_A *pl;

    pad = func_0884FB6C(D_089CC438);
    if (pad & 8) {
        *(u8 *)(arg0 + 0x3F) = !*(u8 *)(arg0 + 0x3F);
        if (*(u8 *)(arg0 + 0x3F) == 1) {
            D_089CBBE4->unkAA9 = 1;
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
        } else {
            *(s16 *)(arg0 + 6) |= 1;
            D_089CBBE4->unkAA9 = 0;
            func_08883988(D_08A62D8C, 0, 0x11, 0, 0, 0, 0, 0, 0);
        }
    }
    if (*(u8 *)(arg0 + 0x3F) == 1) {
        pad = 0;
    }
    switch (*(s8 *)(arg0 + 0x3C)) {
    case 0:
        *(s8 *)(arg0 + 0x3C) = 1;
        break;
    case 1:
        *(u8 *)(arg0 + 0x12) = 0xC;
        func_0881C2E4(D_089CBBEC, (u8 *)(arg0 + 0x3D), pad, 8);
        if (pad & 0x4000) {
            pl = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
            if (pl->unk530 != *(u8 *)(arg0 + 0x3D)) {
                *(s8 *)(arg0 + 0x3C) = 2;
                *(u8 *)(arg0 + 0x12) = 6;
                *(u8 *)(arg0 + 0x13) = 0;
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0xF);
            } else {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 7);
            }
        } else if (pad & 0x2000) {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
            *(s8 *)(arg0 + 0x3C) = 5;
        }
        break;
    case 2:
        save = &D_089CC438->unk4A0;
        pl = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
        if (pl->unk530 != *(u8 *)(arg0 + 0x3D)) {
            pl->unk530 = save->unk15 = *(u8 *)(arg0 + 0x3D);
            func_09A7D290_lobby_task(D_09B23690_lobby_task);
        }
        *(s8 *)(arg0 + 0x3C) = 3;
        *(u8 *)(arg0 + 0x12) = 6;
        break;
    case 3:
        if ((u8)func_09A7C9A8_lobby_task(D_09B23690_lobby_task) == 0) {
            *(s8 *)(arg0 + 0x3C) = 4;
            *(u8 *)(arg0 + 0x12) = 7;
            *(s16 *)(arg0 + 6) = 3;
        }
        break;
    case 4:
        if (pad & 0x4000) {
            *(s8 *)(arg0 + 0x3C) = 1;
            *(s16 *)(arg0 + 6) = 1;
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0);
        }
        break;
    case 5:
        return 3;
    }
    if (*(u8 *)(arg0 + 0x3F) == 1) {
        *(s16 *)(arg0 + 6) &= ~1;
    }
    return 2;
}
