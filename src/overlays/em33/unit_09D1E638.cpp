#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;

#include "unk_records.h"

extern "C" {
extern UnkRec1D0_A D_09BB89B0[];
void func_09D1E638_em33(Unk089BB894 *a0, float *a1, float *a2);
}

void func_09D1E638_em33(Unk089BB894 *a0, float *a1, float *a2) {
    *a1 = D_09BB89B0[a0->unk1E8].unk40[1];
    *a2 = D_09BB89B0[a0->unk1E8].unk40[2];
}
