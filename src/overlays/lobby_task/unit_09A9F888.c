/* unit_09A9F888: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9F888_lobby_task.
 */
#include "unk_empty.h"
#include "unk_lobby.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk08A62C50 *D_08A62C50;

extern s32 func_0885AF28(Unk08A62C50 *, u16);
extern s32 func_0885C3DC(Unk08A62C50 *, u16);
extern void func_09A9F930_lobby_task(Unk09B22D70 *, u16, s32, s32);
extern void func_09A9FA10_lobby_task(Unk09B22D70 *, u16);

/* Gives arg2 items arg1 if the pouch and the box have room for them. */
u8 func_09A9F888_lobby_task(Unk09B22D70 *arg0, u16 arg1, s32 arg2) {
    s32 room = (s16)func_0885AF28(D_08A62C50, arg1);

    if (room <= 0) {
        room = 0;
    }
    if (room + func_0885C3DC(D_08A62C50, arg1) >= arg2) {
        func_09A9F930_lobby_task(arg0, arg1, arg2, room);
        return 1;
    }
    func_09A9FA10_lobby_task(arg0, arg1);
    return 0;
}
