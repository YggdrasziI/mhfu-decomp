/* unit_09D3EC08: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D3EC08_em75.
 * Owns the jump table at 0x09D62E60 (9 words, then one word of padding).
 */
#include "unk_objects.h"
#pragma optimize_for_size off
typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;

extern u8 func_08862748(char *, s32);
extern u8 *func_08862768(char *, s32, s32);
extern s32 func_09AD7708(UnkObj_A *p, unsigned short arg1);

static inline s32 is_flag20(char *p) {
    return (*(s32 *)(p + 0x638) & 0x20) ? 1 : 0;
}

void func_09D3EC08_em75(char *p, s32 kind) {
    s32 n;
    u8 *idx;
    s32 i;
    u8 *e;
    char *sub;
    char *q;

    n = (u8)func_08862748(*(char **)(p + 0x50), kind);
    idx = func_08862768(*(char **)(p + 0x50), kind, 0);
    sub = p + 0x790;
    for (i = 0; i < n; i++, idx++) {
        e = *(u8 **)(p + 0x58) + *idx * 16;
        e[3] = *(u8 *)(p + 0x230);
        switch (kind) {
        case 0:
            if (!(*(u8 *)(p + 0x2B8) & 1)) e[3] = 0;
            break;
        case 1:
            if (*(u8 *)(p + 0x2B8) & 1) e[3] = 0;
            break;
        case 2:
        case 8:
            switch (i) {
            case 0:
                if (is_flag20(p) == 0 && *(s8 *)(sub + 9) == 0) e[3] = 0;
                break;
            case 1:
                if ((u8)func_09AD7708((UnkObj_A *)p, 3) == 1 || (is_flag20(p) == 0 && *(s8 *)(sub + 9) == 0)) {
                    e[3] = 0;
                }
                break;
            }
            break;
        case 7:
            switch (i) {
            case 0:
                if (*(u8 *)(p + 0x582) < 2) e[3] = 0;
                break;
            }
            break;
        case 3:
            switch (i) {
            case 2:
                if (*(u8 *)(p + 0x592) > 0) e[3] = 0;
                break;
            case 3:
                if (*(u8 *)(p + 0x592) <= 0) e[3] = 0;
                break;
            case 4:
                if (*(u8 *)(p + 0x5B2) > 0) e[3] = 0;
                break;
            case 5:
                if (*(u8 *)(p + 0x5B2) <= 0) e[3] = 0;
                break;
            case 6:
                if (*(u8 *)(p + 0x582) >= 2) e[3] = 0;
                break;
            }
            break;
        case 4:
            switch (i) {
            case 2:
                if (!(*(u8 *)(p + 0x2B8) & 1)) e[3] = 0;
                break;
            case 3:
                if ((u8)func_09AD7708((UnkObj_A *)p, 3) == 1) e[3] = 0;
                break;
            case 4:
                if ((u8)func_09AD7708((UnkObj_A *)p, 3) == 0) e[3] = 0;
                break;
            }
            break;
        case 5:
            switch (i) {
            case 0:
                if (is_flag20(p) == 1) e[3] = 0;
                break;
            case 1:
                if (is_flag20(p) == 0) e[3] = 0;
                break;
            }
            break;
        case 6:
            switch (i) {
            case 1:
                if (*(u8 *)(p + 0x582) >= 2) {
                    e[3] = 0;
                    break;
                }
                /* fall through */
            case 0:
                q = p + 0x790;
                if (is_flag20(p) == 1) {
                    if (*(s8 *)(q + 8) < 30) *(s8 *)(q + 8) += 1;
                } else {
                    if (*(s8 *)(q + 8) > 0) *(s8 *)(q + 8) -= 1;
                }
                e[3] = (u16)(255.0f * (*(s8 *)(q + 8) / 30.0f));
                break;
            }
            break;
        }
    }
}
