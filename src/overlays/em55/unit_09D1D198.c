/* func_09D1D198_em55 (ULES01213) */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;

extern void func_09D1CC30_em55(char *o);
extern void func_09D1CCC8_em55(UnkObj_A *o);
extern void func_09D1CD60_em55(UnkObj_A *o, s32 a);
extern void func_09D1CDF8_em55(UnkObj_A *o);
extern void func_09D1CF18_em55(UnkObj_A *o);
extern void func_09D1D030_em55(UnkObj_A *o);

void func_09D1D198_em55(char *o) {
    switch (*(u8 *)(o + 0x299)) {
    case 0: func_09D1CC30_em55(o); break;
    case 1: func_09D1CCC8_em55((UnkObj_A *)o); break;
    case 2: func_09D1CD60_em55((UnkObj_A *)o, 1); break;
    case 3: func_09D1CD60_em55((UnkObj_A *)o, 3); break;
    case 4: func_09D1CD60_em55((UnkObj_A *)o, 0); break;
    case 5: func_09D1CD60_em55((UnkObj_A *)o, 2); break;
    case 6: func_09D1CDF8_em55((UnkObj_A *)o); break;
    case 7: func_09D1CF18_em55((UnkObj_A *)o); break;
    case 8: func_09D1D030_em55((UnkObj_A *)o); break;
    case 9: func_09D1CC30_em55(o); break;
    case 10: func_09D1CC30_em55(o); break;
    case 11: func_09D1CC30_em55(o); break;
    case 12: func_09D1CC30_em55(o); break;
    case 13: func_09D1CF18_em55((UnkObj_A *)o); break;
    case 14: func_09D1CF18_em55((UnkObj_A *)o); break;
    case 15: func_09D1CF18_em55((UnkObj_A *)o); break;
    case 16: func_09D1CF18_em55((UnkObj_A *)o); break;
    case 17: func_09D1CD60_em55((UnkObj_A *)o, 1); break;
    case 18: func_09D1CD60_em55((UnkObj_A *)o, 3); break;
    case 19: func_09D1CD60_em55((UnkObj_A *)o, 0); break;
    case 20: func_09D1CD60_em55((UnkObj_A *)o, 2); break;
    case 21: func_09D1CDF8_em55((UnkObj_A *)o); break;
    }
}
