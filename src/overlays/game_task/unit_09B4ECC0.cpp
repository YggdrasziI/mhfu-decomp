/* unit_09B4ECC0: 0x09B4ECC0-0x09B4EE60, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B4ECC0_game_task.
 * Four-step state machine on the byte at +0x1D5 (timer at +0x414, speeds at
 * +0x244..+0x258; names are hypotheses). Built for speed (float constants as
 * lui/ori).
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern "C" {
extern char D_09BF54C0_game_task[];

extern void func_08865E40(UnkObj_A *);
extern void func_09B4E4C8_game_task(Unk09AC46B0 *o, u8 k);
extern void func_09B4E3C8_game_task(Unk09AC46B0 *o, void *lim);
extern void func_09B4E768_game_task(Unk09AC46B0 *o);
extern s16 func_09B4E2F0_game_task(Unk09AC46B0 *o);
void func_09B4ECC0_game_task(Unk089BCD40 *o);
}

static inline f32 vfabs(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vabs.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

/* func_09B4ECC0_game_task (game_task.ovl, ULES01213) */
void func_09B4ECC0_game_task(Unk089BCD40 *o) {
    o->unk790.unk3A = 1;
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        if (o->unk280 == 0) {
            func_08865E40((UnkObj_A *)o);
            o->unk414 = 10;
            break;
        }
        o->unk414 = 0;
    case 1:
        if (--o->unk414 <= 0) {
            o->unk1D5 += 1;
            o->unk280 = 2;
            o->unk414 = (o->unk322 & 3) * 8 + 30;
            o->unk254 = 0.777f;
            o->unk258 = 0.55f;
        }
        break;
    case 2:
        func_09B4E4C8_game_task(o, 0);
        func_09B4E3C8_game_task(o, D_09BF54C0_game_task);
        if (--o->unk414 > 0) {
            break;
        }
        o->unk1D5 += 1;
        o->unk258 = 0.0f;
        o->unk254 = 0.0f;
    case 3:
        o->unk244 *= 0.876f;
        o->unk248 *= 0.876f;
        if (vfabs(o->unk244) < 0.05f) {
            o->unk1D5 += 1;
            o->unk248 = 0.0f;
            o->unk244 = 0.0f;
            func_09B4E768_game_task((Unk09AC46B0 *)(UnkObj_A *)o);
            return;
        }
        break;
    }
    func_09B4E2F0_game_task(o);
}
