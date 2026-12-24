#include "unk_objects.h"
#include "unk_nodes.h"
#include "unk_game.h"
#pragma optimize_for_size off
/* unit_09D1CE78: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1CE78_em54.
 */
typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern s8 D_089AA1C8[];
extern Unk089CC438 *D_089CC438;
extern Unk09C18FD0 *D_09C18FD0;
extern s32 func_08866284(UnkObj_A *);
extern void func_09ACB3E0(UnkObj_A *, s32, s32, s32, s32, Vec *, s32);
extern void func_09B64140(Unk09C18FD0 *, s32, s32, s32);
extern void func_09C9BD10(Vec *pos, s32 a, s32 b, f32 f, s32 c);

void func_09D1CE78_em54(char *p, Vec *pos) {
    s32 kind;
    s32 n;
    f32 f;
    char *sub;
    char *o;

    sub = p + 0xE0;
    f = 1.0f;
    kind = 0x1D;
    n = 0xF;
    switch (*(u8 *)(p + 0xD)) {
    case 0:
    case 1:
    case 2:
        break;
    default:
        return;
    }
    switch (*(u8 *)(p + 0xD)) {
    case 0:
    case 2:
        switch (*(u8 *)(sub + 0x18)) {
        case 0:
        case 1:
        default:
            f = 0.7f;
            kind = 0x1C;
            break;
        case 2:
            f = 1.0f;
            kind = 0x1D;
            break;
        case 3:
        case 4:
            f = 0.7f;
            kind = 0x1F;
            break;
        case 5:
            f = 1.0f;
            kind = 0x20;
            break;
        }
        break;
    case 1:
        f = 0.7f;
        n = 0x11;
        if (*(u8 *)(sub + 0x18) != 1) {
            kind = 0x1C;
        } else {
            kind = 0x1F;
        }
        break;
    }
    if (*(u16 *)(p + 0x18) == D_089CC438->unk6AF0E) {
        o = *(char **)(p + 0x10);
        func_09ACB3E0((UnkObj_A *)o, 0x3C, D_089AA1C8[*(u8 *)(o + 0x1E8)], func_08866284((UnkObj_A *)o), 0, (Vec *)(p + 0x40), 3);
        func_09C9BD10(pos, *(u16 *)(p + 0x94), n, f, *(u8 *)(*(char **)(p + 0x10) + 0x1E8));
        func_09B64140(D_09C18FD0, *(s32 *)(p + 0x10), (s32)pos, (u8)kind);
    }
}
