/* unit_0889AA08: 0x0889AA08-0x0889AACC (ULES01213) */
#include "unk_net.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;

typedef struct {
    s32 unk0;
    s32 unk4;
    char *unk8;
} ArgA;

typedef struct {
    s32 unk0;
    s32 unk4;
} ArgB;

typedef struct {
    ArgA a;
    ArgB b;
} Arg;

extern void func_0889CF34(Unk09A0B544 *arg0, u8 arg1);
extern void func_0889D6EC(Unk09A0B544 *arg0);

void func_0889AA08(Arg *arg0) {
    Arg loc;
    Unk09A0B544 *obj;

    loc.a = arg0->a;
    loc.b = arg0->b;
    obj = (Unk09A0B544 *)loc.a.unk8;
    obj->unk12C0 &= ~0x800;
    obj->unk1AF4 = (s8) loc.b.unk0 == 0;
    obj->unk1AF8 = (u16) loc.b.unk4;
    if (obj->unk1AF4) {
        func_0889CF34((Unk09A0B544 *)obj, 4);
        func_0889D6EC((Unk09A0B544 *)obj);
    } else {
        s32 v = obj->unk1AF8;

        if (v == 0x8003 || v == 0x8007 || v == 0x8001) {
            obj->unk1AFC = 1;
        }
    }
}
