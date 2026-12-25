/* unit_09D1F568: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F568_em54.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

/* Placeholder class; field names are their offsets. */
extern "C" {

void func_09AD7CC0(Unk09AC46B0 *o, u16 bit);
void func_09ACF5C8(Unk09AC46B0 *o);
void func_09ACC3A0(Unk09AC46B0 *o);
void func_09ACC480(Unk09AC46B0 *o);
void func_09ACF510(Unk09AC46B0 *o, s32 a);
void func_09ACF570(Unk09AC46B0 *o, s32 a);
void func_09ACF548(Unk09AC46B0 *o, s32 a);
void func_09AD4F08(Unk09AC46B0 *o);
void func_09AD4F18(Unk09AC46B0 *o);
void func_09ACC7B8(Unk09AC46B0 *o);
void func_09ACF688(Unk09AC46B0 *o);
void func_09ACC558(Unk09AC46B0 *o);
void func_09AD8780(Unk09AC46B0 *o, s32 a);
void func_09ACC640(Unk09AC46B0 *o);
void func_09ACC930(Unk09AC46B0 *o);
void func_09D1F3B8_em54(Unk09AC46B0 *o, s32 on);
void func_09AC8690(Unk09AC46B0 *o, s32 a1, s32 a2, u8 a3);

void func_09D1F568_em54(Unk09AC46B0 *o, s32 id, u8 a2) {
    Unk089BECA0_790 *s;

    o->unk4B0 = 1.0f;
    s = (Unk089BECA0_790 *)o->unk790;
    switch ((u16)id) {
    case 1:
        if (o->unk4B9 == 1) {
            id = 3;
        }
        break;
    case 9:
        func_09AD7CC0(o, 0);
        o->unk57C[0].unk6 = 0;
        func_09ACF5C8(o);
        func_09D1F3B8_em54(o, 0);
        break;
    case 11:
        func_09ACC3A0(o);
        func_09D1F3B8_em54(o, 0);
        break;
    case 21:
        func_09ACC480(o);
        func_09D1F3B8_em54(o, 0);
        break;
    case 5:
        func_09AD7CC0(o, 0);
        o->unk57C[0].unk6 = 0;
        func_09ACF510(o, (s32)(0.05f * (f32)o->unk41E));
        func_09ACF570(o, o->unk4A4);
        func_09AD4F08(o);
        break;
    case 7:
        func_09ACC7B8(o);
        break;
    case 10:
        func_09ACF688(o);
        break;
    case 12:
        func_09ACC558(o);
        break;
    case 14:
        func_09AD8780(o, 10000);
        break;
    case 22:
        func_09ACC640(o);
        break;
    case 24:
        func_09ACC930(o);
        break;
    case 26:
        func_09ACF510(o, (s32)(0.05f * (f32)o->unk41E));
        func_09ACF548(o, o->unk4A0);
        func_09AD4F18(o);
        break;
    case 20:
        if (o->unk6DB != 0 && s->unk42 != 0) {
            if (o->unk1E8 == 0x36 || o->unk1E8 == 0x3C) {
                o->vfunc_88(3, 1, 1);
                return;
            }
            id = 3;
        } else {
            func_09D1F3B8_em54(o, 1);
        }
        break;
    case 15:
        func_09D1F3B8_em54(o, 1);
        break;
    case 16:
        o->unk492 = 1;
        func_09D1F3B8_em54(o, 1);
        break;
    case 17:
        o->unk492 = 2;
        func_09D1F3B8_em54(o, 1);
        break;
    case 28:
        o->unk492 = 3;
        func_09D1F3B8_em54(o, 1);
        break;
    case 0: case 2: case 3: case 4: case 6: case 8: case 13: case 18:
    case 19: case 23: case 25: case 27:
        break;
    }
    func_09AC8690(o, 0, id, a2);
}

}
