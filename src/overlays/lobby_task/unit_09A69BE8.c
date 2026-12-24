/* unit_09A69BE8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A69BE8_lobby_task.
 */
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

typedef struct {
    char pad0[4];
    s8 b4;
    char pad5[1];
    s8 b6;
    s8 b7;
    s8 b8;
    char pad9[3];
    s8 order[5];
    u8 b11;
    u8 b12;
    char pad13[1];
    u16 h14;
    u16 h16;
    char pad18[2];
    u16 h1A;
    s8 id[5];
    u8 b21;
    u8 b22;
    char pad23[5];
    struct {
        u16 h0;
        u16 h2;
        u16 h4;
    } ent[1];
} Obj;

extern Unk089CC438 *D_089CC438;
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern u16 func_0884FB6C(Unk089CC438 *);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern s32 func_09A7BE60_lobby_task(Unk09B22D70 *, s32, s32);

s32 func_09A69BE8_lobby_task(Obj *o)
{
    u16 k;
    s8 t;

    k = func_0884FB6C(D_089CC438);
    if (k & 0x4000) {
        if (o->b4 == 1) {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 7);
        } else if (o->b7 == -1) {
            o->b7 = o->b6;
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0);
        } else if (o->b7 == o->b6) {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 7);
        } else {
            t = o->order[o->b7];
            o->order[o->b7] = o->order[o->b6];
            o->order[o->b6] = t;
            o->b7 = -1;
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0);
            return 0;
        }
    } else if (k & 0x2000) {
        if (o->b7 == -1) {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
            return 3;
        }
        o->b7 = -1;
        func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
    } else {
        o->b6 = func_09A7BE60_lobby_task(D_09B22D70_lobby_task, o->b6, o->b4);
    }
    return 2;
}
