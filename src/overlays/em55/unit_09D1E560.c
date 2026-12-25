/* unit_09D1E560: module em55 (ULES01213) */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef short s16;
typedef float f32;

extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern f32 D_09D2A398_em55[][4];

void func_09D1E560_em55(Unk09AC46B0 *p)
{
    f32 *v;
    s32 i;
    f32 *t;

    v = (f32 *)(p->unk790);
    i = 0;
    switch (*(s16 *)&p->unk790[8]) {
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
    v[4] += (t[0] - v[4]) / 120.0f;
    v[5] += (t[1] - v[5]) / 120.0f;
    v[6] += (t[2] - v[6]) / 120.0f;
    v[7] += (t[3] - v[7]) / 120.0f;
}
