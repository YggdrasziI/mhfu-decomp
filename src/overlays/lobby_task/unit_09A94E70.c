/* unit_09A94E70: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A94E70_lobby_task.
 */
#include "unk_lobby_parts.h"

/* Draws the windows of the current state: first list, price list, money. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern void func_09A94F20_lobby_task(Unk09B22D70_12C5C *, s32);
extern void func_09A95108_lobby_task(Unk09B22D70_12C5C *, s32);
extern void func_09A953B8_lobby_task(Unk09B22D70_12C5C *);

void func_09A94E70_lobby_task(Unk09B22D70_12C5C *arg0) {
    switch (*(s8 *)arg0) {
    case 2:
        func_09A94F20_lobby_task(arg0, 0x8000C040);
        func_09A953B8_lobby_task(arg0);
        break;
    case 3:
        func_09A94F20_lobby_task(arg0, 0x80808080);
        func_09A95108_lobby_task(arg0, 0x8000C040);
        func_09A953B8_lobby_task(arg0);
        break;
    case 4:
        func_09A94F20_lobby_task(arg0, 0x80808080);
        func_09A95108_lobby_task(arg0, 0x80808080);
        func_09A953B8_lobby_task(arg0);
        break;
    }
}
