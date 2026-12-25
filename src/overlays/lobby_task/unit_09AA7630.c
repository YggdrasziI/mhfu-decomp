/* unit_09AA7630: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA7630_lobby_task.
 */
#include "unk_empty.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    s16 slot0;
    s16 slot1;
    s16 slot2;
} Slots;

typedef struct {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u16 unk4;
    Slots slots;
} Equip; /* 0xC */

typedef struct {
    char pad0[0x548];
    Equip equip[1];
} Game;

typedef struct {
    s32 price;  /* 0x00 */
    char *name; /* 0x04 */
    s16 state;  /* 0x08 */
    u16 unkA;   /* 0x0A */
    u16 id;     /* 0x0C */
    u16 unkE;   /* 0x0E */
} Entry; /* 0x10 */

typedef struct {
    s32 unk0;
    char pad4[4];
    char *text;  /* 0x08 */
    char padC[4];
    Entry *list; /* 0x10 */
    char pad14[8];
    s32 equip;   /* 0x1C */
    char pad20[2];
    s8 unk22;
    char pad23[2];
    s8 mode;     /* 0x25 */
    char pad26[3];
    s8 unk29;
    s8 unk2A;
    char pad2B[7];
    s16 unk32;
    s16 unk34;
    s16 unk36;
    s16 unk38;
    s16 unk3A;
    s16 unk3C;
    char pad3E[2];
    s32 cur;     /* 0x40 */
    s32 unk44;
    s32 count;   /* 0x48 */
    s32 flags;   /* 0x4C */
    char pad50[2];
    Equip unk52;
    Equip unk5E;
    char pad6A[2];
    Entry ent[0x4ED];  /* 0x6C */
    Entry ent2[0x4ED]; /* 0x4F3C */
} Menu;

extern Unk089CC438 *D_089CC438;
extern Unk08A62C50 *D_08A62C50;
extern Unk08A62C54 *D_08A62C54;

extern void *memset(void *, int, unsigned int);
extern s32 func_0885E748(Unk08A62C54 *, Equip *);
extern s32 func_0885C6F0(Unk08A62C50 *, u16);
extern s32 func_09AA48F8_lobby_task(Menu *, u16, s32);
extern u8 *func_0885E834(Unk08A62C54 *, u16);
extern char *func_08851528(Unk089CC438 *, u16);
extern s32 func_0885E878(Unk08A62C54 *, Equip *, u16);
extern u8 func_09A800E0_lobby_task(Menu *, u32);

void func_09AA7630_lobby_task(Menu *o) {
    Entry *e;
    s32 i;
    s32 n;
    s32 r;
    u8 *p;
    s32 pages;

    e = o->ent2;
    memset(e, 0, sizeof(o->ent2));
    o->list = o->ent2;
    r = func_0885E748(D_08A62C54, &o->unk52);
    n = 0;
    for (i = 1; i < 0x4ED; i++) {
        if ((u8)func_0885C6F0(D_08A62C50, i) == 1 && (u8)func_09AA48F8_lobby_task(o, i, 1) == 1) {
            p = func_0885E834(D_08A62C54, i);
            e->name = func_08851528(D_089CC438, i);
            e->price = *(s32 *)(p + 4);
            e->unkA = 0;
            e->id = i;
            e->state = 0;
            e->unkE = 0;
            if ((u8)func_0885E878(D_08A62C54, &o->unk52, i) == 0) {
                e->state = 1;
                e->unkE = 1;
            } else if (r < p[0]) {
                e->state = 1;
                e->unkE = 2;
            } else if (func_09A800E0_lobby_task(o, e->price) == 0) {
                e->state = 1;
                e->unkE = 3;
            }
            e++;
            n++;
        }
    }
    o->count = n;
    pages = n / 8;
    if (n % 8 != 0) {
        pages++;
    }
    o->unk34 = pages;
}
