/* unit_09D1E560: module em55 (ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;
typedef short s16;
typedef float f32;

extern "C" {
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern f32 D_09D2A398_em55[][4];
void func_09D1E560_em55(Unk089BEE08 *p);
}

void func_09D1E560_em55(Unk089BEE08 *p)
{
    Unk089BEE08_790 *v;
    s32 i;
    f32 *t;

    v = &p->unk790;
    i = 0;
    switch (p->unk790.unk8) {
    case 0x3FE:
        if (func_08864408(86.0f, &p->unk80, 0)) {
            i = 1;
        }
        break;
    case 0x3FF:
        i = 1;
        break;
    case 0x400:
        if (func_08864408(94.0f, &p->unk80, 0) == 0) {
            i = 1;
        }
        break;
    case 0x41C:
        if (func_08864408(134.0f, &p->unk80, 0)) {
            i = 1;
        }
        break;
    case 0x41D:
        i = 1;
        break;
    case 0x41E:
        if (func_08864408(94.0f, &p->unk80, 0) == 0) {
            i = 1;
        }
        break;
    }
    t = D_09D2A398_em55[i];
    v->unk10 += (t[0] - v->unk10) / 120.0f;
    v->unk14 += (t[1] - v->unk14) / 120.0f;
    v->unk18 += (t[2] - v->unk18) / 120.0f;
    v->unk1C += (t[3] - v->unk1C) / 120.0f;
}
