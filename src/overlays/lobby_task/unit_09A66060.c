/* unit_09A66060: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A66060_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_empty.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Ent {
    s32 price;  /* 0x00 */
    char *name; /* 0x04 */
    s16 state;  /* 0x08 */
    s16 unkA;   /* 0x0A */
    u16 id;     /* 0x0C */
    u16 padE;
} Ent; /* 0x10 */

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A62C50 *D_08A62C50;
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern s32 func_0884FB6C(Unk089CC438 *);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern u8 func_09A65D40_lobby_task(Unk09B22D70_DAE0 *, u16, s8);

s32 func_09A66060_lobby_task(Unk09B22D70_DAE0 *o) {
    u16 pad = func_0884FB6C(D_089CC438);
    u16 id = ((Ent *)&o->unk160)[o->unkC].id;
    s16 i;

    if (pad & 0x4000) {
        func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0);
        return 0;
    }
    if (pad & 0x2000) {
        func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
        return 3;
    }
    if (pad & 0x40) {
        if (--o->unk7 <= 0) {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 7);
            o->unk7 = 1;
        } else {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
        }
    } else if (pad & 0x10) {
        if (func_09A65D40_lobby_task((Unk09B22D70_DAE0 *)o, id, o->unk7 + 1) == 0) {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 7);
        } else {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
            o->unk7++;
        }
    } else if (pad & 0x80) {
        if (o->unk7 > 1) {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
            o->unk7 = 1;
        } else {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 7);
        }
    } else if (pad & 0x20) {
        if (func_09A65D40_lobby_task((Unk09B22D70_DAE0 *)o, id, o->unk7 + 1) == 1) {
            i = 1;
            do {
                if (func_09A65D40_lobby_task((Unk09B22D70_DAE0 *)o, id, o->unk7 + i) == 0) {
                    o->unk7 += (s8)(i - 1);
                    break;
                }
                i++;
            } while (i < 0xFF);
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
        } else {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 7);
        }
    }
    return 2;
}
