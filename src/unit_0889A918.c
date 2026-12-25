/* unit_0889A918: 0x0889A918-0x0889AA08 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_net.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
typedef struct { F3 p0; F2 p1; } C3_2;

extern void func_0889CF34(Unk09A0B544 *, u8);
extern char *func_0889C518(Unk09A0B544 *);
extern void func_0889CD24(Unk09A0B544 *, char *);
extern void func_0889D244(Unk09A0B544 *, u8);
extern void func_0889D6EC(Unk09A0B544 *);

void func_0889A918(char *arg0) {
    C3_2 cp1C;
    Unk09A0B544 *p;

    cp1C.p0 = ((C3_2 *)arg0)->p0;
    cp1C.p1 = ((C3_2 *)arg0)->p1;
    p = *(Unk09A0B544 **)&cp1C.p0.c;
    p->unk12C0 = p->unk12C0 & ~0x400;
    p->unk1AF4 = (u8) (*(s8 *)&cp1C.p1.a == 0);
    p->unk1AF8 = (s32) *(u16 *)&cp1C.p1.b;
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
