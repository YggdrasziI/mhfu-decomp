/* func_09D1F888_em21: two-step state at +0x1D5; step 0 clears bit 1 of the
 * word at +0x410, resets the mode (func_09D1E460_em21(p, 0, 0)) and starts
 * D_09D2B890_em21; step 1 waits for it, then advances and calls
 * func_08865A9C(p, 0x20000) and func_09D1E3D8_em21. */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;

extern "C" {
extern char D_09D2B890_em21[];

extern void func_08865A9C(UnkObj_A *, s32);
extern void func_09AD9DD0(UnkObj_A *, char *);
extern u8 func_09AD9DE0(UnkObj_A *, char *);
extern void func_09D1E460_em21(Unk089BB990 *, u8, u8);
extern void func_09D1E3D8_em21(Unk089BB990 *);
void func_09D1F888_em21(Unk089BB990 *p);
}

void func_09D1F888_em21(Unk089BB990 *p) {
    u8 s = p->unk1D5;

    switch (s) {
    case 0:
        p->unk1D5 = s + 1;
        p->unk410 &= ~2;
        func_09D1E460_em21(p, 0, 0);
        func_09AD9DD0(p, D_09D2B890_em21);
        break;
    case 1:
        if ((u8)func_09AD9DE0(p, D_09D2B890_em21) == 1) {
            p->unk1D5 += 1;
            func_08865A9C(p, 0x20000);
            func_09D1E3D8_em21(p);
        }
        break;
    }
}
