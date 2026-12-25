/* unit_09AD3128: 0x09AD3128-0x09AD3238, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD3128_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern s32 func_09AC9640_game_task(UnkObj_A *self, u8 flag);
void func_09AD3128_game_task(Unk09AC46B0 *self);
}

void func_09AD3128_game_task(Unk09AC46B0 *self) {
    s8 t;
    u8 m;
    u16 h;

    if ((s32)(self->unk6DB != 0) != 0) {
        if (self->unk29A != D_089CC438->unk6AF0E) {
            return;
        }
        t = self->unk576;
        if (t > 0) {
            self->unk576 = --t;
            if (t <= 0) {
                self->unk576 = 0;
            }
            return;
        }
        m = self->unk280;
        if (m == 2 || m == 4) {
            return;
        }
        if ((u32)(self->unk298 - 5) <= 2) {
            return;
        }
        h = self->unk292;
        if (h == 0 || (h & 0x8000)) {
            if (func_09AC9640_game_task(self, 0x80) == 0 && self->unk52D == 0
                && self->unk523 == 0) {
                self->unk638 |= 0x10;
                self->unk4BB |= 0x80;
            }
        }
    }
}
