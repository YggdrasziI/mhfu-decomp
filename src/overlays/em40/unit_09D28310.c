/* func_09D28310_em40 (em40.ovl, ULES01213): dispatches on the byte at 0x299
 * to the per-state handler of the module. */
#include "unk_objects.h"

void func_09D1CEC8_em40(UnkObj_A *p);
void func_09D1E2A8_em40(UnkObj_A *p);
void func_09D1CF68_em40(UnkObj_A *p);
void func_09D1D010_em40(Unk09AC46B0 *p);
void func_09D1D108_em40(UnkObj_A *p);
void func_09D1D1E0_em40(UnkObj_A *p);
void func_09D1D260_em40(UnkObj_A *p);
void func_09D1D338_em40(UnkObj_A *p);
void func_09D1D458_em40(UnkObj_A *p);
void func_09D1D578_em40(UnkObj_A *p);
void func_09D1D5F8_em40(Unk09AC46B0 *p);
void func_09D1D770_em40(Unk09AC46B0 *p);
void func_09D1D880_em40(Unk09AC46B0 *p);
void func_09D1D9B8_em40(Unk09AC46B0 *p);
void func_09D1DB28_em40(Unk09AC46B0 *p);
void func_09D1DC08_em40(Unk09AC46B0 *p);
void func_09D1DCE8_em40(UnkObj_A *p);
void func_09D1DD58_em40(Unk09AC46B0 *p);
void func_09D1DE90_em40(Unk09AC46B0 *p);
void func_09D1DF78_em40(Unk09AC46B0 *p);
void func_09D1E0D0_em40(Unk09AC46B0 *p);
void func_09D1E228_em40(UnkObj_A *p);
void func_09D1E318_em40(UnkObj_A *p);

void func_09D28310_em40(char *self) {
    switch (*(unsigned char *)(self + 0x299)) {
    case 0x01: func_09D1CEC8_em40((UnkObj_A *)self); break;
    case 0x08: func_09D1E2A8_em40((UnkObj_A *)self); break;
    case 0x09: func_09D1CF68_em40((UnkObj_A *)self); break;
    case 0x0A: func_09D1D010_em40((Unk09AC46B0 *)self); break;
    case 0x0B: func_09D1D108_em40((UnkObj_A *)self); break;
    case 0x0C: func_09D1D1E0_em40((UnkObj_A *)self); break;
    case 0x0D: func_09D1D260_em40((UnkObj_A *)self); break;
    case 0x0F: func_09D1D338_em40((UnkObj_A *)self); break;
    case 0x10: func_09D1D458_em40((UnkObj_A *)self); break;
    case 0x11: func_09D1D578_em40((UnkObj_A *)self); break;
    case 0x12: func_09D1D5F8_em40((Unk09AC46B0 *)self); break;
    case 0x13: func_09D1D770_em40((Unk09AC46B0 *)self); break;
    case 0x14: func_09D1D880_em40((Unk09AC46B0 *)self); break;
    case 0x15: func_09D1D9B8_em40((Unk09AC46B0 *)self); break;
    case 0x17: func_09D1DB28_em40((Unk09AC46B0 *)self); break;
    case 0x18: func_09D1DC08_em40((Unk09AC46B0 *)self); break;
    case 0x19: func_09D1DCE8_em40((UnkObj_A *)self); break;
    case 0x1B: func_09D1DD58_em40((Unk09AC46B0 *)self); break;
    case 0x1C: func_09D1DE90_em40((Unk09AC46B0 *)self); break;
    case 0x1D: func_09D1DF78_em40((Unk09AC46B0 *)self); break;
    case 0x1F: func_09D1E0D0_em40((Unk09AC46B0 *)self); break;
    case 0x21: func_09D1E228_em40((UnkObj_A *)self); break;
    case 0x22: func_09D1E2A8_em40((UnkObj_A *)self); break;
    case 0x24: func_09D1E2A8_em40((UnkObj_A *)self); break;
    case 0x28: func_09D1E318_em40((UnkObj_A *)self); break;
    }
}
