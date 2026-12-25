/* unit_09A7FF78: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7FF78_lobby_task.
 */
#include "unk_shop.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_lobby.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern void *memset(void *, int, unsigned int);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);

void func_09A7FF78_lobby_task(Unk09B23698 *o) {
    char *obj = (char *)o;
    Unk088CE05C *p;

    memset(&D_09B22D70_lobby_task->unk2C, 0, 0x14);
    *(u8 *)(obj + 0x21) = 0;
    *(s32 *)(obj + 0x4C) = 0;
    *(u8 *)(obj + 0x24) = 0;
    *(u8 *)(obj + 0x25) = 0;
    *(u8 *)(obj + 0x26) = 0;
    *(u8 *)(obj + 0x22) = 0;
    *(u8 *)(obj + 0x2A) = 0;
    *(char **)(obj + 0x10) = obj + 0x6C;
    *(u8 *)(obj + 0x29) = 0;
    p = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    *(char **)obj = (char *)p;
    *(s32 *)(obj + 4) = *(s32 *)((char *)p + 0x2F4);
}
