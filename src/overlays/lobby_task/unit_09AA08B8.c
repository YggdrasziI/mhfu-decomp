/* unit_09AA08B8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA08B8_lobby_task.
 */
#include "unk_shop.h"
#include "unk_lobby.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    char *name;
    char *text;
    s16 state;
    u16 kind;
    u16 id;
    u16 padE;
} Entry;

extern Unk089CC438 *D_089CC438;
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern u16 func_0884FB6C(Unk089CC438 *);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);

/* Yes / no choice (+0x28): 0 accepted, 3 refused, 2 still open. */
s32 func_09AA08B8_lobby_task(Unk09B23698 *arg0) {
    u16 pad = func_0884FB6C(D_089CC438);

    if (pad & 0x4000) {
        if (arg0->unk28 == 0) {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0);
            return 0;
        }
        func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
        return 3;
    }
    if (pad & 0x2000) {
        if (arg0->unk28 == 0) {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
            arg0->unk28 = 1;
        } else {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
            return 3;
        }
    } else if (pad & 0x20) {
        if (arg0->unk28 != 1) {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
            arg0->unk28 = 1;
        }
    } else if (pad & 0x80) {
        if (arg0->unk28 != 0) {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
            arg0->unk28 = 0;
        }
    }
    return 2;
}
