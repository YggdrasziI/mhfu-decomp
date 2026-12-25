#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned int u32;

extern "C" {
void func_09D1F4A0_em02(Unk089BE6B0 *p);
}

void func_09D1F4A0_em02(Unk089BE6B0 *p)
{
    u8 t = ((u8 *)p)[0x1E8];
    Unk089BE6B0_790 *q = &p->unk790;
    s16 x;
    s16 y;

    if (t == 0x24 || t == 0x47) {
        if (t == 0x24) {
            x = 0x28;
            y = 0x32;
        } else {
            x = 0x3C;
            y = x;
        }
        if ((u8) ((p->unk638 & 0x20) != 0) != 0) {
            switch (q->unk70) {
            case 0:
                q->unk6F++;
                if (q->unk6F > x) {
                    q->unk70++;
                    q->unk6F = 0;
                }
                break;
            case 1:
                q->unk6F = 0;
                break;
            }
        } else {
            q->unk70 = 0;
            if (q->unk6F != -1) {
                q->unk6F++;
                if (q->unk6F > y) {
                    q->unk6F = -1;
                }
            }
        }
    }
}
