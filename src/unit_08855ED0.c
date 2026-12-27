/* unit_08855ED0: 0x08855ED0-0x08855F98 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_game.h"

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;

extern Unk089CC438 *D_089CC438;
extern u8 *func_08857D6C(Unk089CC438 *, s32);
extern void func_08858238(Unk089CC438 *, Unk089CC438_696FC *, s32);

void func_08855ED0(Unk089CC438 *arg0) {
    Unk089CC438_696FC *p;
    s32 i;
    char *e;
    u8 *q;

    for (i = 0, e = (char *)arg0; i < 5; i++, e += 0x70) {
        p = (Unk089CC438_696FC *)(e + 0x699B8);
        p->unk1 = i;
        p->unk2 = 0;
        p->unk3 = 1;
        p->unk6 = i;
        q = func_08857D6C(D_089CC438, i);
        *(s8 *)&p->unk7 = q[0];
        *(s8 *)&p->unkA = ((s8 *)q)[3];
        ((char *)p)[8] = q[1];
        ((char *)p)[0xB] = ((s8 *)q)[4];
        ((char *)p)[9] = q[2];
        ((char *)p)[0xC] = ((s8 *)q)[5];
        p->unk4 = 0;
        p->unk0 = 1;
        func_08858238(arg0, p, 1);
    }
}
