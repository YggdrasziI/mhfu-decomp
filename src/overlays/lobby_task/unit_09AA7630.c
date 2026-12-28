/* unit_09AA7630: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA7630_lobby_task.
 */
#include "unk_shop.h"
#include "unk_empty.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    char pad0[0x548];
    Unk089CC438_4C0 equip[1];
} Game;

extern Unk089CC438 *D_089CC438;
extern Unk08A62C50 *D_08A62C50;
extern Unk08A62C54 *D_08A62C54;

extern void *memset(void *, int, unsigned int);
extern s32 func_0885E748(Unk08A62C54 *, Unk089CC438_4C0 *);
extern s32 func_0885C6F0(Unk08A62C50 *, u16);
extern s32 func_09AA48F8_lobby_task(Unk09B23698 *, u16, s32);
typedef struct {
    char pad0[0x4];
    /* 0x4 */ s32 unk4; /* price */
} Rec0885E834;

extern u8 *func_0885E834(Unk08A62C54 *, u16);
extern char *func_08851528(Unk089CC438 *, u16);
extern s32 func_0885E878(Unk08A62C54 *, Unk089CC438_4C0 *, u16);
extern u8 func_09A800E0_lobby_task(Unk09B23698 *, u32);

void func_09AA7630_lobby_task(Unk09B23698 *o) {
    Unk09B23698_6C *e;
    s32 i;
    s32 n;
    s32 r;
    u8 *p;
    s32 pages;

    e = o->unk4F3C;
    memset(e, 0, sizeof(o->unk4F3C));
    o->unk10 = o->unk4F3C;
    r = func_0885E748(D_08A62C54, &o->unk52);
    n = 0;
    for (i = 1; i < 0x4ED; i++) {
        if ((u8)func_0885C6F0(D_08A62C50, i) == 1 && (u8)func_09AA48F8_lobby_task(o, i, 1) == 1) {
            p = func_0885E834(D_08A62C54, i);
            e->unk4 = func_08851528(D_089CC438, i);
            e->unk0 = ((Rec0885E834 *)p)->unk4;
            e->unkA = 0;
            e->unkC = i;
            e->unk8 = 0;
            e->unkE = 0;
            if ((u8)func_0885E878(D_08A62C54, &o->unk52, i) == 0) {
                e->unk8 = 1;
                e->unkE = 1;
            } else if (r < p[0]) {
                e->unk8 = 1;
                e->unkE = 2;
            } else if (func_09A800E0_lobby_task(o, e->unk0) == 0) {
                e->unk8 = 1;
                e->unkE = 3;
            }
            e++;
            n++;
        }
    }
    o->unk48 = n;
    pages = n / 8;
    if (n % 8 != 0) {
        pages++;
    }
    o->unk34 = pages;
}
