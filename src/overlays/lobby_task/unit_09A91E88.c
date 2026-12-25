/* unit_09A91E88: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A91E88_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_empty.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Entry {
    u16 id;
    u16 bag;      /* count held in the bag */
    u16 unk4;
} Entry;

typedef struct Used {
    u16 id;
    u16 bag;
    u16 box;
} Used;

extern Unk08A62C50 *D_08A62C50;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk089CC438 *D_089CC438;

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u16 func_0885ACA8(Unk08A62C50 *, u16, s16);
extern void func_088D893C(char *);
extern s16 func_0885B9E0(Unk08A62C50 *, u16, s16);
extern void func_09A92CF8_lobby_task(Unk09B22D70_12BB0 *, u16, u16, u16);

void func_09A91E88_lobby_task(Unk09B22D70_12BB0 *o) {
    Unk088CE05C *pl = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    u16 id = ((Entry *)&o->unk50)[o->unk3].id;
    u8 slot = o->unk2;
    s32 i;
    u16 bag;
    u16 box;

    D_089CC438->unk4A0.unk69D98.unkB0[slot].unk0 = id;
    for (i = 0; i < 12; i++) {
        D_089CC438->unk4A0.unk69D98.unkB0[slot].unk4[i] = 0;
        D_089CC438->unk4A0.unk69D98.unkB0[slot].unk1C[i] = 0;
    }
    if (((Entry *)&o->unk50)[o->unk3].bag > 0) {
        func_0885ACA8(D_08A62C50, id, -1);
        func_088D893C((char *)pl);
        bag = 1;
        box = 0;
    } else {
        func_0885B9E0(D_08A62C50, id, 1);
        bag = 0;
        box = 1;
    }
    func_09A92CF8_lobby_task(o, id, bag, box);
}
