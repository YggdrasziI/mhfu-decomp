/* func_09D1EAF8_em20 (em20.ovl, ULES01213) */
#include "unk_objects.h"

typedef unsigned char u8;

extern void func_09D1EC30_em20(UnkObj_A *p);
extern void func_09D1ECF8_em20(UnkObj_A *p);
extern void func_09D1ED08_em20(UnkObj_A *p);
extern void func_09D1EDD0_em20(UnkObj_A *p);
extern void func_09D1EE78_em20(UnkObj_A *p);
extern void func_09D1EF40_em20(UnkObj_A *p);
extern void func_09D1EFE8_em20(UnkObj_A *p);
extern void func_09D1F098_em20(Unk09AC46B0 *p);
extern void func_09D1F1C0_em20(void);
extern void func_09D1F1C8_em20(UnkObj_A *p);

void func_09D1EAF8_em20(char *p) {
    switch (*(u8 *)(p + 0x299)) {
    case 0: func_09D1EC30_em20((UnkObj_A *)p); break;
    case 1: func_09D1ECF8_em20((UnkObj_A *)p); break;
    case 2: func_09D1ED08_em20((UnkObj_A *)p); break;
    case 3: func_09D1EDD0_em20((UnkObj_A *)p); break;
    case 4: func_09D1EE78_em20((UnkObj_A *)p); break;
    case 5: func_09D1EF40_em20((UnkObj_A *)p); break;
    case 6: func_09D1EFE8_em20((UnkObj_A *)p); break;
    case 7: func_09D1F098_em20((Unk09AC46B0 *)p); break;
    case 8: func_09D1EE78_em20((UnkObj_A *)p); break;
    case 9: func_09D1F1C0_em20(); break;
    case 10: func_09D1F1C8_em20((UnkObj_A *)p); break;
    case 11: func_09D1EE78_em20((UnkObj_A *)p); break;
    case 12: func_09D1EE78_em20((UnkObj_A *)p); break;
    case 13: func_09D1EE78_em20((UnkObj_A *)p); break;
    case 14: func_09D1EE78_em20((UnkObj_A *)p); break;
    case 15: func_09D1EE78_em20((UnkObj_A *)p); break;
    }
}
