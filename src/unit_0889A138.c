/* unit_0889A138: 0x0889A138-0x0889A1E4 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between neighbouring units.
 */
#include "unk_net.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct {
    f32 a, b, c;
} F3;
typedef struct {
    f32 a, b;
} F2;
typedef struct {
    F3 a;
    F2 b;
} Arg;

extern void func_0889CF34(Unk09A0B544 *, u8);
extern void func_0889D6EC(Unk09A0B544 *);

void func_0889A138(Arg *arg) {
    Arg copy;
    Unk09A0B544 *p;

    copy.a = arg->a;
    copy.b = arg->b;
    p = *(Unk09A0B544 **)&copy.a.c;
    p->unk12C0 &= ~2;
    p->unk1AF4 = *(s8 *)&copy.b.a == 0;
    p->unk1AF8 = *(u16 *)&copy.b.b;
    if (p->unk1AF4) {
        func_0889CF34((Unk09A0B544 *)p, 1);
        func_0889D6EC((Unk09A0B544 *)p);
    } else if (p->unk1AF8 == 0x8003) {
        p->unk1AFC = 1;
    }
}
