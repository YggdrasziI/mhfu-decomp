/* unit_09D1D910: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D910_em59.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern s32 func_09D1DAB0_em59(Unk09AC46B0 *p);
extern s32 func_09D1DC88_em59(Unk09AC46B0 *p);

void func_09D1D910_em59(Unk09AC46B0 *p) {
    Unk089BF0D8_790 *q = (Unk089BF0D8_790 *)p->unk790;
    s32 kind;

    if (--((Unk089BF0D8_790 *)p->unk790)->unk5E <= 0) {
        q->unk5E = 0x384;
    }
    kind = (u8)((Unk09AC46B0 *)(char *)p)->vfunc_64();
    if (kind == 1) {
        if (q->unk5C == 0xFFFF) {
            if (p->unk298 == 6 && p->unk299 == 0) {
                q->unk5C = 1;
            } else {
                switch ((u8)func_09D1DAB0_em59(p)) {
                case 0:
                    q->unk5C = 0xFFFF;
                    break;
                case 2:
                    if (q->unk13 == 0) {
                        q->unk5C = 1;
                    }
                    if (q->unk5E == 0x384) {
                        q->unk5C = 1;
                    }
                    break;
                case 1:
                    q->unk5C = 1;
                    break;
                }
            }
        } else {
            q->unk5C += 1;
            if (q->unk5C >= 0x20) {
                q->unk5C = 0xFFFF;
            }
        }
        q->unk13 = func_09D1DAB0_em59(p);
    } else {
        if (q->unk13 == 2) {
            if ((u8)func_09D1DC88_em59(p) == 1) {
                q->unk5C = 0xFFFF;
            } else if (q->unk5C == 0xFFFF) {
                q->unk5C = 0;
            }
        }
        if (q->unk5C != 0xFFFF) {
            q->unk5C += 1;
            if (q->unk5C >= 0x20) {
                q->unk5C = 0xFFFF;
            }
        }
        q->unk13 = 0;
    }
}
}
