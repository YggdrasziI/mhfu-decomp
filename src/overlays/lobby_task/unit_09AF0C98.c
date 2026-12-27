/* unit_09AF0C98: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF0C98_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_game.h"

/* Takes a record out of the offer and moves the next ones up. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;


/* One line of the list: price, state (0 can be taken, 1 locked, 2 empty), record. */
extern Unk089CC438 *D_089CC438;
extern void memset(void *, s32, s32);

static inline void rec_copy(Unk089CC438_696FC *d, Unk089CC438_696FC *s) {
    d->unk0 = s->unk0;
    d->unk1 = s->unk1;
    d->unk2 = s->unk2;
    d->unk3 = s->unk3;
    d->unk4 = s->unk4;
    d->unk6 = s->unk6;
    d->unk7 = s->unk7;
    d->unkA = s->unkA;
    d->unkD = s->unkD;
    d->unkE = s->unkE;
    d->unkF = s->unkF;
    d->unk10 = s->unk10;
    d->unk12 = s->unk12;
    d->unk16 = s->unk16;
    d->unk18 = s->unk18;
    d->unk1C = s->unk1C;
    d->unk20 = s->unk20;
    d->unk22 = s->unk22;
    d->unk24 = s->unk24;
    d->unk25 = s->unk25;
    d->unk26 = s->unk26;
    d->unk28 = s->unk28;
    d->unk29 = s->unk29;
    d->unk2A = s->unk2A;
    d->unk2C = s->unk2C;
    d->unk30 = s->unk30;
    d->unk34 = s->unk34;
    d->unk3C = s->unk3C;
    d->unk44 = s->unk44;
    d->unk47 = s->unk47;
    d->unk4A = s->unk4A;
    d->unk4B = s->unk4B;
    d->unk4C = s->unk4C;
    d->unk4D = s->unk4D;
    d->unk4E = s->unk4E;
    d->unk60 = s->unk60;
}

void func_09AF0C98_lobby_task(Unk09B22D70_D80C *m, s8 idx, s32 kind) {
    Unk089CC438_4A0 *save = &D_089CC438->unk4A0;
    s32 i;

    if (kind != 0) {
        memset(&save->unk694A8, 0, 0x70);
        return;
    }
    memset(&save->unk69518[idx], 0, 0x70);
    for (i = idx; i < 4; i++) {
        Unk089CC438_696FC *d = &save->unk69518[i];
        Unk089CC438_696FC *s = &save->unk69518[i + 1];

        rec_copy(d, s);
        memset(s, 0, 0x70);
    }
}
