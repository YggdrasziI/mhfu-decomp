/* unit_09D1A600: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A600_em58.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* em58 overlay, 0x09D1A600-0x09D1A644. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern void func_09AC8690(UnkObj_A *arg0, u16 arg1, u16 arg2, u8 arg3);

void func_09D1A600_em58(Unk09AC46B0 *p, u16 a1, u8 a2) {
    Unk089BEF04_790 *q = (Unk089BEF04_790 *)p->unk790;

    p->unk4B0 = 1.0f;
    switch ((u16)a1) {
    case 2:
        ((char *)p)[0x2B8] = 0;
        break;
    case 4:
        q->unk44 = 2;
        break;
    }
    func_09AC8690((UnkObj_A *)p, 0, a1, a2);
}
