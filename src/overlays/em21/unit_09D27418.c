/* func_09D27418_em21: dispatch on the byte at +0x299. */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;

extern void func_09D1E5B0_em21(Unk09AC46B0 *self);
extern void func_09D1E690_em21(Unk09AC46B0 *self);
extern void func_09D1E790_em21(Unk09AC46B0 *self);
extern void func_09D1E860_em21(Unk09AC46B0 *self, u8 kind);
extern void func_09D1E9B0_em21(Unk09AC46B0 *self, s32 alt);
extern void func_09D1EB40_em21(Unk09AC46B0 *self);
extern void func_09D1EC20_em21(Unk09AC46B0 *self);
extern void func_09D1ECA8_em21(Unk09AC46B0 *self);
extern void func_09D1EE00_em21(Unk09AC46B0 *self);
extern void func_09D1EF58_em21(Unk09AC46B0 *self);
extern void func_09D1F090_em21(Unk09AC46B0 *self);
extern void func_09D1F200_em21(Unk09AC46B0 *self);
extern void func_09D1F2E0_em21(Unk09AC46B0 *self);
extern void func_09D1F450_em21(Unk09AC46B0 *self);
extern void func_09D1F5B0_em21(Unk09AC46B0 *self);

void func_09D27418_em21(Unk09AC46B0 *self) {
    switch (self->unk299) {
    case 0x00: func_09D1E5B0_em21(self); break;
    case 0x01: func_09D1E690_em21(self); break;
    case 0x02: func_09D1E790_em21(self); break;
    case 0x04: func_09D1E860_em21(self, 0); break;
    case 0x05: func_09D1E9B0_em21((Unk09AC46B0 *)(char *)self, 0); break;
    case 0x06: func_09D1EB40_em21((Unk09AC46B0 *)(char *)self); break;
    case 0x07: func_09D1EC20_em21(self); break;
    case 0x08: func_09D1ECA8_em21((Unk09AC46B0 *)(char *)self); break;
    case 0x09: func_09D1E860_em21(self, 1); break;
    case 0x0A: func_09D1EE00_em21((Unk09AC46B0 *)(char *)self); break;
    case 0x0C: func_09D1EF58_em21((Unk09AC46B0 *)(char *)self); break;
    case 0x0D: func_09D1EB40_em21((Unk09AC46B0 *)(char *)self); break;
    case 0x0E: func_09D1F090_em21((Unk09AC46B0 *)(char *)self); break;
    case 0x0F: func_09D1F200_em21((Unk09AC46B0 *)(char *)self); break;
    case 0x10: func_09D1F2E0_em21((Unk09AC46B0 *)(char *)self); break;
    case 0x11: func_09D1F200_em21((Unk09AC46B0 *)(char *)self); break;
    case 0x12: func_09D1F450_em21((Unk09AC46B0 *)(char *)self); break;
    case 0x13: func_09D1F5B0_em21((Unk09AC46B0 *)(char *)self); break;
    case 0x14: func_09D1EC20_em21(self); break;
    case 0x15: func_09D1EC20_em21(self); break;
    case 0x16: func_09D1EC20_em21(self); break;
    case 0x29: func_09D1E9B0_em21((Unk09AC46B0 *)(char *)self, 1); break;
    case 0x2A: func_09D1EB40_em21((Unk09AC46B0 *)(char *)self); break;
    }
}
