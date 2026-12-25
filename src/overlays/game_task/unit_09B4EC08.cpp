/* unit_09B4EC08: 0x09B4EC08-0x09B4ECC0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B4EC08_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z;
} Vec;

extern "C" {
extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);
extern void func_09B4E4C8_game_task(Unk09AC46B0 *, u8);
extern void func_09B4E768_game_task(Unk09AC46B0 *);
void func_09B4EC08_game_task(Unk089BCD40 *p);
}

void func_09B4EC08_game_task(Unk089BCD40 *p) {
    p->unk790.unk3A = 1;
    switch (p->unk1D5) {
    case 0:
        p->unk280 = 2;
        p->unk1D5 += 1;
        p->unk414 = ((p->unk322 & 3) + 1) * 30;
        break;
    case 1:
        func_09B4E4C8_game_task(p, 0);
        p->unk1F4 = func_09AC8AF0_game_task((UnkObj_A *)p, (Vec *)&p->unk200, (Vec *)&p->unk5D0);
        if (--p->unk414 <= 0) {
            p->unk1D5 += 1;
            func_09B4E768_game_task((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
