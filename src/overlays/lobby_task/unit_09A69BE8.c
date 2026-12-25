/* unit_09A69BE8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A69BE8_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_lobby.h"
#include "unk_game.h"

/* One input step of the order screen: the confirm key picks a slot, releases it
 * or swaps two slots of order[], the cancel key drops the pick or leaves; returns
 * 0 after a swap, 3 to leave, else 2. */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern s32 func_0884FB6C(Unk089CC438 *);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern s32 func_09A7BE60_lobby_task(Unk09B22D70 *, s32, s32);

s32 func_09A69BE8_lobby_task(Unk09B22D70_DA88 *o)
{
    u16 k;
    s8 t;

    k = func_0884FB6C(D_089CC438);
    if (k & 0x4000) {
        if (o->unk4 == 1) {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 7);
        } else if (o->unk7 == -1) {
            o->unk7 = o->unk6;
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0);
        } else if (o->unk7 == o->unk6) {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 7);
        } else {
            t = ((char *)o->unkC)[o->unk7];
            ((char *)o->unkC)[o->unk7] = ((char *)o->unkC)[o->unk6];
            ((char *)o->unkC)[o->unk6] = t;
            o->unk7 = -1;
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0);
            return 0;
        }
    } else if (k & 0x2000) {
        if (o->unk7 == -1) {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
            return 3;
        }
        o->unk7 = -1;
        func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
    } else {
        o->unk6 = func_09A7BE60_lobby_task(D_09B22D70_lobby_task, o->unk6, o->unk4);
    }
    return 2;
}
