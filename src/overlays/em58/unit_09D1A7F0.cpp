/* unit_09D1A7F0: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A7F0_em58.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_sound.h"

/* func_09D1A7F0_em58 (em58.ovl, ULES01213) */
#pragma exceptions off

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

/* Placeholder class; field names are their offsets. */
extern "C" {

extern Unk08A62D8C *D_08A62D8C;
extern void func_088854C4(Unk08A62D8C *arg0, s32 arg1, s32 arg2);
extern void func_09AC8690(Unk09AC46B0 *o, s32 a1, s32 a2, u8 a3);
extern void func_09ADA700(Unk09AC46B0 *o);

void func_09D1A7F0_em58(Unk09AC46B0 *o, s32 id, u8 a2) {
    Unk089BEF04_790 *sub = (Unk089BEF04_790 *)o->unk790;

    o->unk4B0 = 1.0f;
    switch ((u16)id) {
    case 2:
    case 3:
        if (o->unk6DB != 0 && o->unk50A == 1 && o->unk50C == 0 && o->unk542 == 0xFF) {
            id = 0;
        }
        break;
    case 4:
    case 6:
        break;
    case 0x11:
        sub->unk44 = 2;
        break;
    case 0x12:
        sub->unk44 = 2;
        break;
    case 0x14:
        o->vfunc_48();
        func_09ADA700(o);
        func_088854C4(D_08A62D8C, o->unk5F6, 0);
        break;
    }
    func_09AC8690(o, 2, id, a2);
}

}
