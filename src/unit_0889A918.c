/* unit_0889A918: 0x0889A918-0x0889AA08 (ULES01213)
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
extern char *func_0889C518(Unk09A0B544 *);
extern void func_0889CD24(Unk09A0B544 *, char *);
extern void func_0889D244(Unk09A0B544 *, u8);
extern void func_0889D6EC(Unk09A0B544 *);

void func_0889A918(Unk088B7078_4 arg0) {
    Unk09A0B544 *p;

    p = (Unk09A0B544 *)arg0.unk8;
    p->unk12C0 = p->unk12C0 & ~0x400;
    p->unk1AF4 = (u8) (arg0.unkC == 0);
    p->unk1AF8 = (s32) arg0.unk10;
    if (p->unk1AF4 != 0) {
        func_0889CF34((Unk09A0B544 *)p, 2);
        if (p->unk12D6 != 0) {
            func_0889CD24((Unk09A0B544 *)p, func_0889C518((Unk09A0B544 *)p));
        }
        func_0889D244((Unk09A0B544 *)p, 0);
        func_0889D6EC((Unk09A0B544 *)p);
        return;
    }
    if (p->unk1AF8 == 0x8003 || p->unk1AF8 == 0x8007 || p->unk1AF8 == 0x8001) {
        p->unk1AFC = 1;
    }
}
