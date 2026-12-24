/* unit_0889A290: 0x0889A290-0x0889A32C (ULES01213)
 *
 * Callback taking a 0x14-byte result arg0 (copied member by member through
 * float registers): +0x8 is the object, +0xC a byte flag, +0x10 a 16-bit
 * value.
 */
#include "unk_net.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct {
    f32 a, b, c;
} F3;

typedef struct {
    f32 a, b;
} F2;

typedef struct {
    F3 p0;
    F2 p1;
} Result;

extern void func_0889CF34(Unk09A0B544 *arg0, u8 arg1);
extern void func_0889D6EC(Unk09A0B544 *arg0);

void func_0889A290(Result *arg0) {
    Result res;
    Unk09A0B544 *obj;

    res.p0 = arg0->p0;
    res.p1 = arg0->p1;
    obj = *(Unk09A0B544 **) &res.p0.c;

    obj->unk12C0 &= ~8;
    obj->unk1AF4 = *(s8 *) &res.p1.a == 0;
    obj->unk1AF8 = *(u16 *) &res.p1.b;
    if (obj->unk1AF4 != 0) {
        func_0889CF34((Unk09A0B544 *)obj, 2);
        func_0889D6EC((Unk09A0B544 *)obj);
    } else {
        obj->unk1AFC = 1;
    }
}
