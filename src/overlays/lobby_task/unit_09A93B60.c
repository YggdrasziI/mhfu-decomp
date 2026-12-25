/* unit_09A93B60: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A93B60_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_empty.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"

/* Talk scene that takes one item of a list of seven, then its drawing.
 * Owns the jump table of 0x09B0EB48 (6 words).
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk08A62C50 *D_08A62C50;
extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern u16 D_09B04D08_lobby_task[];
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern s32 func_0883095C(Unk089CBBEC *, char *, s32, s32, s32);
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern s32 func_0885C75C(Unk08A62C50 *, u16 *, s32, void *);
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_09A7B928_lobby_task(Unk09B22D70 *);
extern void func_09A93DE8_lobby_task(Unk09B22D70_12B58 *);
extern s32 func_09A93E48_lobby_task(Unk09B22D70_12B58 *);
extern void func_09A93F80_lobby_task(Unk09B22D70_12B58 *);
extern void func_09A94020_lobby_task(Unk09B22D70_12B58 *);
extern void func_09A940A8_lobby_task(Unk09B22D70_12B58 *);
extern void func_09A95C08_lobby_task(Unk09B22D70 *, UnkObj_A *);
extern s32 func_09A9F0C0_lobby_task(Unk09B22D70 *, s32);
extern char *func_09A9F420_lobby_task(Unk09B22D70 *, u16);
extern s32 func_09A9F4B0_lobby_task(Unk09B22D70 *, s8);
extern void func_09A9F840_lobby_task(Unk09B22D70 *, s32, s32);

void func_09A93B60_lobby_task(Unk09B22D70_12B58 *arg0) {
    char *obj = (char *)arg0;
    Unk09B22D70 *menu = D_09B22D70_lobby_task;
    char *npc = *(char **)((char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28) + 0x2F4);

    switch (*(s8 *)obj) {
    case 0:
        func_09A95C08_lobby_task((Unk09B22D70 *)menu, (UnkObj_A *)npc);
        *(s32 *)(obj + 0xC) = func_0885C75C(D_08A62C50, D_09B04D08_lobby_task, 7, obj + 0x10);
        if (func_0884FB38(D_089CC438, 0x40) == 1) {
            func_09A9F840_lobby_task((Unk09B22D70 *)menu, 0xD, 0);
            *(s8 *)obj = 4;
        } else {
            func_09A9F840_lobby_task((Unk09B22D70 *)menu, 5, 0);
            *(s8 *)obj = 1;
        }
        break;
    case 1:
        switch (func_09A9F0C0_lobby_task((Unk09B22D70 *)menu, 0)) {
        case 0:
            if (*(s32 *)(obj + 0xC) <= 0) {
                func_09A9F840_lobby_task((Unk09B22D70 *)menu, 0xA, 0);
                *(s8 *)obj = 4;
            } else {
                func_09A9F840_lobby_task((Unk09B22D70 *)menu, 8, 0);
                *(s8 *)(obj + 2) = 0;
                *(s8 *)obj = 2;
            }
            break;
        case 3:
            func_09A9F840_lobby_task((Unk09B22D70 *)menu, 9, 0);
            *(s8 *)obj = 4;
            break;
        }
        break;
    case 2:
        *(char **)&menu->unk2C.unk4 = func_09A9F420_lobby_task(D_09B22D70_lobby_task, menu->unk2C.unk10);
        func_0883095C(D_089CBBEC, ((char *)menu->unk2C.unk4), -1, 0, 0);
        switch (func_09A93E48_lobby_task((Unk09B22D70_12B58 *)obj)) {
        case 0:
            func_09A9F840_lobby_task((Unk09B22D70 *)menu, 0xB, 0);
            *(s8 *)obj = 3;
            break;
        case 3:
            func_09A9F840_lobby_task((Unk09B22D70 *)menu, 9, 0);
            *(s8 *)obj = 4;
            break;
        }
        break;
    case 3:
        func_09A940A8_lobby_task((Unk09B22D70_12B58 *)obj);
        if (func_09A9F4B0_lobby_task((Unk09B22D70 *)menu, 0) != 0) {
            if (menu->unk2C.unkC == 0) {
                func_09A93F80_lobby_task((Unk09B22D70_12B58 *)obj);
                *(s8 *)obj = 5;
            } else {
                func_09A9F840_lobby_task((Unk09B22D70 *)menu, 8, 0);
                *(s8 *)obj = 2;
            }
        }
        break;
    case 4:
        if (func_09A9F0C0_lobby_task((Unk09B22D70 *)menu, 0) == 0) {
            func_09A93DE8_lobby_task((Unk09B22D70_12B58 *)obj);
        }
        break;
    case 5:
        func_09A7B928_lobby_task((Unk09B22D70 *)menu);
        break;
    }
    func_09A94020_lobby_task((Unk09B22D70_12B58 *)obj);
}
