/* unit_09D1E998: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E998_em58.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* em58 overlay, 0x09D1E998: monster state machine on the byte at 0x1D5
 * (descent until a timer or a height limit, then landing), with a clamp of
 * the height at 0x204 to the floor at 0x2CC. */

typedef signed int s32;
typedef unsigned char u8;

extern "C" {
void func_08865E40(UnkObj_A *);
void func_08865E94(UnkObj_A *);
void func_09ABAEF0(UnkObj_A *);
void func_09AC5228(UnkObj_A *, s32, s32, s32);
void func_09D1A200_em58(Unk089BEF04 *p, s32 a1);
u8 func_09D1A530_em58(Unk089BEF04 *p);

void func_09D1E998_em58(Unk089BEF04 *self) {
    switch (self->unk1D5) {
    case 0:
        self->unk1D5++;
        self->unk280 = 2;
        self->unk410 &= ~2;
        func_09ABAEF0(self);
        func_09AC5228(self, 8, 0, 0);
        if (self->unk240.y > -50.0f) {
            self->unk240.y = -50.0f;
        }
        self->unk76C = 1000.0f;
        self->unk250.x = 0.0f;
        self->unk250.y = -10.0f;
        self->unk250.z = 0.0f;
        break;
    case 1:
        func_08865E94(self);
        self->unk76C -= self->unk240.y;
        if (self->unk76C <= 0.0f || self->unk200.y <= self->unk2CC) {
            self->unk1D5++;
            self->unk280 = 0;
            func_09AC5228(self, 10, 0, 0);
            func_08865E40(self);
            func_09D1A200_em58(self, 11);
        }
        break;
    case 2:
        func_09D1A530_em58(self);
        if ((s32)((self->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            self->unk1D5++;
            func_08865E40(self);
            ((Unk09AC46B0 *)self)->vfunc_88(2, 1, 4);
        }
        break;
    case 3:
        if (self->unk6DB != 0) {
            ((Unk09AC46B0 *)self)->vfunc_88(2, 1, 4);
        }
        break;
    }
    if (self->unk200.y < self->unk2CC) {
        self->unk200.y = self->unk2CC;
    }
}
}
