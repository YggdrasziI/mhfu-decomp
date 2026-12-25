/* unit_09D1D868: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D868_em58.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* em58 0x09D1D868: two-step action on the state byte at +0x1D5. Step 0
 * advances, clears bit 1 of the word at +0x410, sets the byte at +0x280 to 2,
 * calls func_09AC5228(p, 0x1E, 0, 0) and func_09D211D0_em58(p); step 1 calls
 * func_09D212C0_em58(p) and func_09D21470_em58(p, 0), then, once bit 0 of the
 * halfword at +0xBC is clear, advances and calls func_09D1B788_em58(p). */
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1B788_em58(Unk089BEF04 *p);
extern void func_09D211D0_em58(Unk089BEF04 *p);
extern void func_09D212C0_em58(Unk089BEF04 *p);
extern void func_09D21470_em58(Unk089BEF04 *p, s32 a1);
void func_09D1D868_em58(Unk089BEF04 *p);
}

void func_09D1D868_em58(Unk089BEF04 *p) {
    switch (p->unk1D5) {
    case 0:
        (p->unk1D5)++;
        p->unk410 &= ~2;
        p->unk280 = 2;
        func_09AC5228(p, 0x1E, 0, 0);
        func_09D211D0_em58(p);
        break;
    case 1:
        func_09D212C0_em58(p);
        func_09D21470_em58(p, 0);
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            (p->unk1D5)++;
            func_09D1B788_em58(p);
        }
        break;
    }
}
