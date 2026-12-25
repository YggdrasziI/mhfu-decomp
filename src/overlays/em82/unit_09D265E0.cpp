/* unit_09D265E0: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D265E0_em82.
 * Same code as func_09D26010_em20 (src/overlays/em20/unit_09D26010.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D265E0_em82 (em20.ovl, ULES01213)
 *
 * State step on the byte at +0x1D5 (meaning is a hypothesis); field names
 * are raw offsets.
 */
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_09ABAEF0(UnkObj_A *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09AC8DE0(UnkObj_A *, char *);
extern void func_08865E40(UnkObj_A *);
extern void func_09D27558_em82(Unk09AC46B0 *);
void func_09D265E0_em82(Unk089BB5A0 *p);
}

void func_09D265E0_em82(Unk089BB5A0 *p) {
    Unk089BB5A0_790 *q = &p->unk790;

    ((char *)p)[0x4B6] = 2;
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        ((char *)p)[0x280] = 2;
        p->unk410 &= ~2;
        func_09ABAEF0((UnkObj_A *)p);
        func_09AC5228((UnkObj_A *)p, 0x4D, 0, 0);
        if (p->unk244 > -50.0f) {
            p->unk244 = -50.0f;
        }
        *(s32 *)&p->unk250 = 0;
        *(s32 *)&p->unk254 = 0xC1200000;
        *(s32 *)&p->unk258 = 0;
        q->unk10 = 0;
        q->unk18 = 0;
        break;
    case 1:
        q->unk14 = p->unk1F4;
        func_09AC8DE0((UnkObj_A *)p, (char *)&q->unk10);
        if (p->unk204 <= p->unk2CC) {
            p->unk1D5 += 1;
            p->unk204 = p->unk2CC;
            ((char *)p)[0x280] = 0;
            func_09AC5228((UnkObj_A *)p, 0x4E, 0, 0);
            func_08865E40((UnkObj_A *)p);
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)p, 0x47, 0, 0);
        }
        break;
    case 3:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D27558_em82((Unk09AC46B0 *)(UnkObj_A *)p);
            func_08865E40((UnkObj_A *)p);
        }
        break;
    }
}
