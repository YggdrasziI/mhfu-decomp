/* func_09D286C0_em40 (em40.ovl, ULES01213): dispatch on the byte at +0x299. */
#include "unk_objects.h"

typedef unsigned char u8;

void func_09D1EDB0_em40(char *p);
void func_09D1EEA8_em40(Unk09AC46B0 *p);
void func_09D1F1A0_em40(Unk09AC46B0 *p);
void func_09D1F2D8_em40(UnkObj_A *p);
void func_09D1F580_em40(UnkObj_A *p);
void func_09D1F700_em40(UnkObj_A *p);
void func_09D1F880_em40(UnkObj_A *p);
void func_09D1FB28_em40(UnkObj_A *p);
void func_09D1FCA8_em40(Unk09AC46B0 *p);
void func_09D1FF88_em40(Unk09AC46B0 *p);
void func_09D20180_em40(UnkObj_A *p);
void func_09D202E8_em40(Unk09AC46B0 *p);
void func_09D206A8_em40(UnkObj_A *p);
void func_09D20778_em40(UnkObj_A *p);
void func_09D20848_em40(UnkObj_A *p);
void func_09D20960_em40(UnkObj_A *p);
void func_09D20C28_em40(Unk09AC46B0 *p);
void func_09D20E08_em40(Unk09AC46B0 *p);
void func_09D21048_em40(UnkObj_A *p);

void func_09D286C0_em40(char *p) {
    switch (*(u8 *)(p + 0x299)) {
    case 0: func_09D1EDB0_em40(p); break;
    case 1: func_09D1EEA8_em40((Unk09AC46B0 *)p); break;
    case 2: func_09D1F1A0_em40((Unk09AC46B0 *)p); break;
    case 3: func_09D1F2D8_em40((UnkObj_A *)p); break;
    case 4: func_09D1F580_em40((UnkObj_A *)p); break;
    case 5: func_09D1F700_em40((UnkObj_A *)p); break;
    case 6: func_09D1F880_em40((UnkObj_A *)p); break;
    case 7: func_09D1FB28_em40((UnkObj_A *)p); break;
    case 8: func_09D1FCA8_em40((Unk09AC46B0 *)p); break;
    case 9: func_09D1FF88_em40((Unk09AC46B0 *)p); break;
    case 12: func_09D20180_em40((UnkObj_A *)p); break;
    case 13: func_09D202E8_em40((Unk09AC46B0 *)p); break;
    case 14: func_09D206A8_em40((UnkObj_A *)p); break;
    case 15: func_09D20778_em40((UnkObj_A *)p); break;
    case 16: func_09D20848_em40((UnkObj_A *)p); break;
    case 17: func_09D20960_em40((UnkObj_A *)p); break;
    case 18: func_09D20C28_em40((Unk09AC46B0 *)p); break;
    case 23: func_09D20E08_em40((Unk09AC46B0 *)p); break;
    case 24: func_09D21048_em40((UnkObj_A *)p); break;
    }
}
