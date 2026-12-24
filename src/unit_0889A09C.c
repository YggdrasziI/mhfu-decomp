/* unit_0889A09C: 0x0889A09C-0x0889A138 (ULES01213)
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

extern s32 func_088B0724(s32, s32);

void func_0889A09C(char *arg0) {
    C3_2 cp1C;

    cp1C.p0 = ((C3_2 *)arg0)->p0;
    cp1C.p1 = ((C3_2 *)arg0)->p1;
    (*(Unk09A0B544 **)&cp1C.p0.c)->unk12C0 = (s32) ((*(Unk09A0B544 **)&cp1C.p0.c)->unk12C0 & ~1);
    (*(Unk09A0B544 **)&cp1C.p0.c)->unk1AF4 = (u8) (*(s8 *)&cp1C.p1.a == 0);
    (*(Unk09A0B544 **)&cp1C.p0.c)->unk1AF8 = (s32) *(u16 *)&cp1C.p1.b;
    if ((*(Unk09A0B544 **)&cp1C.p0.c)->unk1AF4 != 0) {
        func_088B0724((s32) (&(*(Unk09A0B544 **)&cp1C.p0.c)->unkEE0), (s32) (&(*(Unk09A0B544 **)&cp1C.p0.c)->unkDC));
        return;
    }
    if ((*(Unk09A0B544 **)&cp1C.p0.c)->unk1AF8 == 0x8003) {
        (*(Unk09A0B544 **)&cp1C.p0.c)->unk1AFC = 1;
    }
}
