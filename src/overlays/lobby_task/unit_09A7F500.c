/* unit_09A7F500: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7F500_lobby_task.
 */
#include "unk_shop.h"
#include "unk_lobby.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Ent {
    s32 price;  /* 0x00 */
    char *name; /* 0x04 */
    s16 state;  /* 0x08 */
    u16 unkA;   /* 0x0A */
    u16 id;     /* 0x0C */
    u16 padE;
} Ent; /* 0x10 */

extern Unk089CC438 *D_089CC438;
extern s32 D_0899D1A8[][6];
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B0520C_lobby_task[];
extern u16 D_09B05218_lobby_task;

extern u16 func_0884FB6C(Unk089CC438 *);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern u8 func_09A7F960_lobby_task(char *, u16, s8);

s32 func_09A7F500_lobby_task(Unk09B23698 *self) {
    char *obj = (char *)self;
    u16 key = func_0884FB6C(D_089CC438);
    u16 id = (*(Ent **)(obj + 0x10))[*(s32 *)(obj + 0x40)].id;
    s16 i;

    if (key & 0x4000) {
        *(s8 *)(obj + 0x28) = 0;
        *(s32 *)(obj + 0x4C) |= 8;
        if (*(s8 *)(obj + 0x24) == 2) {
            *(char **)(obj + 8) = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B0520C_lobby_task[0]);
        } else {
            *(char **)(obj + 8) = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B0520C_lobby_task[*(s8 *)(obj + 0x24)]);
        }
        if (*(s8 *)(obj + 0x24) == 1 && D_0899D1A8[id][0] == 0) {
            *(char **)(obj + 8) = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05218_lobby_task);
        }
        func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0);
        return 0;
    }
    if (key & 0x2000) {
        func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
        return 3;
    }
    if (key & 0x40) {
        if (--*(s32 *)(obj + 0x44) <= 0) {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 7);
            *(s32 *)(obj + 0x44) = 1;
        } else {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
        }
    } else if (key & 0x10) {
        if (func_09A7F960_lobby_task(obj, id, *(s32 *)(obj + 0x44) + 1) == 0) {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 7);
        } else {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
            *(s32 *)(obj + 0x44) += 1;
        }
    } else if (key & 0x80) {
        if (*(s32 *)(obj + 0x44) > 1) {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
            *(s32 *)(obj + 0x44) = 1;
        } else {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 7);
        }
    } else if (key & 0x20) {
        if (func_09A7F960_lobby_task(obj, id, *(s32 *)(obj + 0x44) + 1) == 1) {
            for (i = 1; i < 0xFF; i++) {
                if (func_09A7F960_lobby_task(obj, id, *(s32 *)(obj + 0x44) + i) == 0) {
                    *(s32 *)(obj + 0x44) += i - 1;
                    break;
                }
            }
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
        } else {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 7);
        }
    }
    return 2;
}
