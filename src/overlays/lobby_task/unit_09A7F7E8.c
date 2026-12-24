/* unit_09A7F7E8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7F7E8_lobby_task.
 */
#include "unk_sound.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B05216_lobby_task;

extern u16 func_0884FB6C(Unk089CC438 *);
extern void func_088292AC(Unk089CBBEC *, u8);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern void func_09A7EF38_lobby_task(char *);

s32 func_09A7F7E8_lobby_task(char *self) {
    u16 key = func_0884FB6C(D_089CC438);

    if (key & 0x4000) {
        if (*(s8 *)(self + 0x28) == 0) {
            func_088292AC(D_089CBBEC, 1);
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
            *(char **)(self + 8) = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05216_lobby_task);
            *(s16 *)(self + 0x3C) = 0;
            *(s16 *)(self + 0x32) = 0;
            func_09A7EF38_lobby_task(self);
            return 0;
        }
        *(char **)(self + 8) = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05216_lobby_task);
        func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
        return 3;
    }
    if (key & 0x2000) {
        *(char **)(self + 8) = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05216_lobby_task);
        func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
        return 3;
    }
    if (key & 0x80) {
        if (*(s8 *)(self + 0x28) != 0) {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
            *(s8 *)(self + 0x28) = 0;
        }
    } else if (key & 0x20) {
        if (*(s8 *)(self + 0x28) != 1) {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
            *(s8 *)(self + 0x28) = 1;
        }
    }
    return 2;
}
