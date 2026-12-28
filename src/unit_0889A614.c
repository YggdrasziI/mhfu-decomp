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

typedef struct {
    s32 unk0;
    s32 unk4;
    char *unk8;
    s8 unkC;
    s8 padD[3];
    u16 unk10;
    u16 pad12;
} Arg_0889A614;

extern void func_0889CF34(Unk09A0B544 *, u8);
extern void func_0889D244(Unk09A0B544 *, u8);
extern s32 func_088B3A3C(void *);
extern void func_0889D318(Unk09A0B544 *, void *);
extern void func_0889CA88(Unk09A0B544 *, void *);
extern void func_0889D008(Unk09A0B544 *, u8);
extern void func_0889D6EC(Unk09A0B544 *);

void func_0889A614(Arg_0889A614 *arg0) {
    Arg_0889A614 a;
    char buf78[0x64];
    Unk088B3A3C_0 buf14;
    Unk09A0B544 *p;

    a = *arg0;
    p = (Unk09A0B544 *)a.unk8;
    p->unk12C0 &= ~0x80;
    p->unk1AF4 = (a.unkC == 0);
    p->unk1AF8 = a.unk10;
    if (p->unk1AF4 != 0) {
        func_0889CF34((Unk09A0B544 *)p, 3);
        func_0889D244((Unk09A0B544 *)p, 1);
        func_088B3A3C(buf78);
        func_0889D318((Unk09A0B544 *)p, buf78);
        func_088B3A3C(&buf14);
        func_0889CA88((Unk09A0B544 *)p, &buf14);
        func_0889D008((Unk09A0B544 *)p, ((u8 *) &buf14.unk5C)[1]);
        func_0889D6EC((Unk09A0B544 *)p);
    } else if (p->unk1AF8 == 0x8003) {
        p->unk1AFC = 1;
    }
}
