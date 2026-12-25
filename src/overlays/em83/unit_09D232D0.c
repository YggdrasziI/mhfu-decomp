/* em83 overlay, 0x09D232D0-0x09D233BC.
 * Bounds (hypothesis): one function, func_09D232D0_em83.
 *
 * State machine on the byte at +0x1D5. State 0 clears bit 1 of +0x410 and
 * starts entry 0x3C; state 1 calls func_09D1E850_em83 once bit 0 of the
 * current entry (index at +0x1D7) is clear, and until then restarts 1 for each
 * of the entries 1 and 2 whose bit 0 is clear. */
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;

typedef struct Entry {
    u16 flags;
    char pad02[0x3E];
} Entry;

extern void func_09ABAEF0(UnkObj_A *o);
extern void func_09AC5228(UnkObj_A *o, s32 a, s32 b, s32 c);
extern void func_09D1E850_em83(Unk09AC46B0 *o, s32 a);

static inline u8 entry_on(Unk09AC46B0 *o, s32 i) {
    return (((Entry *)&o->unk80.unk10[0].unk2C)[i].flags & 1) != 0;
}

void func_09D232D0_em83(Unk09AC46B0 *o) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk410 &= ~2;
        func_09ABAEF0((UnkObj_A *)o);
        func_09AC5228((UnkObj_A *)o, 0x3C, 0, 0);
        break;
    case 1:
        if (!entry_on(o, o->unk1D7)) {
            o->unk1D5++;
            func_09D1E850_em83((Unk09AC46B0 *)(UnkObj_A *)o, 0);
        } else {
            if (!entry_on(o, 1)) {
                func_09AC5228((UnkObj_A *)o, 1, 0, 0);
            }
            if (!entry_on(o, 2)) {
                func_09AC5228((UnkObj_A *)o, 1, 0, 0);
            }
        }
        break;
    }
}
