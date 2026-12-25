/* unit_09D1C610: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1C610_em58.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1C610_em58: three-step state machine on +0x1D5. Step 0 starts motion 4
 * and sets the byte at +0x7D8 when the second argument is not 0; step 1 waits
 * for the flag of +0xBC to clear or for +0x204 to exceed +0x5D4, then starts
 * motion 0xB; step 2 waits for the flag to clear and calls func_09D1B788_em58.
 * +0x204 is then kept at or above +0x2CC. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern "C" {
extern void func_09AC5228(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
extern void func_09D1A200_em58(Unk089BEF04 *p, s32 a1);
extern u8 func_09D1A530_em58(Unk089BEF04 *p);
extern void func_09D1B788_em58(Unk09AC46B0 *p);
void func_09D1C610_em58(Unk089BEF04 *p, s32 a1);
}

void func_09D1C610_em58(Unk089BEF04 *p, s32 a1)
{
    Unk089BEF04_790 *sub = &p->unk790;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk280 = 2;
        func_09AC5228((UnkObj_A *)p, 4, 0, 0);
        func_09D1A200_em58(p, 2);
        if (a1 != 0) {
            sub->unk48 = 1;
        }
        break;
    case 1:
        func_09D1A530_em58(p);
        if ((s32) ((p->unk80.unk10[0].unk2C & 1) != 0) == 0 || p->unk204 > p->unk5D4) {
            p->unk1D5++;
            func_09AC5228((UnkObj_A *)p, 0xB, 0, 0);
            func_09D1A200_em58(p, 3);
        }
        break;
    case 2:
        func_09D1A530_em58(p);
        if ((s32) ((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5++;
            func_09D1B788_em58((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
    if (p->unk204 < p->unk2CC) {
        p->unk204 = p->unk2CC;
    }
}
