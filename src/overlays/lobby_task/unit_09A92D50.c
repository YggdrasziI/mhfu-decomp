/* unit_09A92D50: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A92D50_lobby_task.
 */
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

typedef struct Rec {
    u16 id;       /* 0x00 */
    u16 num;      /* 0x02 */
    u16 ids[12];  /* 0x04 */
    u8 vals[12];  /* 0x1C */
} Rec; /* 0x28 */

typedef struct Block {
    u8 last;      /* 0x00 */
    char pad1[0xAF];
    Rec rec[3];   /* 0xB0 */
} Block;

extern Unk089CC438 *D_089CC438;
extern char *D_08A62C50;
extern s32 D_09A4F0C4;

extern char *func_088DCEBC(s32, s32);
extern u16 func_0885ACA8(char *, u16, s16);
extern void func_088D893C(char *);
extern u16 func_08853ABC(char *, u16, u16, u16);
extern void func_09A92C80_lobby_task(Menu *);

void func_09A92D50_lobby_task(Menu *o) {
    char *pl = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    Rec *r;
    s32 i;

    for (i = 0; i < o->usedCount; i++) {
        if (o->used[i].id != 0) {
            if (o->used[i].bag != 0) {
                func_0885ACA8(D_08A62C50, o->used[i].id, o->used[i].bag);
                func_088D893C(pl);
            }
            if (o->used[i].box != 0) {
                func_08853ABC((char *)D_089CC438, o->used[i].id, o->used[i].box, 0xFFFF);
            }
        }
    }
    r = (Rec *)((char *)D_089CC438 + 0x6A2E8);
    r[0].id = o->oldId[0];
    r[0].num = o->oldNum[0];
    r[1].id = o->oldId[1];
    r[1].num = o->oldNum[1];
    r[2].id = o->oldId[2];
    r[2].num = o->oldNum[2];
    func_09A92C80_lobby_task(o);
}
