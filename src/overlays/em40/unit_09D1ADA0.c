#include "unk_objects.h"
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern u8 func_08862748(char *, s32);
extern u8 *func_08862768(char *, s32, s32);

void func_09D1ADA0_em40(Unk09AC46B0 *a0, s16 a1) {
    s32 n;
    u8 *p;
    s32 i;
    char *e;

    n = (u8)func_08862748(((char *)a0->unk50), a1);
    p = func_08862768(((char *)a0->unk50), a1, 0);
    for (i = 0; i < n; i++, p++) {
        e = ((char *)a0->unk58) + *p * 16;
        e[3] = a0->unk230;
        switch (a1) {
        case 0:
            switch (i) {
            case 5:
                if (!(a0->unk2B8 & 1)) e[3] = 0;
                break;
            case 6:
                e[3] = 0;
                break;
            case 7:
                if (a0->unk58A >= 2) e[3] = 0;
                break;
            case 8:
                if (a0->unk592 >= 2) e[3] = 0;
                break;
            case 9:
                if (a0->unk582 >= 2) e[3] = 0;
                break;
            }
            break;
        case 1:
            switch (i) {
            case 1:
                e[3] = 0;
                break;
            }
            break;
        case 2:
            switch (i) {
            case 0:
                e[3] = 0;
                break;
            case 3:
                if (a0->unk5B2 >= 2) e[3] = 0;
                break;
            case 4:
                if (a0->unk5B2 >= 3) e[3] = 0;
                break;
            }
            break;
        case 3:
            switch (i) {
            case 0:
                if (a0->unk5B2 < 2) e[3] = 0;
                break;
            case 1:
                if (a0->unk58A < 2) e[3] = 0;
                break;
            case 2:
                if (a0->unk5B2 < 3) e[3] = 0;
                break;
            case 3:
                if (a0->unk592 < 2) e[3] = 0;
                break;
            case 4:
                if (a0->unk582 < 2) e[3] = 0;
                break;
            }
            break;
        }
    }
}
