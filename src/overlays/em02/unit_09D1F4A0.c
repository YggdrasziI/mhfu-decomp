#include "unk_objects.h"

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned int u32;

void func_09D1F4A0_em02(Unk09AC46B0 *p)
{
    u8 t = ((u8 *)p)[0x1E8];
    s8 *q = (s8 *)(p->unk790);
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
            switch (q[0x70]) {
            case 0:
                q[0x6F]++;
                if (q[0x6F] > x) {
                    q[0x70]++;
                    q[0x6F] = 0;
                }
                break;
            case 1:
                q[0x6F] = 0;
                break;
            }
        } else {
            q[0x70] = 0;
            if (q[0x6F] != -1) {
                q[0x6F]++;
                if (q[0x6F] > y) {
                    q[0x6F] = -1;
                }
            }
        }
    }
}
