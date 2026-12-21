/* unit_09D1A950: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A950_em58.
 */
/* func_09D1A950_em58 (em58.ovl, ULES01213) */

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

#include "unk_records.h"

extern UnkRec1D0_A D_09BB89B0[];
extern void func_09AD0B88(char *p);
extern u8 func_09AD8338(char *p);
extern void func_09ACC640(char *p);
extern void func_09ACF688(char *p);
extern void func_09AD0918(char *p);
extern void func_09AC8690(char *arg0, s32 arg1, s32 arg2, u8 arg3);

void func_09D1A950_em58(char *p, s32 a1, u8 a2) {
    char *q;
    char *r;

    *(f32 *)(p + 0x4B0) = 1.0f;
    q = p + 0x790;
    switch ((u16)a1) {
    case 0:
        *(u8 *)(p + 0x2B8) = 0;
        *(u8 *)(q + 0) = 3;
        func_09AD0B88(p);
        *(s32 *)(p + 0x414) = 600;
        /* fallthrough */
    case 1:
        *(u8 *)(q + 0x44) = 0;
        *(u8 *)(q + 0x3E) = 0;
        *(u8 *)(q + 0x43) = 10;
        break;
    case 2:
        *(u8 *)(q + 0x3E) = 1;
        break;
    case 3:
        *(u8 *)(q + 0x3E) = 2;
        break;
    case 4:
        *(u8 *)(q + 0x44) = 1;
        *(u8 *)(q + 0x3E) = 0;
        break;
    case 5:
        *(u8 *)(q + 0x44) = 0;
        *(u8 *)(q + 0x3E) = 0;
        break;
    case 14:
        *(u8 *)(p + 0x2B8) = 0;
        *(u8 *)(q + 0x44) = 0;
        *(u8 *)(q + 0x3E) = 0;
        *(u8 *)(q + 0) = 3;
        func_09AD0B88(p);
        *(s32 *)(p + 0x414) = 600;
        r = (char *)&D_09BB89B0[*(u8 *)(p + 0x1E8)].unk110[15];
        if (func_09AD8338(p) == 1) {
            if (*(u8 *)(p + 0x527) < 6) {
                *(u8 *)(p + 0x527) += 1;
                *(s16 *)(p + 0x44A) += *(s16 *)(r + 8);
            }
        } else if (*(u8 *)(p + 0x527) < 4) {
            *(u8 *)(p + 0x527) += 1;
            *(s16 *)(p + 0x44A) += *(s16 *)(r + 8);
        }
        /* fallthrough */
    case 15:
        func_09ACC640(p);
        func_09ACF688(p);
        func_09AD0918(p);
        break;
    }
    func_09AC8690(p, 4, a1, a2);
}
