/* func_09D1CB48_em55 (em55.ovl, ULES01213) */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;

extern void func_09D1BED0_em55(UnkObj_A *p);
extern void func_09D1C2C8_em55(UnkObj_A *p, s32 a1);
extern void func_09D1C6B0_em55(UnkObj_A *p);
extern void func_09D1C778_em55(UnkObj_A *p, s32 a1);
extern void func_09D1C948_em55(UnkObj_A *p);
extern void func_09D1C9C8_em55(UnkObj_A *p);
extern void func_09D1CA48_em55(UnkObj_A *p);
extern void func_09D1CAC8_em55(UnkObj_A *p);

void func_09D1CB48_em55(UnkObj_A *p) {
    switch (p->unk299) {
    case 0:
        func_09D1BED0_em55(p);
        break;
    case 1:
        func_09D1C2C8_em55(p, 0);
        break;
    case 2:
        func_09D1C6B0_em55(p);
        break;
    case 3:
        func_09D1C778_em55(p, 0);
        break;
    case 4:
        func_09D1C948_em55(p);
        break;
    case 5:
        func_09D1C9C8_em55(p);
        break;
    case 6:
        func_09D1CA48_em55(p);
        break;
    case 7:
        func_09D1CAC8_em55(p);
        break;
    case 8:
        func_09D1C778_em55(p, 1);
        break;
    case 9:
        func_09D1C2C8_em55(p, 1);
        break;
    case 10:
        func_09D1C2C8_em55(p, 2);
        break;
    }
}
