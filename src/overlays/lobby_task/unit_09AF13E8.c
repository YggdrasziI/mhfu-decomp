/* unit_09AF13E8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF13E8_lobby_task.
 */
#include "unk_game.h"

/* Fills the five lines with the records the player holds. */

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;


/* One line of the list: price, state (0 can be taken, 1 locked, 2 empty), record. */
typedef struct {
    /* 0x00 */ s32 price;
    /* 0x04 */ s32 state;
    /* 0x08 */ Unk089CC438_696FC rec;
} Entry;

typedef struct {
    /* 0x00 */ u8 last;
    /* 0x01 */ u8 unk1;
    /* 0x02 */ s8 step;
    /* 0x03 */ u8 kind;
    /* 0x04 */ s8 count;
    /* 0x05 */ s8 mode;
    /* 0x06 */ s8 cur;
    /* 0x07 */ u8 lines;
    /* 0x08 */ s8 yesno;
    /* 0x09 */ u8 unk9;
    /* 0x0A */ u8 limit;
    /* 0x0B */ s8 page;
    /* 0x0C */ s16 timer;
    /* 0x0E */ s16 flags;
    /* 0x10 */ char *text;
    /* 0x14 */ Entry ent[5];
    /* 0x26C */ s8 name[16];
} Menu;

typedef struct {
    /* 0x00000 */ u8 unk0[0x694A8];
    /* 0x694A8 */ Unk089CC438_696FC special;
    /* 0x69518 */ Unk089CC438_696FC offer[5];
} Save;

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

void func_09AF13E8_lobby_task(Menu *m) {
    s32 i;

    memset(m->ent, 0, 0x258);
    for (i = 0; i < 5; i++) {
        Unk089CC438_696FC *r = &D_089CC438->unk4A0.unk69254.unk8[i];
        Entry *e = &m->ent[i];

        /* volatile: the original reads the byte again in the copy. */
        if (*(volatile s8 *)&r->unk0 != 0) {
            rec_copy(&e->rec, r);
            e->state = 0;
        } else {
            e->state = 2;
        }
    }
    for (; i < 5; i++) {
        m->ent[i].state = 2;
    }
}
