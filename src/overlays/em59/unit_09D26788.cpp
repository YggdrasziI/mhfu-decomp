/* unit_09D26788: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26788_em59.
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
extern s32 *D_089CC000;
s32 func_09D26788_em59(Unk089BF0D8 *a0, s16 a1);
}

s32 func_09D26788_em59(Unk089BF0D8 *a0, s16 a1) {
    Unk089BF0D8_790 *w = &a0->unk790;
    f32 f;

    switch (a1) {
    default:
        return w->unk9 != 0;
    case 7:
        if (a0->unk2B8 & 1) {
            return 0;
        }
        break;
    case 5:
    case 6:
        break;
    }
    if (w->unk5C != 0xFFFF) {
        f = 1.0f - (f32)(u32)w->unk5C / 32.0f;
    } else {
        switch (a1) {
        case 7:
            f = 0.75f;
            break;
        case 5:
        case 6:
        default:
            f = 0.0f;
            break;
        }
    }
    /* GE command 0x4A: texture U offset, as a 24-bit float. */
    *D_089CC000 = (*(s32 *)&f >> 8) | 0x4A000000;
    D_089CC000 += 1;
    return 1;
}
