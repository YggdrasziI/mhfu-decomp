/* unit_09D1E7E0: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E7E0_em58.
 * State machine on the byte at 0x1D5: start animation 8, wait for a key frame,
 * fall until the height at 0x2CC is reached, then end through vfunc_88.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

/* VObj: placeholder class; the method at vtable offset 0x88 is called. */
#define B(o, k) (*(u8 *)((char *)(o) + (k)))
#define UH(o, k) (*(u16 *)((char *)(o) + (k)))
#define W(o, k) (*(s32 *)((char *)(o) + (k)))

extern "C" {
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern void func_08865E40(Unk09AC46B0 *);
extern void func_08865E94(Unk09AC46B0 *);
extern void func_09ABAEF0(Unk09AC46B0 *);
extern void func_09AC5228(Unk09AC46B0 *, s32, s32, s32);
extern void func_09AD7A08(Unk09AC46B0 *, void *, s32);
void func_09D1E7E0_em58(Unk09AC46B0 *o);
}

void func_09D1E7E0_em58(Unk09AC46B0 *o)
{
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk280 = 2;
        o->unk410 &= ~2;
        func_09ABAEF0(o);
        func_09AC5228(o, 8, 0, 0);
        if (o->unk244 > -50.0f) {
            o->unk244 = -50.0f;
        }
        o->unk250 = 0.0f;
        o->unk254 = -10.0f;
        o->unk258 = 0.0f;
        break;
    case 1:
        if (func_08864408(54.0f, &o->unk80, 0)) {
            o->unk1D5++;
        }
        break;
    case 2:
        func_08865E94(o);
        if (o->unk204 <= o->unk2CC) {
            o->unk1D5++;
            o->unk204 = o->unk2CC;
            o->unk280 = 0;
            func_09AC5228(o, 9, 0, 0);
            func_08865E40(o);
            func_09AD7A08(o, (char *)o + 0x200, 0);
        }
        break;
    case 3:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5++;
            func_08865E40(o);
            o->vfunc_88(0, 2, 4);
        }
        break;
    case 4:
        if (o->unk6DB) {
            o->vfunc_88(0, 2, 4);
        }
        break;
    }
}
