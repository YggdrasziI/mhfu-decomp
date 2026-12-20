/* unit_09A91E88: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A91E88_lobby_task.
 */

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

typedef struct Game {
    char pad0[0x6A238];
    Block block;  /* 0x6A238 */
} Game;

extern char *D_08A62C50;
extern s32 D_09A4F0C4;
extern Game *D_089CC438;

extern char *func_088DCEBC(s32, s32);
extern u16 func_0885ACA8(char *, u16, s16);
extern void func_088D893C(char *);
extern s16 func_0885B9E0(char *, u16, s16);
extern void func_09A92CF8_lobby_task(Menu *, u16, u16, u16);

void func_09A91E88_lobby_task(Menu *o) {
    char *pl = func_088DCEBC(D_09A4F0C4, *(u8 *)((char *)D_089CC438 + 0x28));
    u16 id = o->ent[o->cursor].id;
    u8 slot = o->slot;
    s32 i;
    u16 bag;
    u16 box;

    D_089CC438->block.rec[slot].id = id;
    for (i = 0; i < 12; i++) {
        D_089CC438->block.rec[slot].ids[i] = 0;
        D_089CC438->block.rec[slot].vals[i] = 0;
    }
    if (o->ent[o->cursor].bag > 0) {
        func_0885ACA8(D_08A62C50, id, -1);
        func_088D893C(pl);
        bag = 1;
        box = 0;
    } else {
        func_0885B9E0(D_08A62C50, id, 1);
        bag = 0;
        box = 1;
    }
    func_09A92CF8_lobby_task(o, id, bag, box);
}
