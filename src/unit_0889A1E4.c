/* unit_0889A1E4: 0x0889A1E4-0x0889A290 (ULES01213) */
#include "unk_net.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct { f32 x, y, z; } F3;
typedef struct { f32 x, y; } F2;
typedef struct { F3 a; F2 b; } Msg;

extern void func_0889CF34(Unk09A0B544 *, u8);
extern void func_0889D6EC(Unk09A0B544 *);

void func_0889A1E4(Msg *arg0) {
    Msg m;
    Unk09A0B544 *p;

    m.a = arg0->a;
    m.b = arg0->b;
    p = *(Unk09A0B544 **) ((char *) &m + 8);
    p->unk12C0 &= ~4;
    p->unk1AF4 = *(s8 *) ((char *) &m + 0xC) == 0;
    p->unk1AF8 = *(u16 *) ((char *) &m + 0x10);
    if (p->unk1AF4) {
        func_0889CF34((Unk09A0B544 *)p, 0);
        func_0889D6EC((Unk09A0B544 *)p);
    } else if (p->unk1AF8 == 0x8003) {
        p->unk1AFC = 1;
    }
}
