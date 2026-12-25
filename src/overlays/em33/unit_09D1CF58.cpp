/* func_09D1CF58_em33 (em33.ovl, ULES01213)
 *
 * State step on the byte at +0x1D5 (meaning is a hypothesis); field names
 * are raw offsets.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_09ABAEF0(UnkObj_A *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09AC8DE0(UnkObj_A *, char *);
extern void func_08865E40(UnkObj_A *);
extern void func_09D1E330_em33(Unk09AC46B0 *);
void func_09D1CF58_em33(Unk089BB894 *p, s16 arg1);
}

void func_09D1CF58_em33(Unk089BB894 *p, s16 arg1) {
    Unk089BB894_790 *q = &p->unk790;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        func_09AC5228((UnkObj_A *)p, 0x3E, 0, 0);
        switch (arg1) {
        case 1:
            ((char *)p)[0x4B6] = 0;
        }
        func_08865E40((UnkObj_A *)p);
        *(s32 *)&p->unk240 = 0;
        *(s32 *)&p->unk244 = 0x41880000;
        *(s32 *)&p->unk248 = 0xC1A00000;
        *(s32 *)&p->unk254 = 0xC01851EC;
        *(s32 *)&p->unk258 = 0x3DE147AE;
        ((char *)p)[0x280] = 2;
        func_09ABAEF0((UnkObj_A *)p);
        q->unk0 = 0;
        q->unk8 = 0;
        break;
    case 1:
        q->unk4 = p->unk1F4;
        func_09AC8DE0((UnkObj_A *)p, (char *)q);
        if (p->unk248 * p->unk258 >= 0.0f) {
            p->unk258 = 0.0f;
        }
        if (p->unk204 <= p->unk2CC) {
            p->unk1D5 += 1;
            ((char *)p)[0x280] = 0;
            func_09AC5228((UnkObj_A *)p, 0x3F, 0, 0);
            p->unk414 = 0x5A;
        }
        break;
    case 2:
        if (--p->unk414 <= 0) {
            p->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)p, 0x40, 0, 0);
        }
        break;
    case 3:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1E330_em33((Unk09AC46B0 *)(char *)p);
        }
        break;
    }
}
