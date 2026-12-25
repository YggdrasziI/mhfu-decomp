#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;

#include "unk_records.h"

extern "C" {
extern UnkRec1D0_A D_09BB89B0[];
}

void Unk089BB894::func_09D1E638_em33(float *a1, float *a2) {
    *a1 = D_09BB89B0[this->unk1E8].unk40[1];
    *a2 = D_09BB89B0[this->unk1E8].unk40[2];
}
