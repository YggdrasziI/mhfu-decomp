/* unit_09A69730: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A69730_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_village.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern void func_09C267D0(char *, Unk089CC438_696FC *);
extern s32 func_09C26678(Unk09CFBBC8 *);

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

s32 func_09A69730_lobby_task(Unk09B22D70_DA88 *self, Unk089CC438_696FC *src, u8 slot) {
    if (slot >= 13) {
        return 0;
    }
    rec_copy(&D_089CC438->unk4A0.unk6974C[slot], src);
    if (slot < 3) {
        D_089CC438->unk4A0.unk6974C[slot].unk0 = 8;
    } else {
        D_089CC438->unk4A0.unk6974C[slot].unk0 = 4;
    }
    D_089CC438->unk4A0.unk6974C[slot].unk10 = 0;
    D_089CC438->unk4A0.unk69CFD[slot] = 0;
    func_09C267D0((char *)self, src);
    func_09C26678((Unk09CFBBC8 *)(char *)self);
    return 1;
}
