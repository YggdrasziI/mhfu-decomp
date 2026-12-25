/* unit_09D1DB28: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1DB28_em58.
 */
#include "unk_camera.h"
#include "unk_quest.h"
#include "unk_game.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* em58 0x09D1DB28: three-step action on the state byte at +0x1D5. Step 0
 * advances, clears bit 1 of the word at +0x410, sets the byte at +0x280 to 2,
 * calls func_09AC5228(p, 0x24, 0, 0), sets the timer at +0x414 to 450 and calls
 * func_09D211D0_em58(p). Step 1 calls func_09D212C0_em58(p); when
 * func_08864348(p + 0x80, 0, 170.0f) is non-zero, kind 0 calls
 * func_08813024(D_089CBBE4, 2, p, 2) and kind 1 counts the byte at +0x791 up to
 * 10 (if the byte at +0x6DB is set), copies it to D_089CC438 + 0x38F and calls
 * func_09D20FE8_em58(p); at the end of the timer it advances and calls
 * func_09AC5228(p, 0x25, 0, 0). Step 2 waits for bit 0 of the halfword at +0xBC
 * to clear, then advances and calls func_09D1B788_em58(p). */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;

extern "C" {
extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CC438 *D_089CC438;
extern Unk08A62C7C *D_08A62C7C;

extern void func_08813024(Unk089CBBE4 *, s32, UnkObj_A *, s8);
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern void func_08869564(Unk08A62C7C *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1B788_em58(Unk09AC46B0 *p);
extern void func_09D20FE8_em58(Unk09AC46B0 *p);
extern void func_09D211D0_em58(Unk089BEF04 *p);
extern void func_09D212C0_em58(Unk089BEF04 *p);
void func_09D1DB28_em58(Unk089BEF04 *p, s32 kind);
}

void func_09D1DB28_em58(Unk089BEF04 *p, s32 kind) {
    Unk089BEF04_790 *q = &p->unk790;

    switch (p->unk1D5) {
    case 0:
        (p->unk1D5)++;
        p->unk410 &= ~2;
        p->unk280 = 2;
        func_09AC5228((UnkObj_A *)p, 0x24, 0, 0);
        p->unk414 = 450;
        func_09D211D0_em58(p);
        break;
    case 1:
        func_09D212C0_em58(p);
        if (func_08864348(&p->unk80, 0, 170.0f)) {
            if (kind == 0) {
                func_08813024(D_089CBBE4, 2, (UnkObj_A *)p, 2);
            } else if (kind == 1) {
                if (p->unk6DB != 0 && q->unk1 < 10) {
                    (q->unk1)++;
                    if (q->unk1 >= 10) {
                        func_08869564(D_08A62C7C);
                    }
                    D_089CC438->unk38F = q->unk1;
                }
                func_09D20FE8_em58(p);
            }
        }
        if (--p->unk414 <= 0) {
            (p->unk1D5)++;
            func_09AC5228((UnkObj_A *)p, 0x25, 0, 0);
        }
        break;
    case 2:
        func_09D212C0_em58(p);
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            (p->unk1D5)++;
            func_09D1B788_em58((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
