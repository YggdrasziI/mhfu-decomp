/* unit_09A92118: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A92118_lobby_task.
 */
#include "unk_empty.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_game.h"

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

typedef struct Menu {
    s8 step;      /* 0x00 */
    s8 mode;      /* 0x01 */
    s8 slot;      /* 0x02 */
    s8 cursor;    /* 0x03 */
    s16 timer;    /* 0x04 */
    Used used[9]; /* 0x06 */
    u16 oldId[3]; /* 0x3C */
    u16 oldNum[3]; /* 0x42 */
    s8 usedCount; /* 0x48 */
    s32 count;    /* 0x4C */
    Entry ent[16]; /* 0x50 */
} Menu;

extern Unk08A62C50 *D_08A62C50;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk089CC438 *D_089CC438;

extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_09A92408_lobby_task(Menu *, s32);
extern u16 func_0885ACA8(Unk08A62C50 *, u16, s16);
extern void func_088D893C(char *);
extern s16 func_0885B9E0(Unk08A62C50 *, u16, s16);
extern void func_09A92CF8_lobby_task(Menu *, u16, u16, u16);

void func_09A92118_lobby_task(Menu *o) {
    u8 slot;
    UnkObj_A *pl;
    u16 id;
    u16 fromBag;
    u16 fromBox;
    s16 n;
    s32 bag;
    u8 i;

    pl = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    slot = o->slot;
    id = o->ent[o->cursor].id;

    switch (id) {
    case 0x43:
        D_089CC438->unk4A0.unk69D98.unkB0[slot].unk2 += 2;
        if (D_089CC438->unk4A0.unk69D98.unkB0[slot].unk2 > 2) {
            D_089CC438->unk4A0.unk69D98.unkB0[slot].unk2 = 2;
        }
        func_09A92408_lobby_task(o, o->slot);
        n = 1;
        break;
    case 0x44:
        for (i = 0; i < 3; i++) {
            D_089CC438->unk4A0.unk69D98.unkB0[i].unk2 += 2;
            if (D_089CC438->unk4A0.unk69D98.unkB0[i].unk2 > 2) {
                D_089CC438->unk4A0.unk69D98.unkB0[i].unk2 = 2;
            }
        }
        func_09A92408_lobby_task(o, 3);
        func_09A92408_lobby_task(o, 4);
        n = 1;
        break;
    case 0x89:
        D_089CC438->unk4A0.unk69D98.unkB0[slot].unk2 += 1;
        if (D_089CC438->unk4A0.unk69D98.unkB0[slot].unk2 > 2) {
            D_089CC438->unk4A0.unk69D98.unkB0[slot].unk2 = 2;
        }
        func_09A92408_lobby_task(o, o->slot);
        n = 5;
        break;
    default:
        return;
    }
    bag = o->ent[o->cursor].bag;
    fromBag = 0;
    fromBox = 0;
    if (bag > 0) {
        if (bag < n) {
            n -= (s16)bag;
        } else {
            bag = n;
            n = 0;
        }
        func_0885ACA8(D_08A62C50, id, -bag);
        func_088D893C((char *)pl);
        fromBag = bag;
    }
    if (n > 0) {
        func_0885B9E0(D_08A62C50, id, n);
        fromBox = n;
    }
    func_09A92CF8_lobby_task(o, id, fromBag, fromBox);
}
