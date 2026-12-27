/* unit_08821924: 0x08821924-0x08821A10 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#pragma opt_unroll_loops off

#include "unk_ui.h"
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;

extern void func_088D897C(Unk088CE05C *);
extern void func_088DAAA0(Unk088CE05C *);
extern u8 func_088DAB94(Unk088CE05C *, s16);

void func_08821924(Unk089CBBEC *arg0, Unk088CE05C *arg1) {
    s32 i;
    Unk089CC438_4C0 *src;
    Unk089CC438_4C0 *dst;
    char *s;
    char *d;

    if (arg0->unk1206 == 1) {
        i = 0;
        s = (char *)arg0;
        d = (char *)arg1;
        for (; i < 5; i++, s += sizeof(Unk089CC438_4C0), d += sizeof(Unk089CC438_4C0)) {
            src = (Unk089CC438_4C0 *)(s + 0x11CA);
            dst = (Unk089CC438_4C0 *)(d + 0x4F4);
            dst->unk0 = src->unk0;
            dst->unk1 = src->unk1;
            dst->unk2 = src->unk2;
            dst->unk4 = src->unk4;
            dst->unk6 = src->unk6;
        }
        dst = &arg1->unk4E8;
        src = (Unk089CC438_4C0 *)((char *)arg0 + 0x11BE);
        dst->unk0 = src->unk0;
        dst->unk1 = src->unk1;
        dst->unk2 = src->unk2;
        dst->unk4 = src->unk4;
        dst->unk6 = src->unk6;
        func_088D897C(arg1);
        func_088DAAA0(arg1);
        arg1->unk5F2 = func_088DAB94(arg1, arg1->unk60C);
        arg0->unk1206 = 0;
    }
}
