/* func_09D266D8_em14 (ULES01213) */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;

extern void func_09D21AB0_em14(UnkObj_A *);
extern void func_09D21B90_em14(char *);
extern void func_09D21C20_em14(char *);
extern void func_09D21D30_em14(UnkObj_A *);
extern void func_09D21DD0_em14(UnkObj_A *);
extern void func_09D21F60_em14(UnkObj_A *);
extern void func_09D22010_em14(char *);
extern void func_09D22108_em14(UnkObj_A *);
extern void func_09D22220_em14(UnkObj_A *);
extern void func_09D22350_em14(UnkObj_A *);
extern void func_09D22478_em14(char *);
extern void func_09D22508_em14(UnkObj_A *);
extern void func_09D22688_em14(char *);
extern void func_09D228D0_em14(UnkObj_A *);
extern void func_09D22990_em14(char *);
extern void func_09D22BC8_em14(UnkObj_A *, u8);
extern void func_09D22D28_em14(UnkObj_A *);
extern void func_09D22DD0_em14(UnkObj_A *);
extern void func_09D22F60_em14(UnkObj_A *);

void func_09D266D8_em14(char *p) {
    switch (*(u8 *)(p + 0x299)) {
    case 0:
        func_09D21AB0_em14((UnkObj_A *)p);
        break;
    case 1:
        func_09D21B90_em14(p);
        break;
    case 2:
        func_09D21C20_em14(p);
        break;
    case 3:
        func_09D21D30_em14((UnkObj_A *)p);
        break;
    case 4:
        func_09D21DD0_em14((UnkObj_A *)p);
        break;
    case 5:
        func_09D21F60_em14((UnkObj_A *)p);
        break;
    case 6:
        func_09D22010_em14(p);
        break;
    case 7:
        func_09D22108_em14((UnkObj_A *)p);
        break;
    case 8:
        func_09D22220_em14((UnkObj_A *)p);
        break;
    case 9:
        func_09D22350_em14((UnkObj_A *)p);
        break;
    case 10:
        func_09D22478_em14(p);
        break;
    case 11:
        func_09D22508_em14((UnkObj_A *)p);
        break;
    case 12:
        func_09D22688_em14(p);
        break;
    case 14:
        func_09D228D0_em14((UnkObj_A *)p);
        break;
    case 23:
        func_09D22990_em14(p);
        break;
    case 24:
        func_09D22BC8_em14((UnkObj_A *)p, 0);
        break;
    case 25:
        func_09D22BC8_em14((UnkObj_A *)p, 1);
        break;
    case 26:
        func_09D22BC8_em14((UnkObj_A *)p, 2);
        break;
    case 27:
        func_09D22D28_em14((UnkObj_A *)p);
        break;
    case 28:
        func_09D22DD0_em14((UnkObj_A *)p);
        break;
    case 29:
        func_09D22F60_em14((UnkObj_A *)p);
        break;
    }
}
