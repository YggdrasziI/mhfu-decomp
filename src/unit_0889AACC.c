/* unit_0889AACC: 0x0889AACC-0x0889ABA4 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_net.h"
#include "unk_types_boot.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;
extern void func_0889CF34(Unk09A0B544 *, u8);
extern s32 func_088B3A3C(char *);
extern void func_0889D318(Unk09A0B544 *, char *);
extern void func_0889D6EC(Unk09A0B544 *);

void func_0889AACC(Unk088B7078_4 arg0) {
    Unk09A0B544 *p;
    char buf[0x64];

    p = (Unk09A0B544 *)arg0.unk8;
    p->unk12C0 = (s32) (p->unk12C0 & ~0x1000);
    p->unk1AF4 = (u8) (arg0.unkC == 0);
    p->unk1AF8 = (s32) arg0.unk10;
    if (p->unk1AF4 != 0) {
        func_0889CF34((Unk09A0B544 *)p, 3);
        func_088B3A3C(buf);
        func_0889D318((Unk09A0B544 *)p, buf);
        func_0889D6EC((Unk09A0B544 *)p);
        return;
    }
    {
        s32 v = p->unk1AF8;
        if (v == 0x8003 || v == 0x8007 || v == 0x8001) {
            p->unk1AFC = 1;
        }
    }
}
