/* unit_0889A614: 0x0889A614-0x0889A700 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_net.h"
#include "unk_types_boot.h"

typedef int s32;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;

extern void func_0889CF34(Unk09A0B544 *, u8);
extern void func_0889D244(Unk09A0B544 *, u8);
extern s32 func_088B3A3C(void *);
extern void func_0889D318(Unk09A0B544 *, void *);
extern void func_0889CA88(Unk09A0B544 *, void *);
extern void func_0889D008(Unk09A0B544 *, u8);
extern void func_0889D6EC(Unk09A0B544 *);

void func_0889A614(Unk088B7078_4 arg0) {
    char buf78[0x64];
    Unk088B3A3C_0 buf14;
    Unk09A0B544 *p;

    p = (Unk09A0B544 *)arg0.unk8;
    p->unk12C0 &= ~0x80;
    p->unk1AF4 = (arg0.unkC == 0);
    p->unk1AF8 = arg0.unk10;
    if (p->unk1AF4 != 0) {
        func_0889CF34((Unk09A0B544 *)p, 3);
        func_0889D244((Unk09A0B544 *)p, 1);
        func_088B3A3C(buf78);
        func_0889D318((Unk09A0B544 *)p, buf78);
        func_088B3A3C(&buf14);
        func_0889CA88((Unk09A0B544 *)p, &buf14);
        func_0889D008((Unk09A0B544 *)p, (u8) buf14.unk5C.unk0[1]);
        func_0889D6EC((Unk09A0B544 *)p);
    } else if (p->unk1AF8 == 0x8003) {
        p->unk1AFC = 1;
    }
}
