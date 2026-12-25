/* unit_09A92D50: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A92D50_lobby_task.
 */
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

typedef struct Block {
    u8 last;      /* 0x00 */
    char pad1[0xAF];
    Unk089CC438_6A2E8 rec[3];   /* 0xB0 */
} Block;

extern Unk089CC438 *D_089CC438;
extern Unk08A62C50 *D_08A62C50;
extern Unk09A4F0C4 *D_09A4F0C4;

extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u16 func_0885ACA8(Unk08A62C50 *, u16, s16);
extern void func_088D893C(char *);
extern u16 func_08853ABC(Unk089CC438 *, u16, u16, u16);
extern void func_09A92C80_lobby_task(Menu *);

void func_09A92D50_lobby_task(Menu *o) {
    UnkObj_A *pl = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    Unk089CC438_6A2E8 *r;
    s32 i;

    for (i = 0; i < o->usedCount; i++) {
        if (o->used[i].id != 0) {
            if (o->used[i].bag != 0) {
                func_0885ACA8(D_08A62C50, o->used[i].id, o->used[i].bag);
                func_088D893C((char *)pl);
            }
            if (o->used[i].box != 0) {
                func_08853ABC(D_089CC438, o->used[i].id, o->used[i].box, 0xFFFF);
            }
        }
    }
    r = (Unk089CC438_6A2E8 *)D_089CC438->unk4A0.unk69D98.unkB0;
    r[0].unk0 = o->oldId[0];
    r[0].unk2 = o->oldNum[0];
    r[1].unk0 = o->oldId[1];
    r[1].unk2 = o->oldNum[1];
    r[2].unk0 = o->oldId[2];
    r[2].unk2 = o->oldNum[2];
    func_09A92C80_lobby_task(o);
}
