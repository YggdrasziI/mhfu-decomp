/* unit_09ACF3A0: 0x09ACF3A0-0x09ACF500, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACF3A0_game_task.
 */

#include "unk_stage.h"
#include "unk_objects.h"

/* func_09ACF3A0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern Unk09A4F060 *D_09A4F060;

extern u16 func_088C77D8(Unk09A4F060 *, u8);
extern void func_09AC89F0_game_task(Unk09AC46B0 *self, u16 a, u16 b, u8 c);
void func_09ACF3A0_game_task(Unk09AC46B0 *self);
}

void func_09ACF3A0_game_task(Unk09AC46B0 *self) {
    s8 i;

    for (i = 0; i < 2; i++) {
        if (self->unk6E8[i].unk0 != 0) {
            if (--self->unk6E8[i].unk0 <= 0) {
                self->unk6E8[i].unk0 = 0;
                if (self->unk6DB == 0) {
                    return;
                }
                if (self->unk1D4 > 0 && self->unk298 != 4 && self->unk298 != 5 && self->unk6E8[i].unk2 == 0) {
                    self->unk200.x = self->unk6E8[i].unkC[0];
                    self->unk200.y = self->unk6E8[i].unkC[1];
                    self->unk200.z = self->unk6E8[i].unkC[2];
                    self->unk1F0 = self->unk6E8[i].unk18[0];
                    self->unk1F4 = self->unk6E8[i].unk18[1];
                    self->unk1F8 = self->unk6E8[i].unk18[2];
                    self->unk298 = self->unk6E8[i].unk36;
                    self->unk299 = self->unk6E8[i].unk37;
                    self->unk50A = self->unk6E8[i].unk5;
                    self->unk50C = self->unk6E8[i].unk8;
                    self->unk50E = self->unk6E8[i].unk6;
                    self->unk29A = func_088C77D8(D_09A4F060, self->unk6E8[i].unk3E_0);
                    self->unk414 = self->unk6E8[i].unk38;
                    self->unk322 = self->unk6E8[i].unk3A;
                    func_09AC89F0_game_task(self, self->unk298, self->unk299, 0);
                }
            }
        }
    }
}
