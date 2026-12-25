/* unit_09AA77F0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA77F0_lobby_task.
 */
#include "unk_shop.h"
#include "unk_empty.h"
#include "unk_game.h"
#pragma optimize_for_size off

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

extern void *memset(void *, int, unsigned int);
extern char *func_08851528(Unk089CC438 *, u16);
extern u8 func_09A800E0_lobby_task(Unk09B23698 *, u32);
extern s32 func_0885C3DC(Unk08A62C50 *, u16);

void func_09AA77F0_lobby_task(Unk09B23698 *o) {
    Unk09B23698_6C *e;
    s32 i;
    s32 n;
    u16 id;
    s32 pages;

    e = o->unk4F3C;
    memset(e, 0, sizeof(o->unk4F3C));
    o->unk10 = o->unk4F3C;
    n = 0;
    for (i = 0; i < 3; i++) {
        id = o->unk52.unk6.unk0[i];
        if (id != 0) {
            e->unk4 = func_08851528(D_089CC438, id);
            e->unk0 = 10;
            e->unkA = 0;
            e->unkC = id;
            e->unk8 = 0;
            e->unkE = i;
            if (func_0885C3DC(D_08A62C50, e->unkC) == 0) {
                e->unk8 = 1;
            } else if (func_09A800E0_lobby_task(o, e->unk0) == 0) {
                e->unk8 = 1;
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
