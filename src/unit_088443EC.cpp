/* unit_088443EC: 0x088443EC-0x088444A4 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_player.h"
#include "unk_ui.h"
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
extern "C" {
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u8 func_088DA150(char *, short);
extern u8 func_088D6A1C(UnkObj_A *, u8);
u8 func_088443EC(Unk089CBBEC *arg0, Unk09AC46B0 *arg1);
}
u8 func_088443EC(Unk089CBBEC *arg0, Unk09AC46B0 *arg1) {
    Unk088CE05C *s1;
    Unk088CE05C *v;
    Unk088CE05C *p;
    if (arg1->unk3D0 != 0) {
        return 1;
    }
    s1 = (Unk088CE05C *)arg0->unk530;
    v = (Unk088CE05C *)func_088DCEBC(D_09A4F0C4, 1);
    p = (Unk088CE05C *)arg0->unk530;
    if ((*(u16 *)((char *)s1 + 0x10F8) | (p->unk62A | *(u16 *)((char *)s1 + 0x10F6))) != 0
        || (v != 0 && v->unk1E8 == 12 && *(u16 *)((char *)v + 0x10F8) != 0)
        || func_088DA150((char *)p, 6)) {
        return 1;
    }
    return func_088D6A1C((UnkObj_A *)arg0->unk530, 0x96);
}
