/* unit_09C48C30: 0x09C48C30-0x09C4D750, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C48C30_game_sub.
 */
#include "unk_sound.h"
#include "unk_game.h"

/* func_09C48C30_game_sub: timed events of an object by its action id at
 * +0x324. The switch compiles to a compare chain (no jump table); mwccpsp
 * compares the cases in reverse source order, so the cases are written in
 * the order of their blocks. Each case calls the frame-timed helpers
 * (func_09C55830/55E48/55F28/...) with (frame, id) pairs. Ids that do
 * nothing are empty cases. The tests of +0x534 against 0x217/0x218 are a
 * two-case switch (an `||` folds into a range test). Field names are
 * hypotheses read from the code.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Obj {
    char pad0[0x80];
    char anim[0x1E6 - 0x80];
    u16 u1E6;
    u8 u1E8;
    char pad1E9[0x324 - 0x1E9];
    u16 u324;
    char pad326[0x408 - 0x326];
    s32 u408;
    s32 u40C;
    char pad410[0x534 - 0x410];
    u16 u534;
} Obj;

typedef struct F2 {
    f32 a, b;
} F2;

typedef struct F4 {
    F2 a;
    F2 b;
} F4;

extern Unk08A62D8C *D_08A62D8C;
extern Unk089CC438 *D_089CC438;
extern F2 D_09CD3880_game_sub;
extern F2 D_09CD3888_game_sub;

extern s32 func_08851F20(Unk089CC438 *, s32);
extern u8 func_08864348(char *, s32, float);
extern u8 func_08865CB8(Obj *, s32, s32);
extern s32 func_08866284(Obj *);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, void *, s32, s32, s32, u8);
extern s32 func_0888553C(Unk08A62D8C *, s32, u16, s32, u16);
extern s32 func_09C55830_game_sub(Obj *, s32, s32);
extern s32 func_09C558C0_game_sub(Obj *, s32, s32);
extern s32 func_09C55950_game_sub(Obj *, s32, s32, s32);
extern s32 func_09C55A00_game_sub(Obj *, s32, s32);
extern s32 func_09C55B00_game_sub(Obj *, s32, s32);
extern s32 func_09C55BA8_game_sub(Obj *, s32, s32);
extern s32 func_09C55C68_game_sub(Obj *, s32, s32);
extern s32 func_09C55E48_game_sub(Obj *, s32, s32);
extern s32 func_09C55F28_game_sub(Obj *, s32, s32);
extern s32 func_09C56740_game_sub(Obj *, s32, s32);
extern s32 func_09C567E0_game_sub(Obj *, s32, s32);
extern s32 func_09C568C0_game_sub(Obj *, s32, s32);

void func_09C48C30_game_sub(Obj *o) {
    F4 col;

    switch (o->u324) {
    case 0x2:
        func_09C55E48_game_sub(o, 0x14, 0);
        func_09C55E48_game_sub(o, 0x36, 0);
        func_09C55E48_game_sub(o, 0x58, 0);
        func_09C55F28_game_sub(o, 0x16, 0);
        func_09C55F28_game_sub(o, 0x38, 0);
        func_09C55F28_game_sub(o, 0x5A, 0);
        break;
    case 0x3:
        func_09C55950_game_sub(o, 0x38, func_0888553C(D_08A62D8C, 0x27, 1, 0x28, 1), 0);
        func_09C55E48_game_sub(o, 8, 2);
        func_09C55E48_game_sub(o, 0x1E, 2);
        func_09C55E48_game_sub(o, 0x36, 2);
        func_09C55F28_game_sub(o, 0x20, 0);
        func_09C55F28_game_sub(o, 0x36, 0);
        break;
    case 0x4:
        func_09C55E48_game_sub(o, 6, 2);
        func_09C55E48_game_sub(o, 0x1A, 2);
        func_09C55F28_game_sub(o, 0xA, 0);
        func_09C55F28_game_sub(o, 0x1E, 0);
        func_09C55E48_game_sub(o, 0x2E, 2);
        func_09C55E48_game_sub(o, 0x42, 2);
        func_09C55F28_game_sub(o, 0x32, 0);
        break;
    case 0x5:
        func_09C55950_game_sub(o, 0x50, func_0888553C(D_08A62D8C, 0x29, 3, 0x29, 2), 0);
        func_09C55950_game_sub(o, 0xA4, func_0888553C(D_08A62D8C, 0x29, 3, 0x29, 2), 0);
        func_09C55E48_game_sub(o, 4, 2);
        func_09C55E48_game_sub(o, 0x12, 1);
        func_09C55E48_game_sub(o, 0x2A, 0);
        func_09C55F28_game_sub(o, 0x2A, 0);
        break;
    case 0x6:
        func_09C55E48_game_sub(o, 0x22, 0);
        func_09C55F28_game_sub(o, 0x22, 0);
        break;
    case 0x7:
    case 0x9:
        func_09C55830_game_sub(o, 2, 0x4A);
        func_09C55F28_game_sub(o, 4, 0);
        func_09C55F28_game_sub(o, 4, 3);
        break;
    case 0xA:
        func_09C55F28_game_sub(o, 0xE, 3);
        func_09C55E48_game_sub(o, 0x1E, 1);
        func_09C55830_game_sub(o, 0x26, 0x44);
        func_09C55F28_game_sub(o, 0x54, 3);
        func_09C55E48_game_sub(o, 0x64, 1);
        func_09C55830_game_sub(o, 0x6C, 0x44);
        break;
    case 0xC:
                switch (o->u534) {
        case 0x217:
        case 0x218:
            func_09C55950_game_sub(o, 2, func_0888553C(D_08A62D8C, 0x26, 2, 0x26, 2), 0);
            break;
        default:
            func_09C55950_game_sub(o, 2, func_0888553C(D_08A62D8C, 0x23, 2, 0x24, 2), 0);
            break;
        }
        func_09C55E48_game_sub(o, 2, 3);
        func_09C55F28_game_sub(o, 4, 0);
        break;
    case 0xD:
        func_09C55E48_game_sub(o, 2, 3);
        func_09C55F28_game_sub(o, 4, 0);
        func_09C55830_game_sub(o, 4, 0x3A);
        break;
    case 0xE:
        func_09C55E48_game_sub(o, 4, 3);
        func_09C55F28_game_sub(o, 4, 0);
        func_09C55830_game_sub(o, 4, 0x4A);
        break;
    case 0xF:
        func_09C55E48_game_sub(o, 4, 2);
        func_09C55E48_game_sub(o, 0xA, 3);
        func_09C55F28_game_sub(o, 0xA, 0);
        break;
    case 0x10:
        func_09C55E48_game_sub(o, 4, 3);
        func_09C55F28_game_sub(o, 8, 0);
        break;
    case 0x11:
        func_09C55F28_game_sub(o, 2, 3);
        func_09C55830_game_sub(o, 2, 0x4B);
        break;
    case 0x12:
        func_09C55950_game_sub(o, 2, func_0888553C(D_08A62D8C, 0x26, 2, 0x26, 2), 0);
        func_09C55F28_game_sub(o, 0xC, 3);
        func_09C55F28_game_sub(o, 0x38, 3);
        func_09C55E48_game_sub(o, 0x58, 3);
        func_09C55F28_game_sub(o, 0x58, 0);
        func_09C55E48_game_sub(o, 0x70, 0);
        func_09C55830_game_sub(o, 0x5E, 0x44);
        break;
    case 0x13:
        func_09C55830_game_sub(o, 2, 0x40);
        func_09C55F28_game_sub(o, 2, 0);
        func_09C55F28_game_sub(o, 0x14, 3);
        func_09C55E48_game_sub(o, 0x64, 2);
        func_09C55F28_game_sub(o, 0x64, 0);
        break;
    case 0x14:
        func_09C55830_game_sub(o, 2, 0x42);
        func_09C55F28_game_sub(o, 0x14, 2);
        func_09C55E48_game_sub(o, 0x44, 1);
        func_09C55F28_game_sub(o, 0x4A, 3);
        func_09C55E48_game_sub(o, 0x60, 2);
        func_09C55F28_game_sub(o, 0x60, 0);
        break;
    case 0x15:
        func_09C55E48_game_sub(o, 0x22, 0);
        func_09C55F28_game_sub(o, 0x28, 0);
        func_09C55E48_game_sub(o, 0x4C, 0);
        func_09C55F28_game_sub(o, 0x4C, 0);
        break;
    case 0x16:
        func_09C55E48_game_sub(o, 6, 3);
        func_09C55E48_game_sub(o, 0xE, 3);
        func_09C55F28_game_sub(o, 0xE, 3);
        break;
    case 0x1C:
                switch (o->u534) {
        case 0x217:
        case 0x218:
            func_09C55950_game_sub(o, 2, func_0888553C(D_08A62D8C, 0x26, 3, 0x26, 1), 0);
            break;
        default:
            func_09C55950_game_sub(o, 2, func_0888553C(D_08A62D8C, 0x23, 3, 0x24, 1), 0);
            break;
        }
        func_09C55E48_game_sub(o, 2, 3);
        func_09C55830_game_sub(o, 2, 0x3F);
        func_09C55F28_game_sub(o, 0x14, 2);
        func_09C55830_game_sub(o, 0x1C, 0x41);
        func_09C55E48_game_sub(o, 0x2E, 0);
        func_09C55F28_game_sub(o, 0x34, 0);
        break;
    case 0x1D:
        func_09C55E48_game_sub(o, 0x14, 0);
        func_09C55F28_game_sub(o, 0x14, 0);
        func_09C55E48_game_sub(o, 0x30, 0);
        func_09C55F28_game_sub(o, 0x30, 0);
        func_09C55E48_game_sub(o, 0x52, 0);
        func_09C55F28_game_sub(o, 0x52, 0);
        func_09C55E48_game_sub(o, 0x74, 0);
        func_09C55F28_game_sub(o, 0x74, 0);
        func_09C55E48_game_sub(o, 0x94, 0);
        func_09C55F28_game_sub(o, 0x94, 0);
        func_09C55E48_game_sub(o, 0xB8, 0);
        func_09C55F28_game_sub(o, 0xB8, 0);
        break;
    case 0x1E:
        func_09C55E48_game_sub(o, 6, 3);
        func_09C55F28_game_sub(o, 0xF, 0);
        break;
    case 0x22:
        if ((u8)func_08865CB8(o, 0, 0x27) == 0) {
            func_09C55E48_game_sub(o, 4, 0);
            func_09C55F28_game_sub(o, 0x12, 0);
            func_09C55C68_game_sub(o, 0x32, 0);
            func_09C55F28_game_sub(o, 0x38, 3);
            func_09C55C68_game_sub(o, 0x62, 0);
            func_09C55F28_game_sub(o, 0x68, 3);
        }
        break;
    case 0x23:
        if ((u8)func_08865CB8(o, 0, 0x27) == 0) {
            func_09C55F28_game_sub(o, 0x26, 0);
            func_09C55C68_game_sub(o, 0x26, 1);
            func_09C55F28_game_sub(o, 0x52, 0);
            func_09C55C68_game_sub(o, 0x52, 1);
        }
        break;
    case 0x24:
        func_09C55E48_game_sub(o, 2, 0);
        func_09C55F28_game_sub(o, 2, 0);
        break;
    case 0x25:
        func_09C55E48_game_sub(o, 0x10, 1);
        func_09C55E48_game_sub(o, 0x24, 1);
        break;
    case 0x26:
        func_09C55950_game_sub(o, 0x10, func_0888553C(D_08A62D8C, 0x27, 3, 0x28, 2), 0);
        func_09C55E48_game_sub(o, 0x10, 2);
        func_09C55E48_game_sub(o, 0x20, 2);
        func_09C55F28_game_sub(o, 0x10, 0);
        func_09C55F28_game_sub(o, 0x20, 0);
        break;
    case 0x27:
        func_09C55950_game_sub(o, 0x2A, 0x29, 0);
        func_09C55E48_game_sub(o, 0x12, 2);
        func_09C55E48_game_sub(o, 0x30, 2);
        func_09C55E48_game_sub(o, 0x48, 2);
        func_09C55E48_game_sub(o, 0x64, 2);
        func_09C55F28_game_sub(o, 0x2E, 0);
        func_09C55F28_game_sub(o, 0x62, 0);
        break;
    case 0x29:
        func_09C55E48_game_sub(o, 0xA, 0);
        func_09C55F28_game_sub(o, 6, 3);
        break;
    case 0x2A:
        func_09C55E48_game_sub(o, 0x14, 0);
        func_09C55F28_game_sub(o, 0x18, 0);
        break;
    case 0x2B:
        func_09C55E48_game_sub(o, 0x14, 0);
        break;
    case 0x2C:
        func_09C55E48_game_sub(o, 0x16, 0);
        func_09C55830_game_sub(o, 0x1E, 0x45);
        break;
    case 0x2D:
        func_09C55E48_game_sub(o, 0x16, 0);
        func_09C55830_game_sub(o, 0x1E, 0x45);
        break;
    case 0x2E:
        func_09C55E48_game_sub(o, 4, 2);
        func_09C55F28_game_sub(o, 4, 0);
        break;
    case 0x30:
        func_09C55E48_game_sub(o, 0x10, 3);
        func_09C55830_game_sub(o, 4, 0x42);
        func_09C55F28_game_sub(o, 4, 2);
        func_09C55830_game_sub(o, 0x3C, 0x4B);
        func_09C55E48_game_sub(o, 0x50, 1);
        func_09C55E48_game_sub(o, 0x64, 0);
        func_09C55F28_game_sub(o, 0x64, 0);
        break;
    case 0x31:
        func_09C55E48_game_sub(o, 0x28, 1);
        func_09C55E48_game_sub(o, 0x66, 1);
        break;
    case 0x32:
                switch (o->u534) {
        case 0x217:
        case 0x218:
            func_09C55950_game_sub(o, 0x1A, func_0888553C(D_08A62D8C, 0x26, 2, 0x26, 2), 0);
            break;
        default:
            func_09C55950_game_sub(o, 0x1A, func_0888553C(D_08A62D8C, 0x23, 2, 0x24, 2), 0);
            break;
        }
        func_09C55E48_game_sub(o, 0x14, 3);
        func_09C55830_game_sub(o, 0x14, 0x3E);
        func_09C55F28_game_sub(o, 0x20, 0);
        break;
    case 0x34:
        func_09C55E48_game_sub(o, 0x12, 0);
        func_09C55F28_game_sub(o, 0x12, 0);
        func_09C55E48_game_sub(o, 0x30, 0);
        func_09C55F28_game_sub(o, 0x30, 0);
        break;
    case 0x35:
        func_09C55950_game_sub(o, 4, func_0888553C(D_08A62D8C, 0x27, 2, 0x28, 2), 0);
        func_09C55E48_game_sub(o, 0x14, 2);
        func_09C55F28_game_sub(o, 0x14, 0);
        func_09C55E48_game_sub(o, 0x2A, 2);
        func_09C55F28_game_sub(o, 0x2A, 0);
        break;
    case 0x36:
        func_09C55950_game_sub(o, 0x24, func_0888553C(D_08A62D8C, 0x26, 2, 0x26, 2), 0);
        func_09C55E48_game_sub(o, 0x20, 0);
        func_09C55F28_game_sub(o, 0x20, 0);
        func_09C55E48_game_sub(o, 0x4C, 1);
        func_09C55E48_game_sub(o, 0xA2, 0);
        func_09C55E48_game_sub(o, 0xC0, 1);
        break;
    case 0x37:
        func_09C55F28_game_sub(o, 8, 3);
        func_09C55E48_game_sub(o, 0x10, 0);
        func_09C55F28_game_sub(o, 0x10, 0);
        func_09C55E48_game_sub(o, 0x20, 1);
        break;
    case 0x39:
        func_09C55830_game_sub(o, 4, 0x40);
        func_09C55E48_game_sub(o, 0x58, 0);
        func_09C55F28_game_sub(o, 0x58, 0);
        break;
    case 0x3A:
        func_09C55E48_game_sub(o, 6, 3);
        func_09C55F28_game_sub(o, 0xA, 0);
        break;
    case 0x3B:
        func_09C55950_game_sub(o, 4, func_0888553C(D_08A62D8C, 0x27, 2, 0x28, 2), 0);
        func_09C55E48_game_sub(o, 0xA, 2);
        func_09C55F28_game_sub(o, 0xA, func_0888553C(D_08A62D8C, 0, 2, 0, 2));
        func_09C55E48_game_sub(o, 0x18, 2);
        func_09C55F28_game_sub(o, 0x18, func_0888553C(D_08A62D8C, 0, 2, 0, 2));
        break;
    case 0x3C:
        func_09C55F28_game_sub(o, 0x14, 3);
        break;
    case 0x3E:
        func_09C55F28_game_sub(o, 4, 0);
        func_09C55E48_game_sub(o, 4, 3);
        func_09C55E48_game_sub(o, 0xA, 2);
        break;
    case 0x3F:
        func_09C55F28_game_sub(o, 4, 0);
        func_09C55E48_game_sub(o, 0x46, 1);
        func_09C55E48_game_sub(o, 0x64, 1);
        break;
    case 0x40:
        func_09C55E48_game_sub(o, 0x1A, 0);
        func_09C55F28_game_sub(o, 0x1A, 0);
        func_09C55E48_game_sub(o, 0x3C, 0);
        func_09C55F28_game_sub(o, 0x3C, 0);
        break;
    case 0xCA:
        func_09C55E48_game_sub(o, 0xC, 0);
        func_09C55F28_game_sub(o, 0xC, 0);
        func_09C55830_game_sub(o, 0x1A, 0x40);
        func_09C55F28_game_sub(o, 0xC, 2);
        break;
    case 0xCC:
        func_09C55830_game_sub(o, 0xE, 0x40);
        func_09C55F28_game_sub(o, 0xE, 0);
        func_09C55E48_game_sub(o, 0x1A, 0);
        func_09C55F28_game_sub(o, 0x1A, 3);
        break;
    case 0xCE:
        func_09C55830_game_sub(o, 4, 0x3C);
        func_09C55F28_game_sub(o, 4, 2);
        func_09C55830_game_sub(o, 0x20, 0x42);
        func_09C55830_game_sub(o, 0x74, 0x3A);
        func_09C55F28_game_sub(o, 0x36, 3);
        func_09C55F28_game_sub(o, 0x54, 0);
        func_09C55F28_game_sub(o, 0x74, 3);
        break;
    case 0xCF:
        func_09C55F28_game_sub(o, 0xA, 3);
        func_09C55E48_game_sub(o, 0x1E, 1);
        func_09C55F28_game_sub(o, 0x1E, 0);
        func_09C55E48_game_sub(o, 0x4A, 2);
        func_09C55F28_game_sub(o, 0x4A, 0);
        break;
    case 0xD1:
        func_09C55830_game_sub(o, 4, 0x3C);
        func_09C55F28_game_sub(o, 4, 2);
        func_09C55830_game_sub(o, 0x20, 0x42);
        func_09C55830_game_sub(o, 0x74, 0x3A);
        func_09C55F28_game_sub(o, 0x36, 3);
        func_09C55F28_game_sub(o, 0x54, 0);
        func_09C55F28_game_sub(o, 0x74, 3);
        break;
    case 0xD2:
    case 0x4BA:
        func_09C55830_game_sub(o, 0x42, 0x3A);
        func_09C55F28_game_sub(o, 0x42, 0);
        func_09C55830_game_sub(o, 0x92, 0x4B);
        func_09C55F28_game_sub(o, 0x92, 3);
        func_09C55830_game_sub(o, 0x98, 0x3C);
        break;
    case 0xD3:
        func_09C55830_game_sub(o, 0xC, 0x4A);
        func_09C55830_game_sub(o, 0x14, 0x4B);
        func_09C55F28_game_sub(o, 0x10, 3);
        func_09C55F28_game_sub(o, 0x1C, 0);
        func_09C55E48_game_sub(o, 0x1A, 0);
        break;
    case 0xD4:
        func_09C55F28_game_sub(o, 0x20, 3);
        func_09C55F28_game_sub(o, 0x5C, 0);
        func_09C55E48_game_sub(o, 0x5E, 1);
        func_09C55E48_game_sub(o, 0x72, 1);
        break;
    case 0xD6:
        func_09C55F28_game_sub(o, 0x42, 0);
        func_09C55F28_game_sub(o, 0x10, 0);
        break;
    case 0xD7:
        func_09C55830_game_sub(o, 4, 0x3C);
        func_09C55F28_game_sub(o, 4, 2);
        func_09C55830_game_sub(o, 0x6A, 0x40);
        func_09C55F28_game_sub(o, 0x6E, 3);
        break;
    case 0xD8:
        func_09C55830_game_sub(o, 0xE, 0x44);
        func_09C55F28_game_sub(o, 4, 3);
        func_09C55E48_game_sub(o, 0x2C, 1);
        func_09C55E48_game_sub(o, 0x40, 3);
        func_09C55F28_game_sub(o, 0x4A, 0);
        break;
    case 0xDA:
        func_09C55830_game_sub(o, 0xA, 0x4A);
        func_09C55F28_game_sub(o, 0xA, 3);
        break;
    case 0xDC:
        func_09C55F28_game_sub(o, 0x12, 0);
        break;
    case 0xDD:
        func_09C55F28_game_sub(o, 0x38, 3);
        func_09C55F28_game_sub(o, 0x16, 0);
        break;
    case 0xDE:
        func_09C55830_game_sub(o, 0x26, 0x42);
        func_09C55F28_game_sub(o, 0x2E, 0);
        func_09C55F28_game_sub(o, 0x34, 3);
        break;
    case 0xE0:
        func_09C55950_game_sub(o, 0x40, 0x29, 0);
        func_09C55E48_game_sub(o, 0x14, 0);
        func_09C55F28_game_sub(o, 0x14, 0);
        func_09C55830_game_sub(o, 0x40, 0x3B);
        break;
    case 0xE1:
        func_09C55950_game_sub(o, 0x40, 0x29, 0);
        func_09C55F28_game_sub(o, 0x36, 3);
        func_09C55F28_game_sub(o, 0x78, 0);
        func_09C55830_game_sub(o, 0x76, 0x3B);
        func_09C55830_game_sub(o, 0xAA, 0x41);
        break;
    case 0xE2:
        func_09C55F28_game_sub(o, 0x4A, 0);
        func_09C55E48_game_sub(o, 0x48, 0);
        break;
    case 0xE3:
        func_09C55E48_game_sub(o, 0x3C, 2);
        func_09C55F28_game_sub(o, 0x3E, 0);
        func_09C55830_game_sub(o, 0x16, 0x43);
        func_09C55830_game_sub(o, 0x4E, 0x41);
        func_09C55F28_game_sub(o, 0x5E, 2);
        func_09C55F28_game_sub(o, 0x78, 0);
        func_09C55830_game_sub(o, 0x80, 0x44);
        break;
    case 0xFA:
        func_09C55A00_game_sub(o, 0x1B6, 0x25);
        func_09C55830_game_sub(o, 0x1AE, 0x3D);
        func_09C55830_game_sub(o, 0x5A, 0x3F);
        func_09C55830_game_sub(o, 0xBA, 0x3F);
        func_09C55830_game_sub(o, 0x128, 0x4B);
        func_09C55830_game_sub(o, 0x144, 0x43);
        func_09C55830_game_sub(o, 0x182, 0x43);
        func_09C55830_game_sub(o, 0x1BA, 0x59);
        func_09C55E48_game_sub(o, 0x5E, 0);
        func_09C55E48_game_sub(o, 0xC4, 0);
        func_09C55E48_game_sub(o, 0xFA, 0);
        func_09C55E48_game_sub(o, 0x10E, 1);
        func_09C55E48_game_sub(o, 0x1B0, 2);
        func_09C55F28_game_sub(o, 0x26, 0);
        func_09C55F28_game_sub(o, 0x62, 0);
        func_09C55F28_game_sub(o, 0xA2, 0);
        func_09C55F28_game_sub(o, 0xC6, 0);
        func_09C55F28_game_sub(o, 0xE4, 0);
        func_09C55F28_game_sub(o, 0xFC, 0);
        func_09C55F28_game_sub(o, 0x10E, 0);
        func_09C55F28_game_sub(o, 0x116, 0);
        func_09C55F28_game_sub(o, 0x1A0, 0);
        func_09C55F28_game_sub(o, 0x1B6, 0);
        func_09C55F28_game_sub(o, 0x30, 3);
        func_09C55F28_game_sub(o, 0xA4, 3);
        func_09C55F28_game_sub(o, 0x126, 3);
        func_09C55F28_game_sub(o, 0x144, 3);
        func_09C55F28_game_sub(o, 0x182, 3);
        func_09C55F28_game_sub(o, 0x1B2, 3);
        col.a = D_09CD3880_game_sub;
        col.b = D_09CD3888_game_sub;
        if (func_08864348(o->anim, 0, 124.0f) == 1 || func_08864348(o->anim, 0, 224.0f) == 1) {
            func_08883B54(D_08A62D8C, 3, 0x1D, 0, 0x80, 8, &col, 2, 0, 0, 0);
        }
        if (func_08864348(o->anim, 0, 98.0f) == 1 || func_08864348(o->anim, 0, 200.0f) == 1) {
            func_08883B54(D_08A62D8C, 3, 0x16, 0, func_08866284(o), 0, &col, o->u408, o->u40C, 0, 0);
        }
        break;
    case 0x101:
        func_09C55F28_game_sub(o, 0x1C, 0);
        func_09C55E48_game_sub(o, 0x1C, 0);
        func_09C55830_game_sub(o, 0x36, 0x45);
        func_09C55830_game_sub(o, 0x4A, 0x41);
        func_09C55830_game_sub(o, 0x76, 0x3B);
        func_09C55E48_game_sub(o, 0x134, 1);
        func_09C55F28_game_sub(o, 0x136, 3);
        func_09C55830_game_sub(o, 0x130, 0x43);
        func_09C55F28_game_sub(o, 0x134, 0);
        func_09C55E48_game_sub(o, 0x16A, 1);
        func_09C55E48_game_sub(o, 0x1DE, 1);
        func_09C55830_game_sub(o, 0x4E, 0x41);
        func_09C55830_game_sub(o, 0x244, 0x54);
        break;
    case 0x102:
        func_09C55830_game_sub(o, 4, 0x43);
        func_09C55F28_game_sub(o, 0x10, 0);
        func_09C55F28_game_sub(o, 0x24, 0);
        func_09C55E48_game_sub(o, 0x24, 0);
        break;
    case 0x191:
        func_09C55F28_game_sub(o, 0x14, 3);
        func_09C55E48_game_sub(o, 0x10, 3);
        func_09C55830_game_sub(o, 0x14, 0x3E);
        func_09C55F28_game_sub(o, 0x28, 0);
        break;
    case 0x192:
        func_09C55F28_game_sub(o, 0x30, 3);
        func_09C55F28_game_sub(o, 0x54, 3);
        func_09C55E48_game_sub(o, 0x2E, 1);
        func_09C55830_game_sub(o, 0x7A, 0x4B);
        func_09C55830_game_sub(o, 0x8E, 0x4B);
        func_09C55F28_game_sub(o, 0x8E, 3);
        break;
    case 0x193:
        func_09C55E48_game_sub(o, 0x16, 1);
        func_09C55F28_game_sub(o, 0x16, 0);
        func_09C55830_game_sub(o, 0x1C, func_0888553C(D_08A62D8C, 0x30, 3, 0x30, 2));
        func_09C55830_game_sub(o, 0xE2, func_0888553C(D_08A62D8C, 0x30, 2, 0x30, 2));
        break;
    case 0x57D:
    case 0x195:
        func_09C55E48_game_sub(o, 0x10, 0);
        func_09C55F28_game_sub(o, 0x28, 3);
        func_09C55830_game_sub(o, 0x46, 0x4C);
        func_09C55F28_game_sub(o, 0x48, 3);
        func_09C55830_game_sub(o, 0x74, 0x4C);
        func_09C55F28_game_sub(o, 0x78, 3);
        func_09C55830_game_sub(o, 0x78, 0x4C);
        func_09C55830_game_sub(o, 0x92, 0x4C);
        func_09C55F28_game_sub(o, 0xC0, 3);
        func_09C55E48_game_sub(o, 0xE6, 0);
        func_09C55F28_game_sub(o, 0xE6, 0);
        break;
    case 0x196:
        func_09C55830_game_sub(o, 0x24, 0x49);
        break;
    case 0x197:
    case 0x57F:
        func_09C55F28_game_sub(o, 0x34, 3);
        func_09C55830_game_sub(o, 0x26, 0x4A);
        func_09C55F28_game_sub(o, 0x32, 0);
        break;
    case 0x198:
        func_09C55950_game_sub(o, 0x12, func_0888553C(D_08A62D8C, 0x2A, 5, 0x2B, 2), 0);
        func_09C55950_game_sub(o, 0x26, func_0888553C(D_08A62D8C, 0x2A, 2, 0x2B, 4), 0);
        func_09C55950_game_sub(o, 0x42, func_0888553C(D_08A62D8C, 0x2A, 4, 0x2B, 2), 0);
        func_09C55950_game_sub(o, 0x54, func_0888553C(D_08A62D8C, 0x2A, 2, 0x2B, 5), 0);
        break;
    case 0x199:
        func_09C55F28_game_sub(o, 0xA, 3);
        func_09C55830_game_sub(o, 0x14, 0x4B);
        break;
    case 0x19A:
        func_09C55830_game_sub(o, 0x2A, 0x4B);
        func_09C55830_game_sub(o, 0x4E, 0x4B);
        break;
    case 0x19D:
        func_09C55E48_game_sub(o, 0x32, 0);
        func_09C55F28_game_sub(o, 0x34, 0);
        func_09C55950_game_sub(o, 0x1E, 0xA, 0);
        func_09C55950_game_sub(o, 0x144, 0xB, 0);
        func_09C55830_game_sub(o, 0x64, 0x48);
        func_09C55F28_game_sub(o, 0x64, 3);
        func_09C55830_game_sub(o, 0x92, 0x48);
        func_09C55830_game_sub(o, 0xC0, 0x48);
        func_09C55F28_game_sub(o, 0xC0, 3);
        func_09C55830_game_sub(o, 0xF0, 0x48);
        func_09C55E48_game_sub(o, 0x15A, 0);
        func_09C55830_game_sub(o, 0x112, 0x36);
        if (o->u1E8 == 9) {
            func_09C55950_game_sub(o, 0x14, 1, 0);
        }
        if (func_08851F20(D_089CC438, o->u1E6) == 0x162) {
            func_09C55950_game_sub(o, 0x64, 0xC, 0);
            func_09C55950_game_sub(o, 0x92, 0xC, 0);
            func_09C55950_game_sub(o, 0xC0, 0xC, 0);
            func_09C55950_game_sub(o, 0xF0, 0xC, 0);
        }
        break;
    case 0x19E:
        func_09C55E48_game_sub(o, 0x16, 0);
        func_09C55F28_game_sub(o, 0x16, 0);
        func_09C55830_game_sub(o, 0x3E, 0x4A);
        func_09C55F28_game_sub(o, 0x2E, 3);
        break;
    case 0x587:
    case 0x19F:
        func_09C55830_game_sub(o, 8, 0x3D);
        func_09C55830_game_sub(o, 0x1A, 0x3F);
        func_09C55830_game_sub(o, 0x2A, 0x2F);
        func_09C55E48_game_sub(o, 8, 0);
        func_09C55F28_game_sub(o, 0x16, 0);
        func_09C55E48_game_sub(o, 0x26, 3);
        func_09C55F28_game_sub(o, 0x26, 0);
        func_09C55E48_game_sub(o, 0x4E, 0);
        func_09C55F28_game_sub(o, 0x4E, 0);
        func_09C55E48_game_sub(o, 0x5C, 0);
        func_09C55F28_game_sub(o, 0x5C, 0);
        func_09C55E48_game_sub(o, 0x88, 0);
        func_09C55F28_game_sub(o, 0x8A, 0);
        func_09C55E48_game_sub(o, 0xA2, 1);
        break;
    case 0x1A0:
        func_09C55830_game_sub(o, 2, 0x4A);
        func_09C55E48_game_sub(o, 0xC, 0);
        func_09C55830_game_sub(o, 0x36, 0x37);
        func_09C55830_game_sub(o, 0x44, 0x37);
        func_09C55830_game_sub(o, 0x4E, 0x37);
        func_09C55830_game_sub(o, 0x5E, 0x37);
        func_09C55830_game_sub(o, 0x6E, 0x37);
        func_09C55830_game_sub(o, 0x84, 0x37);
        func_09C55830_game_sub(o, 0x92, 0x37);
        func_09C55830_game_sub(o, 0x98, 0x37);
        func_09C55830_game_sub(o, 0xAC, 0x49);
        break;
    case 0x1A1:
        func_09C55830_game_sub(o, 0xC, 0x3E);
        func_09C55F28_game_sub(o, 0x10, 3);
        func_09C55E48_game_sub(o, 0xC, 0);
        func_09C55F28_game_sub(o, 0x46, 0);
        func_09C55E48_game_sub(o, 0x46, 0);
        break;
    case 0x58A:
    case 0x1A2:
        func_09C55830_game_sub(o, 0x20, 0x2A);
        func_09C55F28_game_sub(o, 0xE, 3);
        func_09C55830_game_sub(o, 0x68, 0x4C);
        func_09C55E48_game_sub(o, 0x1C, 0);
        func_09C55F28_game_sub(o, 0x68, 3);
        func_09C55F28_game_sub(o, 0xC2, 0);
        func_09C55E48_game_sub(o, 0xC2, 0);
        break;
    case 0x1A3:
        func_09C55830_game_sub(o, 0x1E, 0x32);
        func_09C55830_game_sub(o, 0x40, 0x33);
        func_09C55830_game_sub(o, 0x62, 0x35);
        func_09C55830_game_sub(o, 0xAC, 0x35);
        func_09C55830_game_sub(o, 0xE4, 0x33);
        func_09C55830_game_sub(o, 0xE4, 0x32);
        func_09C55830_game_sub(o, 0x11E, 0x4B);
        func_09C55E48_game_sub(o, 0x18, 0);
        func_09C55E48_game_sub(o, 0x3A, 0);
        func_09C55F28_game_sub(o, 0x3A, 0);
        func_09C55E48_game_sub(o, 0x13C, 0);
        func_09C55F28_game_sub(o, 0x13E, 0);
        func_09C55E48_game_sub(o, 0x150, 0);
        break;
    case 0x1A4:
        func_09C55830_game_sub(o, 6, 0x4A);
        func_09C558C0_game_sub(o, 0x46, 0x77);
        func_09C55F28_game_sub(o, 0x76, 3);
        func_09C55E48_game_sub(o, 0x18, 0);
        func_09C55F28_game_sub(o, 0x18, 0);
        break;
    case 0x1A5:
        func_09C55E48_game_sub(o, 0x1A, 0);
        func_09C55F28_game_sub(o, 0x1A, 0);
        break;
    case 0x1A6:
        func_09C55E48_game_sub(o, 0xE, 0);
        func_09C55F28_game_sub(o, 0x12, 0);
        func_09C55E48_game_sub(o, 0x30, 0);
        func_09C55F28_game_sub(o, 0x30, 0);
        func_09C55830_game_sub(o, 0x1C, 0x32);
        func_09C55830_game_sub(o, 0x3A, 0x33);
        break;
    case 0x1A7:
        func_09C55E48_game_sub(o, 0x12, 0);
        func_09C55F28_game_sub(o, 0x12, 0);
        func_09C55E48_game_sub(o, 0x1E, 0);
        func_09C55F28_game_sub(o, 0x1E, 0);
        break;
    case 0x1A8:
        func_09C55E48_game_sub(o, 0x18, 1);
        func_09C55F28_game_sub(o, 0x18, 0);
        func_09C55F28_game_sub(o, 0x1E, 3);
        func_09C558C0_game_sub(o, 0x48, 0x78);
        break;
    case 0x1A9:
        func_09C55830_game_sub(o, 0x3A, 0x4A);
        func_09C55E48_game_sub(o, 0x30, 1);
        func_09C55F28_game_sub(o, 0x30, 0);
        func_09C55E48_game_sub(o, 0x4E, 0);
        func_09C55F28_game_sub(o, 0x4E, 0);
        break;
    case 0x1AA:
        func_09C55830_game_sub(o, 0xA8, 0x3D);
        func_09C55830_game_sub(o, 0xCC, 0x3B);
        func_09C55830_game_sub(o, 0xEA, 0x3A);
        func_09C55F28_game_sub(o, 0xD2, 2);
        func_09C55F28_game_sub(o, 0xEA, 0);
        func_09C55F28_game_sub(o, 0x144, 3);
        func_09C55E48_game_sub(o, 0x2E, 0);
        func_09C55E48_game_sub(o, 0x4A, 0);
        func_09C55E48_game_sub(o, 0xA6, 3);
        func_09C55E48_game_sub(o, 0xAC, 3);
        break;
    case 0x1AC:
        func_09C55F28_game_sub(o, 0x1E, 3);
        break;
    case 0x1AD:
        func_09C56740_game_sub(o, 0x1E, 0x43);
        func_09C568C0_game_sub(o, 0x38, 3);
        func_09C568C0_game_sub(o, 0x7A, 3);
        func_09C56740_game_sub(o, 0xC0, 0x4B);
        func_09C56740_game_sub(o, 0xF0, 0x45);
        func_09C568C0_game_sub(o, 0xF4, 0);
        func_09C56740_game_sub(o, 0x130, 0x45);
        func_09C568C0_game_sub(o, 0x132, 0);
        func_09C568C0_game_sub(o, 0x160, 0);
        func_09C567E0_game_sub(o, 0x15E, 0);
        func_09C567E0_game_sub(o, 0x19E, 0);
        func_09C568C0_game_sub(o, 0x1A0, 0);
        break;
    case 0x1AF:
        func_09C55950_game_sub(o, 0x84, func_0888553C(D_08A62D8C, 0x27, 3, 0x28, 1), 0);
        func_09C55950_game_sub(o, 0xF2, func_0888553C(D_08A62D8C, 0x27, 1, 0x28, 3), 0);
        func_09C55E48_game_sub(o, 0x1A, 1);
        func_09C55F28_game_sub(o, 0x1A, 0);
        break;
    case 0x1B0:
        func_09C55950_game_sub(o, 0x1E, 0x26, 0);
        func_09C55E48_game_sub(o, 8, 0);
        func_09C55F28_game_sub(o, 8, 0);
        func_09C55E48_game_sub(o, 0x6A, 0);
        func_09C55F28_game_sub(o, 0x2E, 3);
        break;
    case 0x258:
        func_09C55830_game_sub(o, 4, 0x43);
        func_09C55830_game_sub(o, 0x9E, 0x43);
        func_09C55E48_game_sub(o, 0x10, 0);
        func_09C55F28_game_sub(o, 0x10, 0);
        func_09C55E48_game_sub(o, 0x2E, 0);
        func_09C55F28_game_sub(o, 0x2E, 0);
        func_09C55E48_game_sub(o, 0x4A, 0);
        func_09C55E48_game_sub(o, 0x62, 1);
        func_09C55E48_game_sub(o, 0x90, 0);
        func_09C55F28_game_sub(o, 0x90, 0);
        func_09C55E48_game_sub(o, 0xB2, 0);
        func_09C55F28_game_sub(o, 0xB2, 0);
        break;
    case 0x642:
        func_09C56740_game_sub(o, 0x30, 0x50);
        func_09C56740_game_sub(o, 0x3E, 0x50);
        break;
    case 0x25B:
        func_09C55E48_game_sub(o, 0x10, 1);
        func_09C55E48_game_sub(o, 0x30, 1);
        func_09C55830_game_sub(o, 0x22, 0x31);
        func_09C55830_game_sub(o, 0x30, 0x31);
        func_09C55830_game_sub(o, 0x3E, 0x31);
        func_09C55F28_game_sub(o, 0x78, 0);
        break;
    case 0x25C:
        func_09C55830_game_sub(o, 0xC, 0x44);
        break;
    case 0x25D:
    case 0x645:
        func_09C55E48_game_sub(o, 0x34, 0);
        func_09C55F28_game_sub(o, 0x34, 0);
        func_09C55830_game_sub(o, 0x16, 0x4A);
        break;
    case 0x25F:
    case 0x647:
        func_09C55E48_game_sub(o, 0x22, 0);
        func_09C55F28_game_sub(o, 0x22, 0);
        break;
    case 0x260:
        func_09C55E48_game_sub(o, 0x22, 0);
        func_09C55F28_game_sub(o, 0x22, 0);
        func_09C55E48_game_sub(o, 0x36, 1);
        func_09C55830_game_sub(o, 0x44, 0x4A);
        break;
    case 0x648:
        func_09C567E0_game_sub(o, 0x22, 0);
        func_09C568C0_game_sub(o, 0x22, 0);
        func_09C567E0_game_sub(o, 0x36, 1);
        func_09C56740_game_sub(o, 0x44, 0x4A);
        break;
    case 0x262:
    case 0x64A:
        func_09C55E48_game_sub(o, 0xE, 0);
        func_09C55E48_game_sub(o, 0x40, 1);
        func_09C55F28_game_sub(o, 0x40, 0);
        func_09C55830_game_sub(o, 0xC, 0x44);
        break;
    case 0x263:
        func_09C55830_game_sub(o, 0x2A, 0x51);
        func_09C55830_game_sub(o, 0x40, 0x51);
        func_09C55830_game_sub(o, 0x6C, 0x53);
        func_09C55F28_game_sub(o, 0x6C, 3);
        break;
    case 0x264:
        func_09C55830_game_sub(o, 0x7C, 0x4B);
        func_09C55830_game_sub(o, 0x2A, 0x3D);
        func_09C55830_game_sub(o, 0x38, 0x52);
        func_09C55F28_game_sub(o, 0x30, 3);
        func_09C55830_game_sub(o, 0x80, 0x53);
        break;
    case 0x265:
        func_09C55830_game_sub(o, 0x48, 0x3A);
        func_09C55F28_game_sub(o, 0x4C, 3);
        func_09C55830_game_sub(o, 0x84, 0x54);
        func_09C55830_game_sub(o, 0xCE, 0x55);
        break;
    case 0x266:
        func_09C55830_game_sub(o, 0x26, 0x44);
        func_09C55F28_game_sub(o, 0x3E, 3);
        break;
    case 0x267:
        func_09C55830_game_sub(o, 0x2A, 0x4A);
        func_09C55830_game_sub(o, 0x4C, 0x3D);
        func_09C55830_game_sub(o, 0x9E, 0x3D);
        func_09C55830_game_sub(o, 0xE6, 0x3D);
        func_09C55F28_game_sub(o, 0x46, 3);
        func_09C55F28_game_sub(o, 0x9A, 3);
        func_09C55F28_game_sub(o, 0xDC, 3);
        break;
    case 0x268:
        func_09C55830_game_sub(o, 0x20, 0x43);
        func_09C55F28_game_sub(o, 0x52, 3);
        func_09C55F28_game_sub(o, 0x66, 0);
        func_09C55830_game_sub(o, 0x4A, 0x40);
        func_09C55830_game_sub(o, 0x7E, 0x54);
        func_09C55830_game_sub(o, 0xF6, 0x55);
        break;
    case 0x269:
        func_09C55830_game_sub(o, 0x2E, 0x43);
        func_09C55E48_game_sub(o, 0x3E, 1);
        func_09C55E48_game_sub(o, 0x66, 3);
        func_09C55F28_game_sub(o, 0x68, 0);
        func_09C55E48_game_sub(o, 0x8C, 3);
        func_09C55F28_game_sub(o, 0x8E, 0);
        func_09C55E48_game_sub(o, 0xB0, 0);
        func_09C55F28_game_sub(o, 0xB0, 0);
        break;
    case 0x26A:
        func_09C55830_game_sub(o, 0x26, 0x53);
        func_09C55830_game_sub(o, 0x7E, 0x3A);
        func_09C55F28_game_sub(o, 0x2A, 3);
        func_09C55E48_game_sub(o, 0x44, 0);
        func_09C55E48_game_sub(o, 0x5E, 0);
        func_09C55F28_game_sub(o, 0x60, 0);
        func_09C55830_game_sub(o, 0x7E, 0x3D);
        func_09C55F28_game_sub(o, 0x84, 3);
        func_09C55830_game_sub(o, 0xBE, 0x3D);
        func_09C55F28_game_sub(o, 0xC0, 3);
        break;
    case 0x26B:
        func_09C55E48_game_sub(o, 0x28, 0);
        func_09C55E48_game_sub(o, 0x36, 1);
        func_09C55F28_game_sub(o, 0x28, 0);
        break;
    case 0x26C:
        func_09C55E48_game_sub(o, 0x10, 1);
        func_09C55F28_game_sub(o, 0x2A, 0);
        func_09C55E48_game_sub(o, 0x2A, 0);
        func_09C55F28_game_sub(o, 0x3E, 3);
        break;
    case 0x26D:
        func_09C55E48_game_sub(o, 0x32, 0);
        func_09C55F28_game_sub(o, 0x32, 0);
        func_09C55830_game_sub(o, 0xA, 0x44);
        func_09C55E48_game_sub(o, 0x72, 0);
        break;
    case 0x26E:
        func_09C55E48_game_sub(o, 0x16, 3);
        func_09C55E48_game_sub(o, 0xA, 3);
        func_09C55F28_game_sub(o, 0x16, 0);
        func_09C55F28_game_sub(o, 0x30, 3);
        func_09C55830_game_sub(o, 0x36, 0x3D);
        func_09C55F28_game_sub(o, 0x46, 0);
        func_09C55E48_game_sub(o, 0x42, 3);
        func_09C55830_game_sub(o, 0x42, 0x3A);
        break;
    case 0x26F:
        func_09C55950_game_sub(o, 0x2E, 0x29, 0);
        func_09C55E48_game_sub(o, 0x1E, 0);
        func_09C55F28_game_sub(o, 0x1E, 0);
        func_09C55830_game_sub(o, 0x42, 0x40);
        func_09C55830_game_sub(o, 0x50, 0x3A);
        func_09C55F28_game_sub(o, 0x50, 3);
        break;
    case 0x270:
        func_09C55830_game_sub(o, 4, 0x44);
        break;
    case 0x271:
        func_09C55E48_game_sub(o, 0x1C, 0);
        func_09C55F28_game_sub(o, 0x1C, 0);
        func_09C55830_game_sub(o, 0x1C, 0x3A);
        func_09C55E48_game_sub(o, 0x38, 0);
        func_09C55F28_game_sub(o, 0x38, 0);
        func_09C55830_game_sub(o, 0x38, 0x3A);
        break;
    case 0x272:
        func_09C55E48_game_sub(o, 0x22, 0);
        func_09C55F28_game_sub(o, 0x22, 0);
        break;
    case 0x273:
        func_09C55E48_game_sub(o, 0x10, 0);
        func_09C55F28_game_sub(o, 0x10, 0);
        func_09C55E48_game_sub(o, 0x20, 1);
        func_09C55830_game_sub(o, 0x1E, 0x31);
        func_09C55830_game_sub(o, 0x2A, 0x31);
        break;
    case 0x274:
        func_09C55950_game_sub(o, 0x26, func_0888553C(D_08A62D8C, 0x27, 2, 0x28, 2), 0);
        func_09C55950_game_sub(o, 0x36, func_0888553C(D_08A62D8C, 0x27, 2, 0x28, 2), 0);
        func_09C55950_game_sub(o, 0xB0, func_0888553C(D_08A62D8C, 0x27, 0x27, 0x28, 2), 0);
        func_09C55950_game_sub(o, 0xA6, func_0888553C(D_08A62D8C, 0x27, 2, 0x28, 2), 0);
        func_09C55BA8_game_sub(o, 0x26, func_0888553C(D_08A62D8C, 7, 2, 8, 2));
        func_09C55BA8_game_sub(o, 0x36, func_0888553C(D_08A62D8C, 7, 2, 8, 2));
        func_09C55BA8_game_sub(o, 0xB0, func_0888553C(D_08A62D8C, 7, 2, 8, 2));
        func_09C55BA8_game_sub(o, 0xA6, func_0888553C(D_08A62D8C, 7, 2, 8, 2));
        func_09C55E48_game_sub(o, 0xA, 0);
        func_09C55F28_game_sub(o, 0xA, 0);
        func_09C55E48_game_sub(o, 0x2C, 0);
        func_09C55F28_game_sub(o, 0x2C, 0);
        func_09C55830_game_sub(o, 0x26, 0x3D);
        func_09C55F28_game_sub(o, 0xB0, 0);
        func_09C55830_game_sub(o, 0xB0, 0x3D);
        func_09C55F28_game_sub(o, 0x124, 0);
        func_09C55F28_game_sub(o, 0x28, 3);
        func_09C55830_game_sub(o, 0x36, 0x3D);
        func_09C55F28_game_sub(o, 0x38, 3);
        func_09C55F28_game_sub(o, 0x58, 3);
        func_09C55F28_game_sub(o, 0x72, 3);
        func_09C55F28_game_sub(o, 0xE6, 3);
        func_09C55F28_game_sub(o, 0xF6, 3);
        func_09C55F28_game_sub(o, 0xA8, 3);
        func_09C55830_game_sub(o, 0xA6, 0x3D);
        func_09C55F28_game_sub(o, 0xB0, 3);
        break;
    case 0x275:
        func_09C55830_game_sub(o, 0x13C, 0x45);
        func_09C55E48_game_sub(o, 0x1A, 0);
        func_09C55F28_game_sub(o, 0x1A, 0);
        break;
    case 0x276:
        func_09C55E48_game_sub(o, 0x1A, 1);
        func_09C55E48_game_sub(o, 0x4A, 1);
        func_09C55E48_game_sub(o, 0x84, 0);
        func_09C55E48_game_sub(o, 0x9A, 0);
        func_09C55E48_game_sub(o, 0xBA, 0);
        func_09C55E48_game_sub(o, 0xD6, 0);
        func_09C55E48_game_sub(o, 0xFC, 0);
        func_09C55E48_game_sub(o, 0x116, 0);
        func_09C55E48_game_sub(o, 0x13E, 0);
        func_09C55F28_game_sub(o, 0x56, 0);
        func_09C55F28_game_sub(o, 0x96, 0);
        func_09C55F28_game_sub(o, 0xD8, 0);
        func_09C55F28_game_sub(o, 0x10A, 0);
        func_09C55F28_game_sub(o, 0x8A, 3);
        func_09C55F28_game_sub(o, 0xCC, 3);
        func_09C55F28_game_sub(o, 0xF8, 3);
        func_09C55F28_game_sub(o, 0x138, 3);
        break;
    case 0x277:
        func_09C55E48_game_sub(o, 0x2A, 0);
        func_09C55F28_game_sub(o, 0x2A, 0);
        func_09C55E48_game_sub(o, 0xC6, 0);
        func_09C55F28_game_sub(o, 0xC6, 0);
        break;
    case 0x278:
        func_09C55E48_game_sub(o, 0x20, 0);
        func_09C55F28_game_sub(o, 0x22, 0);
        func_09C55F28_game_sub(o, 0x2E, 3);
        func_09C55F28_game_sub(o, 0x46, 3);
        func_09C55F28_game_sub(o, 0x76, 3);
        func_09C55F28_game_sub(o, 0x86, 3);
        break;
    case 0x279:
        func_09C55E48_game_sub(o, 0x1A, 0);
        func_09C55F28_game_sub(o, 0x1A, 0);
        func_09C55830_game_sub(o, 0x2A, 0x3E);
        func_09C55F28_game_sub(o, 0x2A, 3);
        break;
    case 0x663:
        func_09C55830_game_sub(o, 0x3F, 0x56);
        func_09C55830_game_sub(o, 0x93, 0x35);
        func_09C55830_game_sub(o, 0x9F, 0x34);
        func_09C55830_game_sub(o, 0xB5, 0x37);
        func_09C55830_game_sub(o, 0xC3, 0x32);
        func_09C55830_game_sub(o, 0xD3, 0x35);
        func_09C55830_game_sub(o, 0xEB, 0x33);
        func_09C55830_game_sub(o, 0xFD, 0x33);
        func_09C55830_game_sub(o, 0x131, 0x34);
        func_09C55830_game_sub(o, 0x139, 0x34);
        func_09C55830_game_sub(o, 0x151, 0x37);
        func_09C55830_game_sub(o, 0x167, 0x32);
        func_09C55830_game_sub(o, 0x193, 0x35);
        func_09C55830_game_sub(o, 0x1AD, 0x33);
        func_09C55830_game_sub(o, 0x1AD, 0x34);
        func_09C55830_game_sub(o, 0x9B, 0x57);
        func_09C55830_game_sub(o, 0xAF, 0x57);
        func_09C55830_game_sub(o, 0xD7, 0x57);
        func_09C55830_game_sub(o, 0x113, 0x57);
        func_09C55830_game_sub(o, 0x131, 0x57);
        func_09C55830_game_sub(o, 0x193, 0x57);
        func_09C55830_game_sub(o, 0x151, 0x57);
        func_09C55830_game_sub(o, 0x16D, 0x57);
        func_09C55830_game_sub(o, 0x1E5, 0x57);
        break;
    case 0x664:
        func_09C55BA8_game_sub(o, 0x1A, func_0888553C(D_08A62D8C, 4, 4, 5, 4));
        func_09C55830_game_sub(o, 0x16, 0x4A);
        func_09C55830_game_sub(o, 0x16, 0x4B);
        func_09C55E48_game_sub(o, 0x1A, 0);
        func_09C55F28_game_sub(o, 0x1A, 0);
        func_09C55E48_game_sub(o, 0x38, 2);
        func_09C55F28_game_sub(o, 0x38, 0);
        func_09C55E48_game_sub(o, 0x44, 2);
        func_09C55F28_game_sub(o, 0x44, 0);
        func_09C55E48_game_sub(o, 0x50, 2);
        func_09C55F28_game_sub(o, 0x50, 0);
        func_09C55E48_game_sub(o, 0x5A, 2);
        func_09C55F28_game_sub(o, 0x5A, 0);
        func_09C55E48_game_sub(o, 0x64, 2);
        func_09C55F28_game_sub(o, 0x64, 0);
        func_09C55E48_game_sub(o, 0x6E, 2);
        func_09C55F28_game_sub(o, 0x6E, 0);
        func_09C55E48_game_sub(o, 0x7E, 2);
        func_09C55F28_game_sub(o, 0x7E, 0);
        func_09C55830_game_sub(o, 0x96, 0x3A);
        break;
    case 0x665:
        func_09C55E48_game_sub(o, 0x1E, 0);
        func_09C55F28_game_sub(o, 0x1E, 0);
        func_09C55830_game_sub(o, 0x2C, 0x43);
        func_09C55F28_game_sub(o, 0x2C, 3);
        func_09C55830_game_sub(o, 0x3C, 0x43);
        func_09C55F28_game_sub(o, 0x3C, 3);
        func_09C55830_game_sub(o, 0x50, 0x56);
        func_09C55F28_game_sub(o, 0x50, 3);
        func_09C55E48_game_sub(o, 0x92, 0);
        func_09C55F28_game_sub(o, 0x92, 0);
        break;
    case 0x280:
    case 0x668:
        func_09C55F28_game_sub(o, 0xE, 3);
        func_09C55830_game_sub(o, 0xE, 0x45);
        break;
    case 0x282:
        func_09C55F28_game_sub(o, 0xE, 3);
        func_09C55E48_game_sub(o, 0x56, 0);
        func_09C55F28_game_sub(o, 0x56, 0);
        func_09C55E48_game_sub(o, 0x62, 1);
        func_09C55F28_game_sub(o, 0x62, 0);
        func_09C55830_game_sub(o, 0x74, 0x53);
        break;
    case 0x283:
        func_09C55830_game_sub(o, 0x18, 0x53);
        func_09C55F28_game_sub(o, 0x18, 3);
        break;
    case 0x287:
        break;
    case 0x288:
        break;
    case 0x2A5:
        func_09C55E48_game_sub(o, 0x28, 1);
        func_09C55F28_game_sub(o, 0x2E, 0);
        func_09C55830_game_sub(o, 0x60, 0x4B);
        func_09C55F28_game_sub(o, 0x60, 3);
        func_09C55830_game_sub(o, 0x60, 0x43);
        func_09C55830_game_sub(o, 0x8C, 0x3A);
        func_09C55830_game_sub(o, 0x8C, 0x4A);
        break;
    case 0x2A7:
        func_09C55830_game_sub(o, 0x26, 0x43);
        func_09C55E48_game_sub(o, 0x1E, 1);
        func_09C55E48_game_sub(o, 0x3C, 0);
        func_09C55F28_game_sub(o, 0x3C, 0);
        func_09C55E48_game_sub(o, 0x6E, 1);
        break;
    case 0x320:
        func_09C55830_game_sub(o, 0x18, 0x4A);
        func_09C55830_game_sub(o, 0x48, 0x3A);
        func_09C55F28_game_sub(o, 0x36, 0);
        func_09C55E48_game_sub(o, 0x36, 0);
        break;
    case 0x321:
                switch (o->u534) {
        case 0x217:
        case 0x218:
            func_09C55950_game_sub(o, 4, 0x26, 0);
            break;
        default:
            func_09C55950_game_sub(o, 4, 0x25, 0);
            break;
        }
        func_09C55830_game_sub(o, 4, 0x4A);
        func_09C55E48_game_sub(o, 0x12, 0);
        func_09C55F28_game_sub(o, 0x12, 0);
        break;
    case 0x322:
        func_09C55950_game_sub(o, 0x38, 0x29, 0);
        func_09C55830_game_sub(o, 4, 0x4A);
        func_09C55E48_game_sub(o, 0x76, 0);
        func_09C55F28_game_sub(o, 0x76, 0);
        break;
    case 0x323:
        func_09C55830_game_sub(o, 0x24, 0x28);
        func_09C55830_game_sub(o, 0x3A, 0x29);
        func_09C55830_game_sub(o, 0x78, 0x29);
        break;
    case 0x325:
    case 0x70D:
        func_09C55E48_game_sub(o, 0x3C, 1);
        func_09C55F28_game_sub(o, 0x5E, 0);
        func_09C55E48_game_sub(o, 0x5E, 1);
        func_09C55E48_game_sub(o, 0x8E, 1);
        func_09C55830_game_sub(o, 0x64, 0x2B);
        func_09C55F28_game_sub(o, 0x6A, 3);
        break;
    case 0x327:
    case 0x70F:
        func_09C55E48_game_sub(o, 0x20, 3);
        func_09C55F28_game_sub(o, 0x20, 0);
        func_09C55E48_game_sub(o, 0x36, 1);
        func_09C55F28_game_sub(o, 0x36, 0);
        func_09C55E48_game_sub(o, 0x54, 1);
        func_09C55F28_game_sub(o, 0x20, 0);
        func_09C55F28_game_sub(o, 0x22, 3);
        func_09C55830_game_sub(o, 0x34, 0x4B);
        func_09C55830_game_sub(o, 0x36, 0x2D);
        func_09C55830_game_sub(o, 0x60, 0x2D);
        func_09C55830_game_sub(o, 0xD2, 0x2D);
        func_09C55830_game_sub(o, 0xA0, 0x2D);
        break;
    case 0x328:
    case 0x710:
        func_09C55950_game_sub(o, 0x10, 0x26, 0);
        func_09C55BA8_game_sub(o, 0x10, 2);
        func_09C55830_game_sub(o, 0xC, 0x2B);
        func_09C55830_game_sub(o, 0x16, 0x2D);
        func_09C55830_game_sub(o, 0x54, 0x4B);
        func_09C55E48_game_sub(o, 0x18, 0);
        func_09C55F28_game_sub(o, 0x18, 0);
        func_09C55E48_game_sub(o, 0x4C, 0);
        func_09C55E48_game_sub(o, 0x64, 1);
        func_09C55E48_game_sub(o, 0xB4, 1);
        break;
    case 0x329:
    case 0x711:
        func_09C55830_game_sub(o, 0x1C, 0x2B);
        func_09C55E48_game_sub(o, 0x42, 0);
        func_09C55F28_game_sub(o, 0x5E, 0);
        func_09C55E48_game_sub(o, 0x5E, 1);
        func_09C55E48_game_sub(o, 0xD4, 1);
        func_09C55E48_game_sub(o, 0xE2, 1);
        break;
    case 0x32A:
        func_09C55830_game_sub(o, 0xA, 0x2B);
        func_09C55830_game_sub(o, 0xA, 0x2D);
        func_09C55830_game_sub(o, 0x36, 0x41);
        func_09C55F28_game_sub(o, 0x76, 0);
        func_09C55830_game_sub(o, 0x7A, 0x4B);
        func_09C55E48_game_sub(o, 0xB0, 1);
        break;
    case 0x363:
        break;
    case 0x37A:
        break;
    case 0x37B:
        break;
    case 0x37C:
        break;
    case 0x37D:
        break;
    case 0x37E:
        break;
    case 0x37F:
        break;
    case 0x380:
        break;
    case 0x381:
        break;
    case 0x4C7:
        if (func_08864348(o->anim, 0, 10.0f)) {
            func_08883B54(D_08A62D8C, 3, 0x37, 0, func_08866284(o), 0, (char *)o + 0x200, 1, 0, 0, 0);
        }
        break;
    case 0x726:
        break;
    case 0x727:
        break;
    case 0x729:
        func_09C55830_game_sub(o, 0x12, 0x4B);
        func_09C55830_game_sub(o, 0x48, 0x4B);
        func_09C55830_game_sub(o, 0x7A, 0x4B);
        func_09C55830_game_sub(o, 0xB2, 0x4B);
        func_09C55B00_game_sub(o, 0x2C, 0x17);
        func_09C55B00_game_sub(o, 0x66, 0x17);
        func_09C55B00_game_sub(o, 0x96, 0x17);
        func_09C55B00_game_sub(o, 0xC6, 0x17);
        func_09C55F28_game_sub(o, 0x1E, 3);
        func_09C55F28_game_sub(o, 0x4A, 3);
        func_09C55F28_game_sub(o, 0x80, 3);
        func_09C55F28_game_sub(o, 0xC4, 3);
        break;
    case 0x72A:
        func_09C55A00_game_sub(o, 0x6A, 0x26);
        func_09C55A00_game_sub(o, 0x9C, 0x25);
        func_09C55830_game_sub(o, 0x2C, 0x4B);
        func_09C55B00_game_sub(o, 0x6C, 0x17);
        func_09C55B00_game_sub(o, 0x86, 0x18);
        func_09C55830_game_sub(o, 0x88, 0x4A);
        func_09C55F28_game_sub(o, 0x2E, 4);
        func_09C55F28_game_sub(o, 0x4A, 4);
        func_09C55F28_game_sub(o, 0xB0, 0);
        func_09C55E48_game_sub(o, 0x94, 0);
        func_09C55830_game_sub(o, 0xB4, 0x45);
        break;
    case 0x72B:
        func_09C55F28_game_sub(o, 0xA, 4);
        func_09C55F28_game_sub(o, 0x38, 4);
        func_09C55F28_game_sub(o, 0x6C, 4);
        func_09C55F28_game_sub(o, 0x10, 3);
        func_09C55F28_game_sub(o, 0x24, 3);
        func_09C55F28_game_sub(o, 0x30, 3);
        func_09C55F28_game_sub(o, 0x42, 3);
        func_09C55F28_game_sub(o, 0x56, 3);
        func_09C55F28_game_sub(o, 0x68, 3);
        func_09C55F28_game_sub(o, 0x7E, 3);
        func_09C55E48_game_sub(o, 0xE, 0);
        func_09C55E48_game_sub(o, 0x5A, 0);
        func_09C55E48_game_sub(o, 0x82, 0);
        func_09C55830_game_sub(o, 0x34, 0x44);
        func_09C55830_game_sub(o, 0x6C, 0x44);
        break;
    case 0x72C:
        func_09C55F28_game_sub(o, 0x1A, 4);
        func_09C55F28_game_sub(o, 0x44, 4);
        func_09C55F28_game_sub(o, 0x80, 4);
        func_09C55F28_game_sub(o, 0x38, 4);
        func_09C55F28_game_sub(o, 0x56, 4);
        func_09C55F28_game_sub(o, 0xA, 3);
        func_09C55F28_game_sub(o, 0x20, 3);
        func_09C55F28_game_sub(o, 0x70, 3);
        func_09C55830_game_sub(o, 0x20, 0x4A);
        break;
    case 0x72D:
        func_09C55A00_game_sub(o, 0x1C, 0x29);
        func_09C55830_game_sub(o, 0x14, 0x4A);
        func_09C55F28_game_sub(o, 0x28, 2);
        func_09C55F28_game_sub(o, 0x32, 3);
        break;
    case 0x72E:
        func_09C55830_game_sub(o, 2, 0x45);
        func_09C55F28_game_sub(o, 4, 4);
        func_09C55830_game_sub(o, 0x40, 0x3A);
        func_09C55E48_game_sub(o, 0x1C, 0);
        func_09C55F28_game_sub(o, 0x2A, 0);
        func_09C55F28_game_sub(o, 0x44, 2);
        func_09C55F28_game_sub(o, 0x4E, 3);
        break;
    case 0x72F:
        func_09C55E48_game_sub(o, 0xA, 0);
        func_09C55E48_game_sub(o, 0x32, 0);
        func_09C55F28_game_sub(o, 0xC, 3);
        func_09C55F28_game_sub(o, 0x12, 3);
        func_09C55F28_game_sub(o, 0x1E, 3);
        func_09C55F28_game_sub(o, 0xA, 4);
        func_09C55F28_game_sub(o, 0x28, 4);
        break;
    case 0x731:
        func_09C55E48_game_sub(o, 4, 0);
        func_09C55E48_game_sub(o, 0x1E, 3);
        func_09C55F28_game_sub(o, 0x1E, 0);
        func_09C55A00_game_sub(o, 0x14, 5);
        func_09C55A00_game_sub(o, 4, 2);
        break;
    case 0x732:
        func_09C55F28_game_sub(o, 0x14, 2);
        func_09C55A00_game_sub(o, 0x1C, 5);
        break;
    case 0x733:
        func_09C55A00_game_sub(o, 0x64, func_0888553C(D_08A62D8C, 0x24, 4, 0x25, 4));
        func_09C55F28_game_sub(o, 4, 2);
        func_09C55F28_game_sub(o, 0x6A, 4);
        func_09C55F28_game_sub(o, 0x5A, 0);
        func_09C55E48_game_sub(o, 0x60, 3);
        func_09C55830_game_sub(o, 0x5A, 0x45);
        func_09C55A00_game_sub(o, 0x12, 5);
        func_09C55A00_game_sub(o, 0x5E, 4);
        break;
    case 0x734:
        func_09C55A00_game_sub(o, 0x2C, func_0888553C(D_08A62D8C, 0x23, 2, 0x24, 2));
        func_09C55A00_game_sub(o, 4, 2);
        func_09C55A00_game_sub(o, 0x1A, 4);
        func_09C55F28_game_sub(o, 4, 3);
        func_09C55E48_game_sub(o, 0x1C, 3);
        func_09C55F28_game_sub(o, 0x1C, 0);
        break;
    case 0x735:
        func_09C55A00_game_sub(o, 0x3C, func_0888553C(D_08A62D8C, 0x26, 4, 0x26, 4));
        func_09C55E48_game_sub(o, 0x60, 0);
        func_09C55E48_game_sub(o, 0x86, 0);
        func_09C55830_game_sub(o, 0x76, 0x45);
        func_09C55830_game_sub(o, 0xB6, 0x45);
        func_09C55830_game_sub(o, 0xE2, 0x45);
        func_09C55A00_game_sub(o, 0x32, 5);
        func_09C55A00_game_sub(o, 0xE6, 8);
        break;
    case 0x736:
        func_09C55F28_game_sub(o, 0xE, 3);
        func_09C55F28_game_sub(o, 0x2E, 3);
        func_09C55F28_game_sub(o, 0x46, 2);
        func_09C55F28_game_sub(o, 0x98, 2);
        func_09C55830_game_sub(o, 0x16, 0x45);
        func_09C55E48_game_sub(o, 0x30, 0);
        break;
    case 0x737:
        func_09C55F28_game_sub(o, 8, 3);
        func_09C55F28_game_sub(o, 0x30, 3);
        func_09C55F28_game_sub(o, 0x6A, 3);
        func_09C55F28_game_sub(o, 0xA0, 3);
        func_09C55F28_game_sub(o, 0xD8, 3);
        func_09C55F28_game_sub(o, 0xCC, 4);
        func_09C55F28_game_sub(o, 0xD2, 3);
        func_09C55E48_game_sub(o, 0xEA, 0);
        break;
    case 0x738:
        func_09C55A00_game_sub(o, 0xA6, func_0888553C(D_08A62D8C, 0x27, 2, 0x28, 2));
        func_09C55A00_game_sub(o, 0xCA, func_0888553C(D_08A62D8C, 0x27, 2, 0x28, 2));
        func_09C55E48_game_sub(o, 0xC, 3);
        func_09C55E48_game_sub(o, 0x18, 3);
        func_09C55E48_game_sub(o, 0x6E, 3);
        func_09C55E48_game_sub(o, 0x94, 3);
        func_09C55F28_game_sub(o, 2, 2);
        func_09C55F28_game_sub(o, 0x3C, 2);
        func_09C55F28_game_sub(o, 0xC6, 2);
        func_09C55F28_game_sub(o, 0x110, 2);
        func_09C55F28_game_sub(o, 0x28, 4);
        func_09C55F28_game_sub(o, 0x8E, 4);
        func_09C55F28_game_sub(o, 0x5C, 0);
        func_09C55F28_game_sub(o, 0x68, 3);
        func_09C55A00_game_sub(o, 6, 4);
        func_09C55A00_game_sub(o, 0x38, 5);
        func_09C55A00_game_sub(o, 0x68, 0xA);
        break;
    case 0x739:
        func_09C55E48_game_sub(o, 8, 0);
        func_09C55F28_game_sub(o, 0x10, 3);
        func_09C55830_game_sub(o, 0x34, 0x4C);
        func_09C55F28_game_sub(o, 0x18, 3);
        func_09C55830_game_sub(o, 0x50, 0x4C);
        func_09C55F28_game_sub(o, 0x78, 3);
        func_09C55E48_game_sub(o, 0x8E, 0);
        func_09C55F28_game_sub(o, 0x98, 0);
        break;
    }
}
