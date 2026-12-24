/* func_09D1BFE8_em33 (em33.ovl, ULES01213) */
#include "unk_objects.h"

typedef unsigned char u8;

extern void func_09D1AF00_em33(UnkObj_A *p);
extern void func_09D1B000_em33(UnkObj_A *p);
extern void func_09D1B088_em33(UnkObj_A *p);
extern void func_09D1B190_em33(UnkObj_A *p);
extern void func_09D1B2B8_em33(UnkObj_A *p);
extern void func_09D1B360_em33(UnkObj_A *p);
extern void func_09D1B408_em33(UnkObj_A *p);
extern void func_09D1B4D8_em33(UnkObj_A *p);
extern void func_09D1B5A8_em33(UnkObj_A *p);
extern void func_09D1B618_em33(UnkObj_A *p);
extern void func_09D1B7A0_em33(UnkObj_A *p);
extern void func_09D1B9F0_em33(UnkObj_A *p);
extern void func_09D1BC38_em33(UnkObj_A *p);
extern void func_09D1BD88_em33(UnkObj_A *p);
extern void func_09D1BEB8_em33(UnkObj_A *p);

void func_09D1BFE8_em33(char *p) {
    *(u8 *)(p + 0x460) = *(u8 *)(p + 0x298);
    *(u8 *)(p + 0x461) = *(u8 *)(p + 0x299);

    switch (*(u8 *)(p + 0x299)) {
    case 0: func_09D1AF00_em33((UnkObj_A *)p); break;
    case 1: func_09D1B000_em33((UnkObj_A *)p); break;
    case 2: func_09D1B088_em33((UnkObj_A *)p); break;
    case 3: func_09D1B190_em33((UnkObj_A *)p); break;
    case 4: func_09D1B2B8_em33((UnkObj_A *)p); break;
    case 5: func_09D1B360_em33((UnkObj_A *)p); break;
    case 6: func_09D1B408_em33((UnkObj_A *)p); break;
    case 7: func_09D1B4D8_em33((UnkObj_A *)p); break;
    case 8: func_09D1B5A8_em33((UnkObj_A *)p); break;
    case 9: func_09D1B088_em33((UnkObj_A *)p); break;
    case 10: func_09D1B190_em33((UnkObj_A *)p); break;
    case 11: func_09D1B618_em33((UnkObj_A *)p); break;
    case 12: func_09D1B7A0_em33((UnkObj_A *)p); break;
    case 13: func_09D1B9F0_em33((UnkObj_A *)p); break;
    case 14: func_09D1BC38_em33((UnkObj_A *)p); break;
    case 15: func_09D1BD88_em33((UnkObj_A *)p); break;
    case 16: func_09D1BEB8_em33((UnkObj_A *)p); break;
    case 17: func_09D1BEB8_em33((UnkObj_A *)p); break;
    case 18: func_09D1BD88_em33((UnkObj_A *)p); break;
    case 19: func_09D1BEB8_em33((UnkObj_A *)p); break;
    case 20: func_09D1BEB8_em33((UnkObj_A *)p); break;
    }
}
