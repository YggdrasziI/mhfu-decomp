/* func_09D27738_em21 (em21.ovl, ULES01213): state dispatcher on the byte
 * at 0x299. */
#include "unk_objects.h"

typedef unsigned char u8;

void func_09D1FA10_em21(UnkObj_A *p);
void func_09D1FAB8_em21(UnkObj_A *p);
void func_09D1FB70_em21(void);
void func_09D1FB78_em21(UnkObj_A *p);
void func_09D1FC20_em21(UnkObj_A *p);
void func_09D1FDE8_em21(UnkObj_A *p);
void func_09D1FF40_em21(UnkObj_A *p);
void func_09D1FFE8_em21(UnkObj_A *p);
void func_09D20140_em21(Unk09AC46B0 *p);
void func_09D20288_em21(Unk09AC46B0 *p);
void func_09D20370_em21(UnkObj_A *p);
void func_09D205D0_em21(UnkObj_A *p);
void func_09D20830_em21(UnkObj_A *p);
void func_09D20928_em21(UnkObj_A *p);
void func_09D20A20_em21(Unk09AC46B0 *p);
void func_09D20DF0_em21(UnkObj_A *p);
void func_09D20EC0_em21(Unk09AC46B0 *p, u8 a1);
void func_09D21328_em21(Unk09AC46B0 *p);
void func_09D21560_em21(Unk09AC46B0 *p);
void func_09D21B48_em21(Unk09AC46B0 *p);
void func_09D21E80_em21(Unk09AC46B0 *p);
void func_09D22188_em21(UnkObj_A *p);
void func_09D22220_em21(Unk09AC46B0 *p);
void func_09D22240_em21(char *p);
void func_09D22350_em21(UnkObj_A *p);

void func_09D27738_em21(char *p) {
    switch (*(u8 *)(p + 0x299)) {
    case 0: func_09D1FA10_em21((UnkObj_A *)p); break;
    case 1: func_09D1FAB8_em21((UnkObj_A *)p); break;
    case 2: func_09D1FB70_em21(); break;
    case 3: func_09D1FB78_em21((UnkObj_A *)p); break;
    case 4: func_09D1FC20_em21((UnkObj_A *)p); break;
    case 5: func_09D1FDE8_em21((UnkObj_A *)p); break;
    case 6: func_09D1FF40_em21((UnkObj_A *)p); break;
    case 7: func_09D1FFE8_em21((UnkObj_A *)p); break;
    case 8: func_09D20140_em21((Unk09AC46B0 *)p); break;
    case 9: func_09D20288_em21((Unk09AC46B0 *)p); break;
    case 10: func_09D20370_em21((UnkObj_A *)p); break;
    case 11: func_09D205D0_em21((UnkObj_A *)p); break;
    case 12: func_09D20830_em21((UnkObj_A *)p); break;
    case 13: func_09D20928_em21((UnkObj_A *)p); break;
    case 14: func_09D20A20_em21((Unk09AC46B0 *)p); break;
    case 15: func_09D20DF0_em21((UnkObj_A *)p); break;
    case 16: func_09D20EC0_em21((Unk09AC46B0 *)p, 0); break;
    case 17: func_09D21328_em21((Unk09AC46B0 *)p); break;
    case 18: func_09D21560_em21((Unk09AC46B0 *)p); break;
    case 19: func_09D21B48_em21((Unk09AC46B0 *)p); break;
    case 20: func_09D21E80_em21((Unk09AC46B0 *)p); break;
    case 21: func_09D22188_em21((UnkObj_A *)p); break;
    case 22: func_09D22220_em21((Unk09AC46B0 *)p); break;
    case 23: func_09D22240_em21(p); break;
    case 24: func_09D22350_em21((UnkObj_A *)p); break;
    case 25: func_09D22350_em21((UnkObj_A *)p); break;
    case 26: func_09D20EC0_em21((Unk09AC46B0 *)p, 1); break;
    case 27: func_09D1FA10_em21((UnkObj_A *)p); break;
    }
}
