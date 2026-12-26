/* unit_09D1C050: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1C050_em58.
 */
#include "unk_objects.h"

/* func_09D1C050_em58 (em58.ovl, ULES01213): byte state machine at +0x1D5
 * (states 0 and 1). */

typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;

extern void func_09AC5228(UnkObj_A *obj, s32 a, s32 b, s32 c);
extern void func_09D1B788_em58(Unk09AC46B0 *obj);

void func_09D1C050_em58(Unk09AC46B0 *obj) {
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        obj->unk410 &= ~2;
        obj->unk280 = 2;
        func_09AC5228((UnkObj_A *)obj, 1, 0, 0);
        break;
    case 1:
        if ((s32)((obj->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            obj->unk1D5++;
            func_09D1B788_em58(obj);
        }
        break;
    }
}
