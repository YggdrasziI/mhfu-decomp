#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern "C" {
extern u8 func_08862748(UnkObj_A_50_0 *, s32);
extern u8 *func_08862768(UnkObj_A_50_0 *, s32, s32);
}

/* func_09D1A768_em07 */
void Unk089BE7F0::vfunc_6C(short a1) {
    s32 n;
    u8 *p;
    s32 i;
    UnkObj_A_50_8 *e;

    n = (u8)func_08862748(this->unk50.unk0, (s16)a1);
    p = func_08862768(this->unk50.unk0, (s16)a1, 0);
    for (i = 0; i < n; i++, p++) {
        e = &this->unk50.unk8[*p];
        e->unk0[3] = this->unk230;
        switch ((s16)a1) {
        case 2:
            switch (i) {
            case 0:
                if (this->unk57C[6].unk6 >= 2) e->unk0[3] = 0;
                break;
            case 1:
                if (this->unk57C[5].unk6 >= 2) e->unk0[3] = 0;
                break;
            case 2:
                if (this->unk57C[0].unk6 >= 2) e->unk0[3] = 0;
                break;
            case 3:
                if (this->unk57C[0].unk6 > 0) e->unk0[3] = 0;
                break;
            }
            break;
        case 4:
            switch (i) {
            case 0:
                if (this->unk57C[4].unk6 >= 3) e->unk0[3] = 0;
                break;
            }
            break;
        case 5:
            switch (i) {
            case 0:
                if (this->unk57C[6].unk6 < 2) e->unk0[3] = 0;
                break;
            case 1:
                if (this->unk57C[5].unk6 < 2) e->unk0[3] = 0;
                break;
            case 2:
                if (this->unk57C[0].unk6 < 2) e->unk0[3] = 0;
                break;
            case 3:
                if (this->unk57C[0].unk6 <= 0) e->unk0[3] = 0;
                break;
            case 4:
                if (this->unk57C[4].unk6 < 3) e->unk0[3] = 0;
                break;
            }
            break;
        }
    }
}
