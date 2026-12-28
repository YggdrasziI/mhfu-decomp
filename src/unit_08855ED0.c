/* unit_08855ED0: 0x08855ED0-0x08855F98 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_game.h"
#include "unk_equip.h"

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;

extern Unk089CC438 *D_089CC438;
extern Unk0899C8C8 *func_08857D6C(Unk089CC438 *, s32);
extern void func_08858238(Unk089CC438 *, Unk089CC438_696FC *, s32);

void func_08855ED0(Unk089CC438 *arg0) {
    Unk089CC438_696FC *p;
    s32 i;
    Unk0899C8C8 *q;

    for (i = 0; i < 5; i++) {
        p = (Unk089CC438_696FC *)&arg0->unk4A0.unk69518[i];
        p->unk1 = i;
        p->unk2 = 0;
        p->unk3 = 1;
        p->unk6 = i;
        q = func_08857D6C(D_089CC438, i);
        p->unk7.unk0[0] = q->unk0[0];
        p->unkA.unk0[0] = q->unk3[0];
        p->unk7.unk0[1] = q->unk0[1];
        p->unkA.unk0[1] = q->unk3[1];
        p->unk7.unk0[2] = q->unk0[2];
        p->unkA.unk0[2] = q->unk3[2];
        p->unk4 = 0;
        p->unk0 = 1;
        func_08858238(arg0, p, 1);
    }
}
