#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern "C" {
void func_09D1B060_em02(Unk089BE6B0 *a0, s16 a1, s16 a2, UnkObj_A_50_8 *e);
}

void func_09D1B060_em02(Unk089BE6B0 *a0, s16 a1, s16 a2, UnkObj_A_50_8 *e) {
    switch (a1) {
    case 1:
        switch (a2) {
        case 0:
        case 1:
            if (a0->unk57C[5].unk6 >= 3) ((u8 *)e)[3] = 0;
            break;
        case 2:
            if (a0->unk57C[5].unk6 > 0) ((u8 *)e)[3] = 0;
            break;
        case 3:
            if (a0->unk57C[5].unk6 >= 2) ((u8 *)e)[3] = 0;
            break;
        }
        break;
    case 3:
        switch (a2) {
        case 1:
        case 3:
            if (a0->unk57C[7].unk6 >= 5) ((u8 *)e)[8] = 2;
            else ((u8 *)e)[8] = 1;
            break;
        case 7:
        case 8:
            if (a0->unk57C[0].unk6 > 0) ((u8 *)e)[3] = 0;
            break;
        }
        break;
    case 4:
        switch (a2) {
        case 1:
            if (a0->unk57C[5].unk6 < 3) ((u8 *)e)[3] = 0;
            break;
        case 2:
            if (a0->unk57C[5].unk6 >= 2 || a0->unk57C[5].unk6 <= 0) ((u8 *)e)[3] = 0;
            break;
        case 3:
            if (a0->unk57C[5].unk6 < 2) ((u8 *)e)[3] = 0;
            break;
        case 0:
            if (a0->unk57C[0].unk6 <= 0) ((u8 *)e)[3] = 0;
            break;
        }
        break;
    }
}
