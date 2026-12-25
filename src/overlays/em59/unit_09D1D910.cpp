/* unit_09D1D910: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D910_em59.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern s32 func_09D1DAB0_em59(char *p);
extern s32 func_09D1DC88_em59(char *p);

void func_09D1D910_em59(Unk09AC46B0 *p) {
    char *q = p->unk790;
    s32 kind;

    if (--*(s16 *)((char *)p + 0x7EE) <= 0) {
        *(s16 *)(q + 0x5E) = 0x384;
    }
    kind = (u8)((Unk09AC46B0 *)(char *)p)->vfunc_64();
    if (kind == 1) {
        if (*(u16 *)(q + 0x5C) == 0xFFFF) {
            if (p->unk298 == 6 && p->unk299 == 0) {
                *(u16 *)(q + 0x5C) = 1;
            } else {
                switch ((u8)func_09D1DAB0_em59((char *)p)) {
                case 0:
                    *(u16 *)(q + 0x5C) = 0xFFFF;
                    break;
                case 2:
                    if (*(u8 *)(q + 0x13) == 0) {
                        *(u16 *)(q + 0x5C) = 1;
                    }
                    if (*(s16 *)(q + 0x5E) == 0x384) {
                        *(u16 *)(q + 0x5C) = 1;
                    }
                    break;
                case 1:
                    *(u16 *)(q + 0x5C) = 1;
                    break;
                }
            }
        } else {
            *(u16 *)(q + 0x5C) += 1;
            if (*(u16 *)(q + 0x5C) >= 0x20) {
                *(u16 *)(q + 0x5C) = 0xFFFF;
            }
        }
        *(u8 *)(q + 0x13) = func_09D1DAB0_em59((char *)p);
    } else {
        if (*(u8 *)(q + 0x13) == 2) {
            if ((u8)func_09D1DC88_em59((char *)p) == 1) {
                *(u16 *)(q + 0x5C) = 0xFFFF;
            } else if (*(u16 *)(q + 0x5C) == 0xFFFF) {
                *(u16 *)(q + 0x5C) = 0;
            }
        }
        if (*(u16 *)(q + 0x5C) != 0xFFFF) {
            *(u16 *)(q + 0x5C) += 1;
            if (*(u16 *)(q + 0x5C) >= 0x20) {
                *(u16 *)(q + 0x5C) = 0xFFFF;
            }
        }
        *(u8 *)(q + 0x13) = 0;
    }
}
}
