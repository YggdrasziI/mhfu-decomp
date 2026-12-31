/* unit_09A8F068: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8F068_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_village.h"
#include "unk_lobby.h"
#include "unk_net.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk09CFBC28 *D_09CFBC28_game_sub;
extern Unk09A0B544 *D_09A0B544;

extern u16 func_0884FB6C(Unk089CC438 *);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern void func_09C2B730(Unk09CFBC28 *, u8, char *, u8);
extern s32 func_09A7BE60_lobby_task(Unk09B22D70 *, s32, s32);
extern void func_09A8F170_lobby_task(Unk09B22D70_A780 *);

s32 func_09A8F068_lobby_task(Unk09B22D70_A780 *o) {
    u16 pad;
    Unk09B22D70_A780_20 *r;

    pad = func_0884FB6C(D_089CC438);
    func_09A8F170_lobby_task(o);
    if (pad & 0x4000) {
        r = &o->unk20[o->unk2];
        if (r->unk13 == 0) {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 7);
            return 2;
        }
        if (r->unk6 >= r->unk7) {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 7);
            return 2;
        }
        o->unk4 = r->unk0;
        func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0);
        return 0;
    }
    if (pad & 0x2000) {
        func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
        return 3;
    }
    o->unk2 = func_09A7BE60_lobby_task(D_09B22D70_lobby_task, o->unk2, 4);
    return 2;
}
