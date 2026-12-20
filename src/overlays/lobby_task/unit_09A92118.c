/* unit_09A92118: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A92118_lobby_task.
 */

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
extern void func_09A92408_lobby_task(Menu *, s32);
extern u16 func_0885ACA8(char *, u16, s16);
extern void func_088D893C(char *);
extern s16 func_0885B9E0(char *, u16, s16);
extern void func_09A92CF8_lobby_task(Menu *, u16, u16, u16);

void func_09A92118_lobby_task(Menu *o) {
    u8 slot;
    char *pl;
    u16 id;
    u16 fromBag;
    u16 fromBox;
    s16 n;
    s32 bag;
    u8 i;

    pl = func_088DCEBC(D_09A4F0C4, *(u8 *)((char *)D_089CC438 + 0x28));
    slot = o->slot;
    id = o->ent[o->cursor].id;

    switch (id) {
    case 0x43:
        D_089CC438->block.rec[slot].num += 2;
        if (D_089CC438->block.rec[slot].num > 2) {
            D_089CC438->block.rec[slot].num = 2;
        }
        func_09A92408_lobby_task(o, o->slot);
        n = 1;
        break;
    case 0x44:
        for (i = 0; i < 3; i++) {
            D_089CC438->block.rec[i].num += 2;
            if (D_089CC438->block.rec[i].num > 2) {
                D_089CC438->block.rec[i].num = 2;
            }
        }
        func_09A92408_lobby_task(o, 3);
        func_09A92408_lobby_task(o, 4);
        n = 1;
        break;
    case 0x89:
        D_089CC438->block.rec[slot].num += 1;
        if (D_089CC438->block.rec[slot].num > 2) {
            D_089CC438->block.rec[slot].num = 2;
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
        func_088D893C(pl);
        fromBag = bag;
    }
    if (n > 0) {
        func_0885B9E0(D_08A62C50, id, n);
        fromBox = n;
    }
    func_09A92CF8_lobby_task(o, id, fromBag, fromBox);
}
