/* unit_09AA7478: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA7478_lobby_task.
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

extern Unk089CC438 *D_089CC438;
extern Unk08A62C54 *D_08A62C54;

extern void *memset(void *, int, unsigned int);
extern s16 func_08850EC4(Unk089CC438 *);
extern s32 func_08850704(char *, s32);
extern s32 func_0885E748(Unk08A62C54 *, Unk089CC438_4C0 *);
extern s32 func_0885E718(Unk08A62C54 *, Unk089CC438_4C0 *);
extern char *func_0885C968(Unk08A62C54 *, u8, u16);
extern s16 func_08850E58(Unk089CC438 *);

static inline void equip_copy(Unk089CC438_4C0 *d, Unk089CC438_4C0 *s) {
    d->unk0 = s->unk0;
    d->unk1 = s->unk1;
    d->unk2 = s->unk2;
    d->unk4 = s->unk4;
    d->unk6 = s->unk6;
}

void func_09AA7478_lobby_task(Unk09B23698 *o) {
    Unk09B23698_6C *e;
    s32 i;
    s16 n;
    s32 r;
    Unk089CC438_4C0 rec;

    e = o->unk6C;
    n = func_08850EC4(D_089CC438);
    memset(&rec, 0, sizeof(rec));
    memset(e, 0, sizeof(o->unk6C));
    o->unk8 = 0;
    for (i = 0; i < n; e++, i++) {
        equip_copy(&rec, &D_089CC438->unk4A0.unkA8[i]);
        if ((u8)func_08850704((char *)D_089CC438, i) == 1) {
            e->unk8 = 2;
        } else {
            if (o->unk25 == 1) {
                r = func_0885E748(D_08A62C54, &rec);
            } else {
                r = func_0885E718(D_08A62C54, &rec);
            }
            e->unk4 = func_0885C968(D_08A62C54, rec.unk1, rec.unk2);
            e->unk8 = 0;
            e->unk0 = 0;
            e->unkA = rec.unk1;
            e->unkC = rec.unk2;
            e->unkE = r;
            if (r == 0) {
                e->unk8 = 1;
            }
        }
    }
    o->unk48 = n;
    o->unk34 = func_08850E58(D_089CC438);
    o->unk29 = 4;
    o->unk4C |= 4;
    o->unk2A = 1;
    o->unk10 = o->unk6C;
}
