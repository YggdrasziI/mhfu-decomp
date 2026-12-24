/* unit_09D2E770: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2E770_em54.
 * Owns the jump table at 0x09D436D8 (7 words, then one word of padding).
 */
#include "unk_objects.h"
#pragma optimize_for_size off
typedef int s32;
typedef signed char s8;
typedef unsigned char u8;

extern u8 func_08862748(char *, s32);
extern u8 *func_08862768(char *, s32, s32);
extern s32 func_09AD7708(UnkObj_A *p, unsigned short arg1);

void func_09D2E770_em54(char *p, s32 kind) {
    s32 n;
    u8 *idx;
    s32 i;
    char *e;

    n = (u8)func_08862748(*(char **)(p + 0x50), kind);
    idx = func_08862768(*(char **)(p + 0x50), kind, 0);
    for (i = 0; i < n; i++, idx++) {
        e = *(char **)(p + 0x58) + *idx * 16;
        e[3] = *(u8 *)(p + 0x230);
        switch (kind) {
        case 1:
            switch (i) {
            case 1:
                if (*(s8 *)(p + 0x579) <= 0) {
                    e[3] = 0;
                }
                break;
            }
            break;
        case 2:
            switch (i) {
            case 3:
                if ((u8)func_09AD7708((UnkObj_A *)p, 0) == 1) {
                    e[3] = 0;
                }
                break;
            case 4:
                if ((u8)func_09AD7708((UnkObj_A *)p, 0) != 1) {
                    e[3] = 0;
                }
                break;
            }
            break;
        case 3:
            switch (i) {
            case 4:
                if (*(s8 *)(p + 0x579) <= 0) {
                    e[3] = 0;
                }
                break;
            case 5:
            case 6:
                if ((u8)func_09AD7708((UnkObj_A *)p, 1) == 1) {
                    e[3] = 0;
                }
                break;
            case 7:
                if ((u8)func_09AD7708((UnkObj_A *)p, 1) != 1) {
                    e[3] = 0;
                }
                break;
            case 8:
            case 9:
                if ((u8)func_09AD7708((UnkObj_A *)p, 1) == 1) {
                    e[3] = 0;
                }
                break;
            case 10:
                if ((u8)func_09AD7708((UnkObj_A *)p, 1) != 1) {
                    e[3] = 0;
                }
                break;
            }
            break;
        }
    }
}
