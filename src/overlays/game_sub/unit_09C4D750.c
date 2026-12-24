/* unit_09C4D750: 0x09C4D750-0x09C556DC, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C4D750_game_sub. Owns its jump
 * table at 0x09CF98B8 (11 words).
 */
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_game.h"

/* func_09C4D750_game_sub: timed events of an object by its mode byte at
 * +0x1E8 (jump table) then by its action id at +0x324. Each inner switch
 * compiles to a compare chain (mwccpsp compares the cases in reverse source
 * order, so the cases are written in the order of their blocks); ids that do
 * nothing are empty cases. Each case calls the frame-timed helpers
 * (func_09C55830/55950/55E48/55F28/...) with (frame, id) pairs. Field names
 * are hypotheses read from the code.
 *
 * Tests on the byte at +0x7F4->5 are one-case switches (`beql` to the case,
 * `b` to the default): in mode 6 it picks the (id, variant) table
 * D_09CD3890/D_09CD389C (three separate assignments), in mode 7 it picks
 * the first effect of a few ids (`case 2: if (...) { ...; break; }` falling
 * into `default:`). Labels sharing a body sit together; a case without
 * `break` falls into the next one, as in the original block order.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Obj {
    char pad0[0x1E6];
    u16 u1E6;
    u8 u1E8;
    char pad1E9[0x324 - 0x1E9];
    u16 u324;
    char pad326[0x60E - 0x326];
    s8 u60E;
    char pad60F[0x612 - 0x60F];
    u8 u612;
    char pad613[0x7F4 - 0x613];
    u8 *u7F4;
} Obj;

extern Unk08A62D8C *D_08A62D8C;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern s32 D_09CD3890_game_sub[3];
extern s32 D_09CD389C_game_sub[3];

extern s32 func_08851F20(Unk089CC438 *, s32);
extern s32 func_08866284(Obj *);
extern s32 func_0888553C(Unk08A62D8C *, s32, u16, s32, u16);
extern u8 func_088D27F4(Obj *);
extern s32 func_09C55830_game_sub(Obj *, s32, s32);
extern s32 func_09C55950_game_sub(Obj *, s32, s32, s32);
extern s32 func_09C55A80_game_sub(Obj *, s32, s32);
extern s32 func_09C55E48_game_sub(Obj *, s32, s32);
extern s32 func_09C55F28_game_sub(Obj *, s32, s32);
extern void func_09C56560_game_sub(Obj *);

void func_09C4D750_game_sub(Obj *o) {
    s32 *tbl;

    func_09C56560_game_sub(o);
    switch (o->u1E8) {
    case 1:
        switch (o->u324) {
        case 0x3EA:
            func_09C55950_game_sub(o, 2, 1, 0);
            func_09C55950_game_sub(o, 0x4C, 2, 0);
            break;
        case 0x3EB:
            func_09C55950_game_sub(o, 2, 2, 0);
            func_09C55950_game_sub(o, 0x56, 6, 0);
            break;
        case 0x3EC:
            func_09C55E48_game_sub(o, 2, 0);
            func_09C55E48_game_sub(o, 0x20, 0);
            func_09C55F28_game_sub(o, 2, 0);
            func_09C55F28_game_sub(o, 0x20, 0);
            break;
        case 0x3F1:
            func_09C55E48_game_sub(o, 2, 0);
            func_09C55E48_game_sub(o, 0x18, 0);
            func_09C55E48_game_sub(o, 0x32, 0);
            func_09C55E48_game_sub(o, 0x4E, 0);
            func_09C55F28_game_sub(o, 2, 0);
            func_09C55F28_game_sub(o, 0x18, 0);
            func_09C55F28_game_sub(o, 0x32, 0);
            func_09C55F28_game_sub(o, 0x4E, 0);
            func_09C55950_game_sub(o, 2, 2, 0);
            func_09C55950_game_sub(o, 0x2E, 6, 0);
            break;
        case 0x579:
        case 0x57A:
        case 0x57B:
            func_09C55950_game_sub(o, 0x1E, 5, 0);
            func_09C55E48_game_sub(o, 0x5C, 0);
            func_09C55E48_game_sub(o, 0x6C, 0);
            func_09C55F28_game_sub(o, 0x6C, 0);
            break;
        case 0x57C:
            func_09C55950_game_sub(o, 0x2C, 0xD, 0);
            func_09C55950_game_sub(o, 0x42, 0xE, 0);
            func_09C55E48_game_sub(o, 0x1C, 0);
            func_09C55F28_game_sub(o, 0x1C, 0);
            func_09C55950_game_sub(o, 0xA, 3, 0);
            func_09C55950_game_sub(o, 0x68, 4, 0);
            break;
        case 0x57D:
        case 0x57E:
        case 0x57F:
            func_09C55950_game_sub(o, 0x1E, 5, 0);
            func_09C55E48_game_sub(o, 0x20, 0);
            func_09C55F28_game_sub(o, 0x22, 0);
            break;
        case 0x580:
            func_09C55950_game_sub(o, 0x1E, 5, 0);
            func_09C55E48_game_sub(o, 0x2C, 0);
            func_09C55F28_game_sub(o, 0x40, 0);
            func_09C55E48_game_sub(o, 0x40, 2);
            func_09C55E48_game_sub(o, 0x82, 2);
            func_09C55F28_game_sub(o, 0x82, 0);
            break;
        case 0x581:
        case 0x582:
            func_09C55950_game_sub(o, 0x1E, 5, 0);
            func_09C55E48_game_sub(o, 0x6C, 0);
            func_09C55E48_game_sub(o, 0x88, 0);
            func_09C55F28_game_sub(o, 0x88, 0);
            break;
        case 0x583:
            func_09C55950_game_sub(o, 2, 4, 0);
            func_09C55950_game_sub(o, 0x44, 9, 0);
            func_09C55950_game_sub(o, 0xB4, 1, 0);
            break;
        case 0x584:
        case 0x588:
        case 0x589:
            func_09C55950_game_sub(o, 0xC, 8, 0);
            break;
        case 0x585:
            func_09C55950_game_sub(o, 0x18, func_0888553C(D_08A62D8C, 0x23, 4, 0x24, 4), 0);
            func_09C55950_game_sub(o, 4, 7, 0);
            func_09C55950_game_sub(o, 0xC, 1, 0);
            func_09C55830_game_sub(o, 8, 0x3D);
            break;
        case 0x58A:
            func_09C55E48_game_sub(o, 0x3C, 0);
            func_09C55F28_game_sub(o, 0x3C, 0);
            break;
        case 0x58B:
            func_09C55E48_game_sub(o, 0x74, 0);
            func_09C55F28_game_sub(o, 0x74, 0);
            func_09C55830_game_sub(o, 2, 0x43);
            break;
        case 0x58E:
            func_09C55E48_game_sub(o, 0x14, 0);
            func_09C55F28_game_sub(o, 0x14, 0);
            func_09C55E48_game_sub(o, 0x5A, 0);
            func_09C55F28_game_sub(o, 0x5A, 0);
            func_09C55950_game_sub(o, 2, 1, 0);
            func_09C55950_game_sub(o, 0x48, 2, 0);
            break;
        }
        break;
    case 2:
        switch (o->u324) {
        case 0x3EA:
            func_09C55950_game_sub(o, 2, 1, 0);
            func_09C55F28_game_sub(o, 0x18, 3);
            func_09C55950_game_sub(o, 0x42, 2, 0);
            func_09C55E48_game_sub(o, 0x3C, 3);
            func_09C55F28_game_sub(o, 0x3C, 0);
            break;
        case 0x3EB:
            func_09C55950_game_sub(o, 2, 2, 0);
            func_09C55950_game_sub(o, 2, 3, 0);
            func_09C55F28_game_sub(o, 0x18, 3);
            func_09C55E48_game_sub(o, 0x48, 0);
            func_09C55F28_game_sub(o, 0x48, 0);
            break;
        case 0x3EC:
        case 0x3ED:
            func_09C55950_game_sub(o, 6, func_0888553C(D_08A62D8C, 0x27, 1, 0x28, 1), 0);
            func_09C55E48_game_sub(o, 2, 0);
            func_09C55E48_game_sub(o, 0x16, 2);
            func_09C55E48_game_sub(o, 0x38, 2);
            func_09C55F28_game_sub(o, 2, 0);
            func_09C55F28_game_sub(o, 0x16, 0);
            func_09C55F28_game_sub(o, 0x38, 0);
            break;
        case 0x3EE:
            func_09C55E48_game_sub(o, 4, 0);
            func_09C55E48_game_sub(o, 0x1E, 3);
            func_09C55F28_game_sub(o, 0x1E, 0);
            func_09C55950_game_sub(o, 0x14, 5, 0);
            func_09C55950_game_sub(o, 4, 2, 0);
            break;
        case 0x3F1:
            func_09C55950_game_sub(o, 2, 2, 0);
            func_09C55950_game_sub(o, 2, 3, 0);
            func_09C55F28_game_sub(o, 0x18, 3);
            func_09C55E48_game_sub(o, 0x24, 0);
            func_09C55E48_game_sub(o, 0x40, 0);
            func_09C55F28_game_sub(o, 0x24, 0);
            func_09C55F28_game_sub(o, 0x40, 0);
            break;
        case 0x3F2:
            func_09C55950_game_sub(o, 2, 1, 0);
            func_09C55950_game_sub(o, 0xC, 2, 0);
            func_09C55F28_game_sub(o, 4, 0);
            break;
        case 0x3F3:
            func_09C55950_game_sub(o, 2, func_0888553C(D_08A62D8C, 0x23, 2, 0x24, 2), 0);
            func_09C55E48_game_sub(o, 2, 3);
            func_09C55830_game_sub(o, 2, 0x3F);
            func_09C55F28_game_sub(o, 0x14, 2);
            func_09C55830_game_sub(o, 0x1C, 0x41);
            func_09C55E48_game_sub(o, 0x38, 0);
            func_09C55F28_game_sub(o, 0x34, 0);
            break;
        case 0x3F4:
        case 0x3F5:
            func_09C55950_game_sub(o, 2, func_0888553C(D_08A62D8C, 0x23, 2, 0x24, 2), 0);
            func_09C55E48_game_sub(o, 2, 3);
            func_09C55830_game_sub(o, 2, 0x3F);
            func_09C55F28_game_sub(o, 0x14, 2);
            func_09C55830_game_sub(o, 0x1C, 0x41);
            break;
        case 0x579:
            func_09C55950_game_sub(o, 0x1C, func_0888553C(D_08A62D8C, 0x23, 2, 0x24, 2), 0);
            func_09C55950_game_sub(o, 4, 2, 0);
            func_09C55950_game_sub(o, 0x1A, 4, 0);
            func_09C55F28_game_sub(o, 4, 3);
            func_09C55E48_game_sub(o, 0x1C, 0);
            func_09C55F28_game_sub(o, 0x1C, 0);
            break;
        case 0x57A:
            func_09C55950_game_sub(o, 0x30, func_0888553C(D_08A62D8C, 0x24, 6, 0x23, 2), 0);
            func_09C55950_game_sub(o, 0x3A, 7, 0);
            func_09C55950_game_sub(o, 0xE, 5, 0);
            func_09C55F28_game_sub(o, 0xE, 3);
            func_09C55950_game_sub(o, 0x28, 4, 0);
            func_09C55E48_game_sub(o, 0x34, 3);
            func_09C55F28_game_sub(o, 0x36, 0);
            func_09C55950_game_sub(o, 0x66, 5, 0);
            func_09C55F28_game_sub(o, 0x80, 3);
            break;
        case 0x57B:
            if (func_08851F20(D_089CC438, o->u1E6) == 0x185) {
                func_09C55950_game_sub(o, 4, func_0888553C(D_08A62D8C, 0x23, 3, 0x23, 3), 0);
            } else {
                func_09C55950_game_sub(o, 4, func_0888553C(D_08A62D8C, 0x26, 3, 0x26, 3), 0);
            }
            func_09C55E48_game_sub(o, 2, 2);
            func_09C55F28_game_sub(o, 2, 0);
            func_09C55E48_game_sub(o, 8, 2);
            func_09C55F28_game_sub(o, 8, 0);
            func_09C55950_game_sub(o, 0xA, 6, 0);
            func_09C55950_game_sub(o, 0x26, 6, 0);
            break;
        case 0x57C:
            if (func_08851F20(D_089CC438, o->u1E6) == 0x185) {
                func_09C55950_game_sub(o, 0x1A, 0x25, 0);
            }
            func_09C55950_game_sub(o, 0xC0, func_0888553C(D_08A62D8C, 0x26, 3, 0x26, 3), 0);
            func_09C55950_game_sub(o, 2, 1, 0);
            func_09C55E48_game_sub(o, 0x24, 2);
            func_09C55F28_game_sub(o, 0x24, 0);
            func_09C55E48_game_sub(o, 0x38, 0);
            func_09C55950_game_sub(o, 0x74, 5, 0);
            func_09C55950_game_sub(o, 0xAA, 2, 0);
            func_09C55E48_game_sub(o, 0xA8, 0);
            func_09C55F28_game_sub(o, 0xA8, 0);
            break;
        case 0x57D:
            func_09C55950_game_sub(o, 0x18, func_0888553C(D_08A62D8C, 0x23, 4, 0x23, 4), 0);
            func_09C55950_game_sub(o, 0x42, func_0888553C(D_08A62D8C, 0x24, 2, 0x24, 4), 0);
            func_09C55950_game_sub(o, 0xC, 4, 0);
            func_09C55950_game_sub(o, 0x40, 4, 0);
            func_09C55950_game_sub(o, 0x40, 5, 0);
            func_09C55F28_game_sub(o, 4, 3);
            func_09C55F28_game_sub(o, 0x44, 3);
            func_09C55E48_game_sub(o, 0xA, 0);
            func_09C55F28_game_sub(o, 0xA, 0);
            func_09C55E48_game_sub(o, 0x30, 2);
            func_09C55F28_game_sub(o, 0x30, 0);
            func_09C55E48_game_sub(o, 0x5C, 0);
            func_09C55E48_game_sub(o, 0x70, 0);
            func_09C55F28_game_sub(o, 0x30, 0);
            break;
        case 0x57E:
            if (func_08851F20(D_089CC438, o->u1E6) == 0x185) {
                func_09C55950_game_sub(o, 0x14, 0x23, 0);
            } else {
                func_09C55950_game_sub(o, 0x14, 0x26, 0);
            }
            func_09C55950_game_sub(o, 0xB6, 0x26, 0);
            func_09C55950_game_sub(o, 0x48, 0x25, 0);
            func_09C55950_game_sub(o, 0x5A, 0xF, 0);
            func_09C55950_game_sub(o, 2, 4, 0);
            func_09C55950_game_sub(o, 0x3E, 4, 0);
            func_09C55950_game_sub(o, 0xBA, 5, 0);
            func_09C55950_game_sub(o, 0xEE, 2, 0);
            func_09C55F28_game_sub(o, 0x1E, 3);
            func_09C55E48_game_sub(o, 0x46, 3);
            func_09C55F28_game_sub(o, 0x46, 0);
            func_09C55E48_game_sub(o, 0xEE, 1);
            func_09C55F28_game_sub(o, 0xBE, 3);
            break;
        case 0x57F:
            func_09C55950_game_sub(o, 0x1C, 5, 0);
            func_09C55950_game_sub(o, 0x3A, 2, 0);
            func_09C55F28_game_sub(o, 4, 3);
            func_09C55F28_game_sub(o, 0x44, 3);
            func_09C55E48_game_sub(o, 0xC, 2);
            func_09C55F28_game_sub(o, 0xC, 0);
            func_09C55E48_game_sub(o, 0x26, 0);
            func_09C55F28_game_sub(o, 0x30, 0);
            break;
        case 0x580:
            func_09C55E48_game_sub(o, 0xC, 2);
            func_09C55F28_game_sub(o, 0xC, 0);
            func_09C55E48_game_sub(o, 0x20, 0);
            func_09C55F28_game_sub(o, 0x20, 0);
            func_09C55950_game_sub(o, 0x3E, 1, 0);
            func_09C55F28_game_sub(o, 0x5A, 3);
            break;
        case 0x581:
            func_09C55950_game_sub(o, 4, 5, 0);
            func_09C55F28_game_sub(o, 4, 3);
            break;
        case 0x582:
            func_09C55950_game_sub(o, 2, 2, 0);
            break;
        case 0x583:
            func_09C55950_game_sub(o, 0x26, 0x25, 0);
            func_09C55E48_game_sub(o, 0x82, 0);
            func_09C55F28_game_sub(o, 0x1E, 0);
            func_09C55E48_game_sub(o, 0x9A, 2);
            func_09C55F28_game_sub(o, 0x82, 0);
            func_09C55950_game_sub(o, 0xE, 6, 0);
            func_09C55950_game_sub(o, 0x22, 4, 0);
            func_09C55E48_game_sub(o, 0x1C, 2);
            func_09C55950_game_sub(o, 0x9C, 2, 0);
            func_09C55950_game_sub(o, 0x22, 0xF, 0);
            break;
        case 0x584:
            func_09C55950_game_sub(o, 0x32, func_0888553C(D_08A62D8C, 0x23, 1, 0x24, 2), 0);
            func_09C55950_game_sub(o, 4, 2, 0);
            func_09C55950_game_sub(o, 0x2A, 4, 0);
            func_09C55F28_game_sub(o, 4, 3);
            func_09C55E48_game_sub(o, 0x32, 0);
            func_09C55F28_game_sub(o, 0x32, 0);
            func_09C55950_game_sub(o, 0x38, 7, 0);
            break;
        case 0x585:
            func_09C55950_game_sub(o, 4, 2, 0);
            func_09C55950_game_sub(o, 0xC, 6, 0);
            func_09C55E48_game_sub(o, 0x1A, 2);
            func_09C55950_game_sub(o, 0x1E, 4, 0);
            break;
        }
        break;
    case 8:
        switch (o->u324) {
        case 0x3EA:
            func_09C55950_game_sub(o, 2, 1, 0);
            func_09C55F28_game_sub(o, 0x18, 3);
            func_09C55950_game_sub(o, 0x42, 2, 0);
            func_09C55E48_game_sub(o, 0x3A, 3);
            func_09C55F28_game_sub(o, 0x3A, 0);
            break;
        case 0x3EB:
            func_09C55950_game_sub(o, 2, 5, 0);
            func_09C55950_game_sub(o, 0x30, 3, 0);
            func_09C55F28_game_sub(o, 0x18, 3);
            func_09C55E48_game_sub(o, 0x3A, 0);
            func_09C55F28_game_sub(o, 0x3C, 0);
            break;
        case 0x3EC:
            func_09C55950_game_sub(o, 6, func_0888553C(D_08A62D8C, 0x27, 1, 0x28, 1), 0);
            func_09C55E48_game_sub(o, 0x12, 2);
            func_09C55E48_game_sub(o, 0x2C, 2);
            func_09C55F28_game_sub(o, 0x12, 0);
            func_09C55F28_game_sub(o, 0x2C, 0);
            break;
        case 0x3EE:
            func_09C55950_game_sub(o, 0x14, func_0888553C(D_08A62D8C, 0x23, 3, 0x24, 3), 0);
            func_09C55E48_game_sub(o, 0x10, 3);
            func_09C55F28_game_sub(o, 0x34, 0);
            func_09C55950_game_sub(o, 0x14, 4, 0);
            break;
        case 0x3F3:
            func_09C55950_game_sub(o, 2, func_0888553C(D_08A62D8C, 0x23, 2, 0x24, 2), 0);
            func_09C55E48_game_sub(o, 2, 3);
            func_09C55830_game_sub(o, 2, 0x3F);
            func_09C55F28_game_sub(o, 0x14, 2);
            func_09C55830_game_sub(o, 0x1C, 0x41);
            func_09C55E48_game_sub(o, 0x38, 0);
            func_09C55F28_game_sub(o, 0x34, 0);
            break;
        case 0x3F4:
        case 0x3F5:
            func_09C55950_game_sub(o, 2, func_0888553C(D_08A62D8C, 0x23, 2, 0x24, 2), 0);
            func_09C55E48_game_sub(o, 2, 3);
            func_09C55830_game_sub(o, 2, 0x3F);
            func_09C55F28_game_sub(o, 0x14, 2);
            func_09C55830_game_sub(o, 0x1C, 0x41);
            break;
        case 0x579:
            func_09C55950_game_sub(o, 0x14, func_0888553C(D_08A62D8C, 0x23, 3, 0x24, 3), 0);
            func_09C55E48_game_sub(o, 0xC, 3);
            func_09C55F28_game_sub(o, 0xC, 0);
            func_09C55E48_game_sub(o, 0x46, 0);
            func_09C55950_game_sub(o, 4, 5, 0);
            func_09C55950_game_sub(o, 0x14, 4, 0);
            func_09C55950_game_sub(o, 0x50, 2, 0);
            break;
        case 0x57A:
            func_09C55950_game_sub(o, 0x28, func_0888553C(D_08A62D8C, 0x23, 3, 0x23, 3), 0);
            func_09C55E48_game_sub(o, 0x14, 3);
            func_09C55F28_game_sub(o, 0x14, 0);
            func_09C55F28_game_sub(o, 0x58, 0);
            func_09C55950_game_sub(o, 2, 5, 0);
            func_09C55950_game_sub(o, 0x22, 4, 0);
            func_09C55950_game_sub(o, 0x46, 2, 0);
            break;
        case 0x57B:
            func_09C55950_game_sub(o, 0x16, func_0888553C(D_08A62D8C, 0x26, 3, 0x26, 3), 0);
            func_09C55950_game_sub(o, 0x4C, func_0888553C(D_08A62D8C, 0x25, 4, 0x25, 4), 0);
            func_09C55E48_game_sub(o, 0xE, 0);
            func_09C55F28_game_sub(o, 0x22, 3);
            func_09C55E48_game_sub(o, 0x4A, 3);
            func_09C55F28_game_sub(o, 0x4A, 0);
            func_09C55E48_game_sub(o, 0xC0, 0);
            func_09C55F28_game_sub(o, 0xC2, 0);
            func_09C55950_game_sub(o, 2, 5, 0);
            func_09C55950_game_sub(o, 0x18, 6, 0);
            func_09C55950_game_sub(o, 0x4A, 4, 0);
            func_09C55950_game_sub(o, 0x54, 7, 0);
            func_09C55950_game_sub(o, 0x9E, 5, 0);
            func_09C55950_game_sub(o, 0xC0, 2, 0);
            break;
        case 0x57C:
            func_09C55950_game_sub(o, 0x12, func_0888553C(D_08A62D8C, 0x26, 3, 0x26, 3), 0);
            func_09C55E48_game_sub(o, 0xC, 3);
            func_09C55F28_game_sub(o, 0xC, 0);
            func_09C55E48_game_sub(o, 0x3E, 0);
            func_09C55F28_game_sub(o, 0x3E, 0);
            func_09C55950_game_sub(o, 0xE, 6, 0);
            break;
        case 0x580:
            func_09C55950_game_sub(o, 0x44, func_0888553C(D_08A62D8C, 0x23, 2, 0x24, 2), 0);
            func_09C55E48_game_sub(o, 0xA, 0);
            func_09C55F28_game_sub(o, 0xC, 0);
            func_09C55E48_game_sub(o, 0x3E, 3);
            func_09C55E48_game_sub(o, 0x5E, 2);
            func_09C55E48_game_sub(o, 0x6E, 2);
            func_09C55F28_game_sub(o, 0x70, 0);
            func_09C55E48_game_sub(o, 0x9C, 0);
            func_09C55F28_game_sub(o, 0x9E, 0);
            func_09C55950_game_sub(o, 4, 1, 0);
            func_09C55950_game_sub(o, 0x22, 4, 0);
            func_09C55950_game_sub(o, 0x30, 7, 0);
            func_09C55950_game_sub(o, 0x46, 2, 0);
            func_09C55950_game_sub(o, 0x74, 2, 0);
            break;
        case 0x581:
            func_09C55950_game_sub(o, 0x28, func_0888553C(D_08A62D8C, 0x26, 3, 0x26, 3), 0);
            func_09C55E48_game_sub(o, 0xA, 0);
            func_09C55E48_game_sub(o, 0x3E, 3);
            func_09C55E48_game_sub(o, 0x4E, 2);
            func_09C55F28_game_sub(o, 0x50, 0);
            func_09C55E48_game_sub(o, 0x66, 0);
            func_09C55F28_game_sub(o, 4, 0);
            func_09C55950_game_sub(o, 2, 1, 0);
            func_09C55950_game_sub(o, 0x28, 6, 0);
            func_09C55950_game_sub(o, 0x34, 7, 0);
            func_09C55950_game_sub(o, 0x46, 4, 0);
            func_09C55950_game_sub(o, 0x84, 2, 0);
            break;
        case 0x582:
            func_09C55950_game_sub(o, 0x28, func_0888553C(D_08A62D8C, 0x26, 2, 0x26, 2), 0);
            func_09C55E48_game_sub(o, 0xA, 0);
            func_09C55F28_game_sub(o, 0xC, 0);
            func_09C55E48_game_sub(o, 0x2E, 2);
            func_09C55E48_game_sub(o, 0x46, 2);
            func_09C55F28_game_sub(o, 0x48, 0);
            func_09C55E48_game_sub(o, 0x56, 2);
            func_09C55E48_game_sub(o, 0x66, 0);
            func_09C55F28_game_sub(o, 0x66, 0);
            func_09C55950_game_sub(o, 2, 1, 0);
            func_09C55950_game_sub(o, 0x20, 4, 0);
            func_09C55950_game_sub(o, 0x32, 7, 0);
            func_09C55950_game_sub(o, 0x70, 2, 0);
            break;
        case 0x583:
            func_09C55950_game_sub(o, 6, func_0888553C(D_08A62D8C, 0x26, 2, 0x26, 2), 0);
            func_09C55E48_game_sub(o, 0x30, 3);
            func_09C55F28_game_sub(o, 0x30, 0);
            func_09C55E48_game_sub(o, 0x4A, 2);
            func_09C55F28_game_sub(o, 0x50, 0);
            func_09C55E48_game_sub(o, 0x56, 2);
            func_09C55E48_game_sub(o, 0x64, 2);
            func_09C55F28_game_sub(o, 0x6C, 0);
            func_09C55950_game_sub(o, 2, 1, 0);
            func_09C55950_game_sub(o, 0x28, 6, 0);
            func_09C55950_game_sub(o, 0x32, 7, 0);
            func_09C55950_game_sub(o, 0x5A, 5, 0);
            func_09C55950_game_sub(o, 0x78, 2, 0);
            break;
        case 0x584:
            func_09C55E48_game_sub(o, 0x14, 0);
            func_09C55F28_game_sub(o, 0x16, 0);
            func_09C55E48_game_sub(o, 0x40, 3);
            func_09C55F28_game_sub(o, 0x40, 0);
            func_09C55E48_game_sub(o, 0x62, 0);
            func_09C55950_game_sub(o, 2, 5, 0);
            func_09C55950_game_sub(o, 0x1E, 4, 0);
            func_09C55950_game_sub(o, 0x44, 2, 0);
            break;
        case 0x585:
            func_09C55E48_game_sub(o, 0x36, 3);
            func_09C55F28_game_sub(o, 0x36, 0);
            func_09C55950_game_sub(o, 2, 5, 0);
            func_09C55950_game_sub(o, 0x1E, 4, 0);
            func_09C55950_game_sub(o, 0x3C, 2, 0);
            break;
        case 0x586:
            func_09C55950_game_sub(o, 2, 5, 0);
            break;
        case 0x587:
            func_09C55950_game_sub(o, 2, 5, 0);
            break;
        case 0x588:
            break;
        case 0x589:
            func_09C55E48_game_sub(o, 0xA, 0);
            func_09C55F28_game_sub(o, 0xC, 0);
            func_09C55950_game_sub(o, 4, 1, 0);
            break;
        case 0x58A:
            func_09C55950_game_sub(o, 2, 1, 0);
            break;
        case 0x58B:
            func_09C55E48_game_sub(o, 0x10, 0);
            func_09C55F28_game_sub(o, 0x10, 0);
            func_09C55950_game_sub(o, 2, 1, 0);
            break;
        case 0x58C:
            func_09C55950_game_sub(o, 2, 1, 0);
            break;
        case 0x58D:
            func_09C55950_game_sub(o, 4, 1, 0);
            break;
        case 0x58E:
            func_09C55E48_game_sub(o, 0x16, 0);
            func_09C55F28_game_sub(o, 0x16, 0);
            func_09C55950_game_sub(o, 2, 1, 0);
            break;
        case 0x58F:
            func_09C55E48_game_sub(o, 0x12, 0);
            func_09C55F28_game_sub(o, 0x12, 0);
            func_09C55950_game_sub(o, 2, 1, 0);
            break;
        case 0x590:
            func_09C55950_game_sub(o, 2, 1, 0);
            break;
        case 0x593:
            func_09C55E48_game_sub(o, 0x1A, 3);
            func_09C55F28_game_sub(o, 0x1A, 0);
            func_09C55950_game_sub(o, 0x22, 2, 0);
            break;
        case 0x594:
            func_09C55E48_game_sub(o, 0x1A, 3);
            func_09C55F28_game_sub(o, 0x1A, 0);
            func_09C55950_game_sub(o, 0x22, 2, 0);
            break;
        case 0x595:
            func_09C55E48_game_sub(o, 0x14, 2);
            func_09C55F28_game_sub(o, 0x14, 0);
            func_09C55E48_game_sub(o, 0x22, 2);
            func_09C55F28_game_sub(o, 0x22, 0);
            func_09C55950_game_sub(o, 0x22, 2, 0);
            func_09C55950_game_sub(o, 0x22, 8, 0);
            break;
        case 0x596:
            func_09C55950_game_sub(o, 4, 5, 0);
            break;
        case 0x597:
            func_09C55E48_game_sub(o, 0x14, 3);
            func_09C55F28_game_sub(o, 0x16, 0);
            func_09C55950_game_sub(o, 0xC, 1, 0);
            func_09C55950_game_sub(o, 0x1E, 4, 0);
            break;
        case 0x598:
            break;
        case 0x57D:
            func_09C55A80_game_sub(o, 0xC, 0x18);
            func_09C55E48_game_sub(o, 2, 1);
            func_09C55E48_game_sub(o, 0x14, 1);
            func_09C55F28_game_sub(o, 0x14, 0);
            func_09C55E48_game_sub(o, 0x20, 1);
            func_09C55E48_game_sub(o, 0x36, 1);
            func_09C55E48_game_sub(o, 0x4A, 1);
            func_09C55E48_game_sub(o, 0x5C, 1);
            break;
        case 0x57E:
            func_09C55A80_game_sub(o, 0xC, 0x19);
            func_09C55E48_game_sub(o, 2, 1);
            func_09C55E48_game_sub(o, 0xA, 1);
            func_09C55E48_game_sub(o, 0x1C, 1);
            func_09C55E48_game_sub(o, 0x2C, 1);
            func_09C55F28_game_sub(o, 0x2C, 0);
            func_09C55E48_game_sub(o, 0x3E, 1);
            func_09C55E48_game_sub(o, 0x4C, 1);
            func_09C55E48_game_sub(o, 0x5C, 1);
            break;
        case 0x57F:
            func_09C55A80_game_sub(o, 0xC, 0x1A);
            func_09C55E48_game_sub(o, 0x16, 1);
            func_09C55E48_game_sub(o, 0x46, 1);
            func_09C55F28_game_sub(o, 0x16, 0);
            break;
        }
        break;
    case 5:
        switch (o->u324) {
        case 0x3EA:
            func_09C55950_game_sub(o, 2, 1, 0);
            func_09C55E48_game_sub(o, 0x18, 0);
            func_09C55F28_game_sub(o, 0x18, 0);
            break;
        case 0x3EB:
            func_09C55950_game_sub(o, 2, 6, 0);
            func_09C55E48_game_sub(o, 0x3C, 0);
            func_09C55F28_game_sub(o, 0x3C, 0);
            break;
        case 0x3EC:
            func_09C55950_game_sub(o, 0x38, func_0888553C(D_08A62D8C, 0x27, 1, 0x28, 1), 0);
            func_09C55E48_game_sub(o, 2, 0);
            func_09C55E48_game_sub(o, 0x18, 0);
            func_09C55F28_game_sub(o, 2, 0);
            func_09C55F28_game_sub(o, 0x18, 0);
            break;
        case 0x57D:
        case 0x57E:
        case 0x57F:
            if (func_08851F20(D_089CC438, o->u1E6) == 0x186) {
                if ((u8)func_088D27F4(o) == 1) {
                    func_09C55950_game_sub(o, 0xF, 0x2C, 0);
                } else {
                    func_09C55950_game_sub(o, 0xF, 0x25, 0);
                }
            }
            func_09C55950_game_sub(o, 0x1E, 5, 0);
            func_09C55E48_game_sub(o, 0x20, 0);
            func_09C55F28_game_sub(o, 0x22, 0);
            break;
        case 0x3F1:
            func_09C55E48_game_sub(o, 2, 0);
            func_09C55E48_game_sub(o, 0x10, 0);
            func_09C55E48_game_sub(o, 0x28, 0);
            func_09C55E48_game_sub(o, 0x36, 3);
            func_09C55F28_game_sub(o, 2, 0);
            func_09C55F28_game_sub(o, 0x10, 0);
            func_09C55F28_game_sub(o, 0x36, 0);
            func_09C55950_game_sub(o, 0xA, 6, 0);
            break;
        case 0x3F2:
            func_09C55E48_game_sub(o, 2, 0);
            func_09C55E48_game_sub(o, 0x12, 0);
            func_09C55E48_game_sub(o, 0x28, 0);
            func_09C55F28_game_sub(o, 2, 0);
            func_09C55F28_game_sub(o, 0x12, 0);
            func_09C55F28_game_sub(o, 0x30, 0);
            func_09C55950_game_sub(o, 0xA, 1, 0);
            break;
        case 0x579:
        case 0x57A:
        case 0x57B:
            if (func_08851F20(D_089CC438, o->u1E6) == 0x186) {
                func_09C55950_game_sub(o, 0xF, 0x25, 0);
            }
            func_09C55950_game_sub(o, 0x1E, 5, 0);
            func_09C55E48_game_sub(o, 0x5C, 0);
            func_09C55E48_game_sub(o, 0x6A, 0);
            func_09C55F28_game_sub(o, 0x4E, 0);
            break;
        case 0x57C:
            func_09C55950_game_sub(o, 0x2C, 0xD, 0);
            func_09C55950_game_sub(o, 0x42, 0xE, 0);
            func_09C55E48_game_sub(o, 0x1C, 0);
            func_09C55F28_game_sub(o, 0x1C, 0);
            func_09C55950_game_sub(o, 0xA, 3, 0);
            func_09C55950_game_sub(o, 0x68, 4, 0);
            break;
        case 0x580:
            if (func_08851F20(D_089CC438, o->u1E6) == 0x186) {
                func_09C55950_game_sub(o, 0xF, 0x25, 0);
            }
            func_09C55950_game_sub(o, 0x1E, 5, 0);
            func_09C55E48_game_sub(o, 0x2C, 0);
            func_09C55F28_game_sub(o, 0x40, 0);
            func_09C55E48_game_sub(o, 0x40, 0);
            func_09C55E48_game_sub(o, 0x82, 0);
            func_09C55F28_game_sub(o, 0x82, 0);
            break;
        case 0x581:
        case 0x582:
            if (func_08851F20(D_089CC438, o->u1E6) == 0x186) {
                func_09C55950_game_sub(o, 0xF, 0x25, 0);
            }
            func_09C55950_game_sub(o, 0x1E, 5, 0);
            func_09C55E48_game_sub(o, 0x6C, 0);
            func_09C55E48_game_sub(o, 0x88, 0);
            func_09C55F28_game_sub(o, 0x88, 0);
            break;
        case 0x583:
            func_09C55950_game_sub(o, 2, 9, 0);
            func_09C55950_game_sub(o, 0xB4, 7, 0);
            break;
        case 0x584:
            func_09C55950_game_sub(o, 0xC, 8, 0);
            break;
        case 0x585:
            func_09C55950_game_sub(o, 0x18, func_0888553C(D_08A62D8C, 0x23, 4, 0x24, 4), 0);
            func_09C55950_game_sub(o, 0x46, 7, 0);
            func_09C55950_game_sub(o, 0x14, 1, 0);
            func_09C55830_game_sub(o, 8, 0x3D);
            func_09C55E48_game_sub(o, 0x1A, 3);
            func_09C55E48_game_sub(o, 0x48, 0);
            func_09C55F28_game_sub(o, 0x1A, 0);
            break;
        case 0x586:
        case 0x587:
            func_09C55E48_game_sub(o, 0x1C, 0);
            func_09C55E48_game_sub(o, 0x80, 0);
            func_09C55950_game_sub(o, 4, 3, 0);
            func_09C55950_game_sub(o, 0x64, 4, 0);
            break;
        case 0x588:
        case 0x589:
            func_09C55950_game_sub(o, 0xC, 8, 0);
            break;
        case 0x58E:
            func_09C55950_game_sub(o, 4, 1, 0);
            func_09C55E48_game_sub(o, 0x28, 0);
            func_09C55F28_game_sub(o, 0x28, 0);
            func_09C55950_game_sub(o, 0x18, 3, 0);
            break;
        case 0x58F:
            func_09C55E48_game_sub(o, 0xE, 2);
            func_09C55F28_game_sub(o, 0x28, 0);
            func_09C55E48_game_sub(o, 0x1E, 0);
            func_09C55E48_game_sub(o, 0x34, 0);
            func_09C55F28_game_sub(o, 0x34, 0);
            func_09C55950_game_sub(o, 4, 1, 0);
            func_09C55950_game_sub(o, 0x26, 3, 0);
            break;
        }
        break;
    case 10:
        switch (o->u324) {
        case 0x3EA:
            func_09C55F28_game_sub(o, 4, 3);
            func_09C55950_game_sub(o, 0x10, 1, 0);
            func_09C55950_game_sub(o, 0x20, 2, 0);
            func_09C55E48_game_sub(o, 0x18, 0);
            func_09C55F28_game_sub(o, 0x18, 0);
            break;
        case 0x3EB:
            func_09C55F28_game_sub(o, 4, 3);
            func_09C55950_game_sub(o, 0x18, 3, 0);
            func_09C55950_game_sub(o, 0x24, 4, 0);
            func_09C55E48_game_sub(o, 0x2A, 1);
            func_09C55E48_game_sub(o, 0x42, 1);
            func_09C55F28_game_sub(o, 0x42, 0);
            break;
        case 0x3EC:
            func_09C55950_game_sub(o, 6, func_0888553C(D_08A62D8C, 0x27, 1, 0x28, 1), 0);
            func_09C55E48_game_sub(o, 2, 0);
            func_09C55F28_game_sub(o, 6, 0);
            func_09C55E48_game_sub(o, 0x16, 0);
            func_09C55F28_game_sub(o, 0x16, 0);
            break;
        case 0x3ED:
            func_09C55950_game_sub(o, 8, 3, 0);
            func_09C55950_game_sub(o, 0x28, 4, 0);
            func_09C55E48_game_sub(o, 0x32, 1);
            func_09C55F28_game_sub(o, 0x34, 0);
            func_09C55E48_game_sub(o, 0x56, 1);
            func_09C55F28_game_sub(o, 0x58, 0);
            break;
        case 0x3EE:
            func_09C55830_game_sub(o, 4, 0x43);
            func_09C55E48_game_sub(o, 0x10, 3);
            func_09C55F28_game_sub(o, 0xE, 0);
            func_09C55E48_game_sub(o, 0x20, 0);
            func_09C55F28_game_sub(o, 0x22, 0);
            func_09C55E48_game_sub(o, 0x2A, 0);
            func_09C55F28_game_sub(o, 0x2C, 0);
            break;
        case 0x3F1:
            func_09C55950_game_sub(o, 6, func_0888553C(D_08A62D8C, 0x27, 1, 0x28, 1), 0);
            func_09C55E48_game_sub(o, 2, 0);
            func_09C55F28_game_sub(o, 6, 0);
            func_09C55E48_game_sub(o, 0x16, 0);
            func_09C55F28_game_sub(o, 0x16, 0);
            func_09C55950_game_sub(o, 2, 0xB, 0);
            func_09C55950_game_sub(o, 0xC, 0xB, 0);
            func_09C55950_game_sub(o, 0x20, 0xB, 0);
            func_09C55950_game_sub(o, 0x2A, 0xB, 0);
            break;
        case 0x3F2:
            func_09C55950_game_sub(o, 2, 1, 0);
            func_09C55950_game_sub(o, 0x20, 2, 0);
            func_09C55E48_game_sub(o, 2, 0);
            func_09C55F28_game_sub(o, 6, 0);
            func_09C55E48_game_sub(o, 0x10, 0);
            func_09C55F28_game_sub(o, 0x12, 0);
            break;
        case 0x3F3:
            func_09C55830_game_sub(o, 4, 0x43);
            func_09C55E48_game_sub(o, 8, 3);
            func_09C55F28_game_sub(o, 0xA, 0);
            break;
        case 0x3F4:
            func_09C55950_game_sub(o, 0x10, 1, 0);
            func_09C55E48_game_sub(o, 0xE, 0);
            func_09C55F28_game_sub(o, 0x10, 0);
            break;
        case 0x3F5:
            func_09C55950_game_sub(o, 2, 1, 0);
            func_09C55E48_game_sub(o, 0xC, 0);
            func_09C55F28_game_sub(o, 0xC, 0);
            break;
        case 0x3F6:
            func_09C55950_game_sub(o, 0x1A, func_0888553C(D_08A62D8C, 0x23, 2, 0x24, 2), 0);
            func_09C55950_game_sub(o, 2, 1, 0);
            func_09C55950_game_sub(o, 8, 2, 0);
            func_09C55E48_game_sub(o, 6, 0);
            func_09C55F28_game_sub(o, 0xC, 0);
            func_09C55830_game_sub(o, 0x1A, 0x3E);
            break;
        case 0x579:
            break;
        case 0x57A:
            break;
        case 0x57B:
            break;
        case 0x57C:
            func_09C55E48_game_sub(o, 0x1C, 0);
            func_09C55F28_game_sub(o, 0x1E, 0);
            func_09C55E48_game_sub(o, 0xC2, 0);
            func_09C55F28_game_sub(o, 0xC2, 0);
            func_09C55950_game_sub(o, 0x2E, 5, 0);
            func_09C55830_game_sub(o, 0x48, 0x4A);
            func_09C55950_game_sub(o, 0x64, 6, 0);
            func_09C55950_game_sub(o, 0x82, 4, 0);
            break;
        case 0x57D:
        case 0x57E:
        case 0x57F:
            func_09C55950_game_sub(o, 0x14, 7, 0);
            func_09C55950_game_sub(o, 0x28, 8, 0);
            func_09C55950_game_sub(o, 0x46, 9, 0);
            func_09C55950_game_sub(o, 0x64, 0xA, 0);
            func_09C55950_game_sub(o, 0x8E, 0xB, 0);
            break;
        case 0x580:
        case 0x581:
        case 0x582:
            func_09C55950_game_sub(o, 2, 0x11, 0);
            func_09C55F28_game_sub(o, 0x26, 3);
            break;
        case 0x583:
            func_09C55E48_game_sub(o, 0x1E, 2);
            func_09C55F28_game_sub(o, 0x20, 0);
            func_09C55E48_game_sub(o, 0x2A, 2);
            func_09C55F28_game_sub(o, 0x2C, 0);
            break;
        case 0x585:
            func_09C55950_game_sub(o, 0x18, func_0888553C(D_08A62D8C, 0x23, 2, 0x24, 2), 0);
            func_09C55830_game_sub(o, 0x16, 0x3E);
            func_09C55E48_game_sub(o, 0x1C, 3);
            func_09C55F28_game_sub(o, 0x1C, 0);
            func_09C55E48_game_sub(o, 0x5C, 0);
            func_09C55950_game_sub(o, 0x62, 7, 0);
            break;
        case 0x586:
            func_09C55950_game_sub(o, 0x18, func_0888553C(D_08A62D8C, 0x23, 2, 0x24, 2), 0);
            func_09C55F28_game_sub(o, 8, 3);
            func_09C55830_game_sub(o, 0x14, 0x3F);
            func_09C55E48_game_sub(o, 0x20, 3);
            func_09C55F28_game_sub(o, 0x22, 4);
            func_09C55F28_game_sub(o, 0x22, 0);
            func_09C55E48_game_sub(o, 0x60, 0);
            func_09C55F28_game_sub(o, 0x62, 0);
            func_09C55950_game_sub(o, 0x60, 7, 0);
            break;
        case 0x587:
        case 0x588:
        case 0x589:
            func_09C55950_game_sub(o, 2, 0xF, 0);
            func_09C55E48_game_sub(o, 0x12, 2);
            func_09C55F28_game_sub(o, 0x12, 0);
            break;
        case 0x58A:
        case 0x58B:
        case 0x58C:
            func_09C55950_game_sub(o, 2, 7, 0);
            func_09C55950_game_sub(o, 0xE, 8, 0);
            break;
        }
        break;
    case 3:
        switch (o->u324) {
        case 0x3EA:
            func_09C55950_game_sub(o, 2, 2, 0);
            func_09C55950_game_sub(o, 0xA, 3, 0);
            func_09C55F28_game_sub(o, 0x12, 3);
            func_09C55E48_game_sub(o, 0x2A, 3);
            func_09C55F28_game_sub(o, 0x2A, 0);
            func_09C55950_game_sub(o, 0x38, 1, 0);
            break;
        case 0x3EB:
            func_09C55950_game_sub(o, 0x16, 4, 0);
            func_09C55950_game_sub(o, 0x20, 3, 0);
            func_09C55950_game_sub(o, 0x3A, 2, 0);
            func_09C55F28_game_sub(o, 0x36, 3);
            func_09C55E48_game_sub(o, 0x48, 3);
            func_09C55F28_game_sub(o, 0x48, 0);
            break;
        case 0x3EC:
            func_09C55E48_game_sub(o, 0x16, 3);
            func_09C55F28_game_sub(o, 0x16, 3);
            func_09C55E48_game_sub(o, 0x38, 3);
            func_09C55F28_game_sub(o, 0x38, 0);
            break;
        case 0x3ED:
        case 0x3EF:
            func_09C55950_game_sub(o, 7, 5, 0);
            break;
        case 0x3F1:
            func_09C55950_game_sub(o, 0x16, 4, 0);
            func_09C55950_game_sub(o, 0x20, 3, 0);
            func_09C55950_game_sub(o, 0x3A, 2, 0);
            func_09C55E48_game_sub(o, 0x16, 3);
            func_09C55F28_game_sub(o, 0x16, 0);
            func_09C55E48_game_sub(o, 0x3E, 3);
            func_09C55F28_game_sub(o, 0x3E, 0);
            func_09C55E48_game_sub(o, 0x5E, 3);
            func_09C55F28_game_sub(o, 0x5E, 0);
            break;
        case 0x3F2:
            func_09C55950_game_sub(o, 0x1C, 0x25, 0);
            func_09C55950_game_sub(o, 2, 2, 0);
            func_09C55950_game_sub(o, 0xA, 3, 0);
            func_09C55950_game_sub(o, 0x1C, 1, 0);
            func_09C55950_game_sub(o, 0x28, 6, 0);
            func_09C55E48_game_sub(o, 0x12, 3);
            func_09C55F28_game_sub(o, 0x12, 3);
            func_09C55E48_game_sub(o, 0x26, 3);
            func_09C55F28_game_sub(o, 0x26, 0);
            break;
        case 0x3F3:
            func_09C55830_game_sub(o, 0xC, 0x45);
            func_09C55E48_game_sub(o, 4, 0);
            func_09C55F28_game_sub(o, 4, 0);
            func_09C55E48_game_sub(o, 0x20, 1);
            func_09C55F28_game_sub(o, 0x20, 0);
            break;
        case 0x3F6:
        case 0x3F7:
            func_09C55E48_game_sub(o, 4, 3);
            func_09C55830_game_sub(o, 0xC, 0x43);
            func_09C55F28_game_sub(o, 4, 0);
            func_09C55E48_game_sub(o, 0x16, 3);
            func_09C55F28_game_sub(o, 0x16, 0);
            func_09C55E48_game_sub(o, 0x1E, 0);
            func_09C55F28_game_sub(o, 0x1E, 0);
            break;
        case 0x3F8:
            func_09C55E48_game_sub(o, 4, 3);
            func_09C55830_game_sub(o, 0xC, 0x43);
            func_09C55F28_game_sub(o, 4, 0);
            func_09C55E48_game_sub(o, 0x1A, 3);
            func_09C55F28_game_sub(o, 0x1A, 0);
            func_09C55E48_game_sub(o, 0x1E, 0);
            func_09C55F28_game_sub(o, 0x1E, 0);
            break;
        case 0x3FA:
            func_09C55950_game_sub(o, 2, 2, 0);
            func_09C55950_game_sub(o, 6, 3, 0);
            func_09C55950_game_sub(o, 0x12, 1, 0);
            func_09C55E48_game_sub(o, 2, 0);
            func_09C55F28_game_sub(o, 0x12, 3);
            func_09C55E48_game_sub(o, 0x16, 0);
            func_09C55F28_game_sub(o, 0x16, 0);
            break;
        case 0x579:
            func_09C55950_game_sub(o, 4, func_0888553C(D_08A62D8C, 0x23, 2, 0x24, 2), 0);
            func_09C55950_game_sub(o, 0xC, 5, 0);
            func_09C55950_game_sub(o, 0x34, 7, 0);
            func_09C55F28_game_sub(o, 0x1A, 0);
            break;
        case 0x57A:
            func_09C55950_game_sub(o, 4, 7, 0);
            func_09C55950_game_sub(o, 0x16, 7, 0);
            func_09C55F28_game_sub(o, 0x10, 0);
            func_09C55E48_game_sub(o, 0x10, 2);
            func_09C55F28_game_sub(o, 0x20, 0);
            func_09C55E48_game_sub(o, 0x20, 2);
            break;
        case 0x57B:
            func_09C55950_game_sub(o, 0x42, 5, 0);
            func_09C55F28_game_sub(o, 4, 0);
            func_09C55E48_game_sub(o, 4, 3);
            func_09C55F28_game_sub(o, 8, 0);
            func_09C55E48_game_sub(o, 8, 2);
            func_09C55F28_game_sub(o, 0x40, 0);
            func_09C55E48_game_sub(o, 0x40, 1);
            break;
        case 0x57C:
            func_09C55950_game_sub(o, 0x46, 5, 0);
            func_09C55F28_game_sub(o, 0x14, 0);
            func_09C55E48_game_sub(o, 0x14, 3);
            func_09C55F28_game_sub(o, 0x32, 0);
            func_09C55E48_game_sub(o, 0x2A, 0);
            func_09C55F28_game_sub(o, 0x4A, 0);
            func_09C55E48_game_sub(o, 0x4A, 0);
            break;
        case 0x57D:
            func_09C55950_game_sub(o, 0x1A, func_0888553C(D_08A62D8C, 0x23, 2, 0x24, 3), 0);
            func_09C55950_game_sub(o, 0x12, 6, 0);
            func_09C55950_game_sub(o, 0x5C, 5, 0);
            func_09C55F28_game_sub(o, 0x16, 0);
            func_09C55E48_game_sub(o, 0x16, 3);
            func_09C55F28_game_sub(o, 0x62, 3);
            func_09C55E48_game_sub(o, 0x3C, 0);
            func_09C55E48_game_sub(o, 0x64, 0);
            break;
        case 0x57E:
            func_09C55950_game_sub(o, 0x12, func_0888553C(D_08A62D8C, 0x23, 3, 0x24, 2), 0);
            func_09C55950_game_sub(o, 0x12, 6, 0);
            func_09C55950_game_sub(o, 0x5C, 5, 0);
            func_09C55F28_game_sub(o, 0x10, 0);
            func_09C55E48_game_sub(o, 0x10, 3);
            func_09C55F28_game_sub(o, 0x66, 3);
            func_09C55E48_game_sub(o, 0x3A, 0);
            func_09C55E48_game_sub(o, 0x64, 1);
            break;
        case 0x57F:
            func_09C55950_game_sub(o, 0x1C, 5, 0);
            func_09C55830_game_sub(o, 0x50, 0x45);
            func_09C55830_game_sub(o, 0x50, 0x4A);
            func_09C55E48_game_sub(o, 0x1A, 0);
            func_09C55F28_game_sub(o, 0x1A, 0);
            func_09C55E48_game_sub(o, 0x4A, 1);
            func_09C55E48_game_sub(o, 0x62, 1);
            func_09C55F28_game_sub(o, 0x62, 0);
            break;
        case 0x581:
            func_09C55950_game_sub(o, 0x34, 5, 0);
            func_09C55830_game_sub(o, 6, 0x45);
            func_09C55830_game_sub(o, 6, 0x4A);
            func_09C55E48_game_sub(o, 0x1A, 0);
            func_09C55F28_game_sub(o, 0x1A, 0);
            func_09C55E48_game_sub(o, 0x32, 0);
            func_09C55F28_game_sub(o, 0x32, 0);
            func_09C55E48_game_sub(o, 0x42, 1);
            break;
        case 0x583:
            func_09C55950_game_sub(o, 2, func_0888553C(D_08A62D8C, 0x24, 2, 0x25, 3), 0);
            func_09C55950_game_sub(o, 6, 6, 0);
            func_09C55E48_game_sub(o, 8, 3);
            func_09C55830_game_sub(o, 0xA, 0x44);
            func_09C55F28_game_sub(o, 0xA, 0);
            break;
        case 0x584:
            func_09C55950_game_sub(o, 6, 0x25, 0);
            func_09C55950_game_sub(o, 0xC, 6, 0);
            func_09C55950_game_sub(o, 0x74, 5, 0);
            func_09C55830_game_sub(o, 0xE, 0x44);
            func_09C55E48_game_sub(o, 0xE, 3);
            func_09C55F28_game_sub(o, 0xE, 0);
            func_09C55E48_game_sub(o, 0x54, 0);
            func_09C55F28_game_sub(o, 0x54, 0);
            func_09C55E48_game_sub(o, 0x76, 0);
            func_09C55F28_game_sub(o, 0x76, 0);
            break;
        case 0x587:
            func_09C55E48_game_sub(o, 8, 3);
            func_09C55F28_game_sub(o, 0xA, 0);
            func_09C55830_game_sub(o, 0x1A, 0x44);
            break;
        case 0x588:
            func_09C55950_game_sub(o, 6, func_0888553C(D_08A62D8C, 0x23, 2, 0x24, 2), 0);
            func_09C55950_game_sub(o, 0xA, 6, 0);
            break;
        case 0x589:
            func_09C55950_game_sub(o, 0x58, 5, 0);
            func_09C55E48_game_sub(o, 0x1C, 3);
            func_09C55F28_game_sub(o, 0x1C, 0);
            func_09C55E48_game_sub(o, 0x30, 3);
            func_09C55F28_game_sub(o, 0x30, 0);
            func_09C55E48_game_sub(o, 0x5C, 1);
            break;
        }
        break;
    case 9:
        switch (o->u324) {
        case 0x3EA:
            func_09C55950_game_sub(o, 2, 2, 0);
            func_09C55950_game_sub(o, 0xA, 3, 0);
            func_09C55F28_game_sub(o, 0x12, 3);
            func_09C55E48_game_sub(o, 0x2A, 3);
            func_09C55F28_game_sub(o, 0x2A, 0);
            func_09C55950_game_sub(o, 0x38, 1, 0);
            break;
        case 0x3EB:
            func_09C55950_game_sub(o, 0x16, 4, 0);
            func_09C55950_game_sub(o, 0x20, 3, 0);
            func_09C55950_game_sub(o, 0x3A, 2, 0);
            func_09C55F28_game_sub(o, 0x36, 3);
            func_09C55E48_game_sub(o, 0x48, 0);
            func_09C55F28_game_sub(o, 0x48, 0);
            func_09C55E48_game_sub(o, 0x54, 1);
            func_09C55F28_game_sub(o, 0x54, 0);
            break;
        case 0x3EC:
            func_09C55E48_game_sub(o, 0x16, 3);
            func_09C55F28_game_sub(o, 0x16, 0);
            func_09C55E48_game_sub(o, 0x38, 3);
            func_09C55F28_game_sub(o, 0x38, 0);
            break;
        case 0x3ED:
            func_09C55950_game_sub(o, 8, 5, 0);
            break;
        case 0x3EF:
            func_09C55830_game_sub(o, 2, 0x4A);
            break;
        case 0x3F1:
            func_09C55950_game_sub(o, 0x16, 4, 0);
            func_09C55950_game_sub(o, 0x20, 3, 0);
            func_09C55950_game_sub(o, 0x3A, 2, 0);
            func_09C55E48_game_sub(o, 0x16, 3);
            func_09C55F28_game_sub(o, 0x16, 0);
            func_09C55E48_game_sub(o, 0x3E, 3);
            func_09C55F28_game_sub(o, 0x3E, 0);
            func_09C55E48_game_sub(o, 0x5E, 3);
            func_09C55F28_game_sub(o, 0x5E, 0);
            break;
        case 0x3F2:
            func_09C55950_game_sub(o, 0x1C, 0x25, 0);
            func_09C55950_game_sub(o, 2, 2, 0);
            func_09C55950_game_sub(o, 0xA, 3, 0);
            func_09C55950_game_sub(o, 0x10, 1, 0);
            func_09C55950_game_sub(o, 0x28, 6, 0);
            func_09C55E48_game_sub(o, 0x12, 3);
            func_09C55F28_game_sub(o, 0x12, 3);
            func_09C55E48_game_sub(o, 0x26, 3);
            func_09C55F28_game_sub(o, 0x26, 0);
            break;
        case 0x3F3:
            func_09C55830_game_sub(o, 0xC, 0x45);
            func_09C55E48_game_sub(o, 4, 0);
            func_09C55F28_game_sub(o, 4, 0);
            func_09C55E48_game_sub(o, 0x20, 1);
            func_09C55F28_game_sub(o, 0x20, 0);
            break;
        case 0x3F6:
        case 0x3F7:
            func_09C55E48_game_sub(o, 4, 3);
            func_09C55830_game_sub(o, 0xC, 0x43);
            func_09C55F28_game_sub(o, 4, 0);
            func_09C55E48_game_sub(o, 0x16, 3);
            func_09C55F28_game_sub(o, 0x16, 0);
            func_09C55E48_game_sub(o, 0x1E, 0);
            func_09C55F28_game_sub(o, 0x1E, 0);
            break;
        case 0x3F8:
            func_09C55E48_game_sub(o, 4, 3);
            func_09C55830_game_sub(o, 0xC, 0x43);
            func_09C55F28_game_sub(o, 4, 0);
            func_09C55E48_game_sub(o, 0x1A, 3);
            func_09C55F28_game_sub(o, 0x1A, 0);
            func_09C55E48_game_sub(o, 0x1E, 0);
            func_09C55F28_game_sub(o, 0x1E, 0);
            break;
        case 0x3FA:
            func_09C55950_game_sub(o, 2, 2, 0);
            func_09C55950_game_sub(o, 6, 3, 0);
            func_09C55950_game_sub(o, 0x12, 1, 0);
            func_09C55E48_game_sub(o, 2, 0);
            func_09C55F28_game_sub(o, 0x12, 3);
            func_09C55E48_game_sub(o, 0x16, 0);
            func_09C55F28_game_sub(o, 0x16, 0);
            break;
        case 0x579:
            func_09C55950_game_sub(o, 4, func_0888553C(D_08A62D8C, 0x23, 2, 0x24, 2), 0);
            func_09C55950_game_sub(o, 8, 0xD, 0);
            func_09C55950_game_sub(o, 0x48, 5, 0);
            func_09C55E48_game_sub(o, 0x48, 2);
            func_09C55F28_game_sub(o, 0x4A, 0);
            break;
        case 0x57A:
            func_09C55950_game_sub(o, 4, func_0888553C(D_08A62D8C, 0x23, 2, 0x24, 2), 0);
            func_09C55950_game_sub(o, 8, 0xD, 0);
            func_09C55950_game_sub(o, 0x48, 5, 0);
            func_09C55F28_game_sub(o, 0x4A, 0);
            break;
        case 0x57B:
            func_09C55950_game_sub(o, 4, func_0888553C(D_08A62D8C, 0x23, 2, 0x24, 2), 0);
            func_09C55950_game_sub(o, 8, 0xD, 0);
            func_09C55950_game_sub(o, 0x4E, 5, 0);
            func_09C55E48_game_sub(o, 0x48, 2);
            func_09C55F28_game_sub(o, 0x4A, 0);
            break;
        case 0x57C:
            func_09C55F28_game_sub(o, 0xC, 3);
            func_09C55950_game_sub(o, 8, 2, 0);
            func_09C55950_game_sub(o, 0x22, 4, 0);
            func_09C55950_game_sub(o, 0x34, 7, 0);
            func_09C55950_game_sub(o, 0x58, 1, 0);
            func_09C55F28_game_sub(o, 0x34, 0);
            func_09C55E48_game_sub(o, 0x52, 0);
            break;
        case 0x57D:
            func_09C55950_game_sub(o, 0x1A, func_0888553C(D_08A62D8C, 0x23, 2, 0x24, 3), 0);
            func_09C55950_game_sub(o, 0x12, 6, 0);
            func_09C55950_game_sub(o, 0x5C, 5, 0);
            func_09C55F28_game_sub(o, 0x16, 0);
            func_09C55E48_game_sub(o, 0x16, 3);
            func_09C55F28_game_sub(o, 0x62, 3);
            func_09C55E48_game_sub(o, 0x62, 0);
            break;
        case 0x57E:
            func_09C55950_game_sub(o, 0x1A, func_0888553C(D_08A62D8C, 0x24, 3, 0x25, 3), 0);
            func_09C55950_game_sub(o, 0xC, 2, 0);
            func_09C55950_game_sub(o, 0x1C, 3, 0);
            func_09C55950_game_sub(o, 0x26, 6, 0);
            func_09C55F28_game_sub(o, 0x16, 0);
            func_09C55E48_game_sub(o, 0x16, 3);
            func_09C55950_game_sub(o, 0x50, 5, 0);
            func_09C55E48_game_sub(o, 0x54, 1);
            func_09C55F28_game_sub(o, 0x56, 0);
            break;
        case 0x57F:
            func_09C55950_game_sub(o, 4, 2, 0);
            func_09C55950_game_sub(o, 0x1C, 5, 0);
            func_09C55F28_game_sub(o, 0xE, 0);
            func_09C55950_game_sub(o, 0x2A, 0x1C, 0);
            break;
        case 0x580:
            func_09C55950_game_sub(o, 4, func_0888553C(D_08A62D8C, 0x23, 2, 0x24, 2), 0);
            func_09C55950_game_sub(o, 6, 0xE, 0);
            func_09C55E48_game_sub(o, 0x1C, 2);
            func_09C55F28_game_sub(o, 0x22, 0);
            func_09C55E48_game_sub(o, 0x30, 0);
            func_09C55830_game_sub(o, 0x3A, 0x45);
            func_09C55950_game_sub(o, 0x3C, 0x14, 0);
            func_09C55950_game_sub(o, 0x48, 9, 0);
            func_09C55950_game_sub(o, 0x90, 5, 0);
            func_09C55E48_game_sub(o, 0x9A, 2);
            func_09C55F28_game_sub(o, 0x9C, 0);
            break;
        case 0x581:
            func_09C55950_game_sub(o, 0x28, func_0888553C(D_08A62D8C, 0x23, 4, 0x24, 4), 0);
            func_09C55F28_game_sub(o, 4, 0);
            func_09C55E48_game_sub(o, 2, 2);
            func_09C55F28_game_sub(o, 0x18, 0);
            func_09C55E48_game_sub(o, 0x16, 2);
            func_09C55F28_game_sub(o, 0x28, 0);
            func_09C55E48_game_sub(o, 0x26, 3);
            func_09C55830_game_sub(o, 0x26, 0x45);
            func_09C55E48_game_sub(o, 0x6E, 1);
            func_09C55950_game_sub(o, 0x2C, 6, 0);
            func_09C55950_game_sub(o, 0x5E, 5, 0);
            break;
        case 0x582:
            func_09C55950_game_sub(o, 0xC, 8, 0);
            break;
        case 0x587:
            func_09C55E48_game_sub(o, 8, 3);
            func_09C55F28_game_sub(o, 0xA, 0);
            func_09C55830_game_sub(o, 0x1A, 0x44);
            func_09C55950_game_sub(o, 0x4E, 0xA, 0);
            break;
        case 0x588:
            func_09C55950_game_sub(o, 6, func_0888553C(D_08A62D8C, 0x23, 2, 0x24, 2), 0);
            func_09C55950_game_sub(o, 0xA, 6, 0);
            break;
        case 0x589:
            func_09C55950_game_sub(o, 0x58, 5, 0);
            func_09C55E48_game_sub(o, 0x1C, 3);
            func_09C55F28_game_sub(o, 0x1C, 0);
            func_09C55E48_game_sub(o, 0x30, 3);
            func_09C55F28_game_sub(o, 0x30, 0);
            func_09C55E48_game_sub(o, 0x5C, 1);
            break;
        case 0x592:
            func_09C55950_game_sub(o, 4, 5, 0);
            break;
        }
        break;
    case 4:
        switch (o->u324) {
        case 0x3EA:
            func_09C55950_game_sub(o, 2, 1, 0);
            func_09C55E48_game_sub(o, 0xC, 0);
            break;
        case 0x3EB:
            func_09C55950_game_sub(o, 0x1C, 2, 0);
            func_09C55E48_game_sub(o, 0x20, 0);
            func_09C55F28_game_sub(o, 0x22, 0);
            func_09C55E48_game_sub(o, 0x28, 1);
            break;
        case 0x3EC:
            func_09C55950_game_sub(o, 6, func_0888553C(D_08A62D8C, 0x27, 1, 0x28, 1), 0);
            func_09C55E48_game_sub(o, 0x18, 0);
            func_09C55F28_game_sub(o, 0x18, 0);
            func_09C55E48_game_sub(o, 2, 3);
            func_09C55F28_game_sub(o, 2, 0);
            break;
        case 0x3ED:
        case 0x3EF:
            func_09C55830_game_sub(o, 2, 0x4A);
            func_09C55E48_game_sub(o, 0xA, 1);
            break;
        case 0x3F1:
            func_09C55E48_game_sub(o, 2, 3);
            func_09C55F28_game_sub(o, 2, 0);
            func_09C55E48_game_sub(o, 0x16, 3);
            func_09C55F28_game_sub(o, 0x18, 0);
            func_09C55E48_game_sub(o, 0x2E, 0);
            func_09C55F28_game_sub(o, 0x30, 0);
            func_09C55950_game_sub(o, 4, 3, 0);
            func_09C55950_game_sub(o, 0x14, 2, 0);
            break;
        case 0x3F2:
            func_09C55950_game_sub(o, 2, 1, 0);
            break;
        case 0x3F4:
        case 0x3F5:
            func_09C55950_game_sub(o, 2, func_0888553C(D_08A62D8C, 0x23, 2, 0x24, 2), 0);
            func_09C55E48_game_sub(o, 2, 3);
            func_09C55830_game_sub(o, 2, 0x3F);
            func_09C55F28_game_sub(o, 0x14, 2);
            func_09C55830_game_sub(o, 0x14, 0x41);
            break;
        case 0x3FA:
            func_09C55E48_game_sub(o, 0xC, 3);
            func_09C55F28_game_sub(o, 0xC, 0);
            func_09C55950_game_sub(o, 4, 1, 0);
            break;
        case 0x579:
            func_09C55950_game_sub(o, 0x10, func_0888553C(D_08A62D8C, 0x23, 2, 0x24, 1), 0);
            func_09C55950_game_sub(o, 0xE, 4, 0);
            func_09C55E48_game_sub(o, 0xC, 3);
            func_09C55F28_game_sub(o, 0xC, 3);
            func_09C55E48_game_sub(o, 0x3A, 0);
            break;
        case 0x57A:
            func_09C55950_game_sub(o, 2, func_0888553C(D_08A62D8C, 0x23, 2, 0x24, 2), 0);
            func_09C55950_game_sub(o, 2, 3, 0);
            func_09C55950_game_sub(o, 4, 4, 0);
            func_09C55E48_game_sub(o, 0xE, 1);
            break;
        case 0x57B:
            func_09C55950_game_sub(o, 0x12, func_0888553C(D_08A62D8C, 0x23, 4, 0x24, 4), 0);
            func_09C55950_game_sub(o, 0x36, func_0888553C(D_08A62D8C, 0x25, 2, 0x25, 2), 0);
            func_09C55950_game_sub(o, 4, 3, 0);
            func_09C55950_game_sub(o, 0x12, 6, 0);
            func_09C55950_game_sub(o, 0x28, 5, 0);
            func_09C55E48_game_sub(o, 8, 0);
            func_09C55E48_game_sub(o, 0x16, 0);
            func_09C55E48_game_sub(o, 0x36, 3);
            func_09C55F28_game_sub(o, 0x3C, 3);
            func_09C55F28_game_sub(o, 0x36, 0);
            func_09C55E48_game_sub(o, 0x6C, 0);
            break;
        case 0x57C:
            func_09C55950_game_sub(o, 0x1A, func_0888553C(D_08A62D8C, 0x23, 4, 0x24, 4), 0);
            func_09C55950_game_sub(o, 8, 6, 0);
            func_09C55F28_game_sub(o, 0x3C, 3);
            func_09C55950_game_sub(o, 0x18, 5, 0);
            func_09C55E48_game_sub(o, 6, 3);
            func_09C55E48_game_sub(o, 0xA, 3);
            func_09C55F28_game_sub(o, 0x1C, 0);
            func_09C55E48_game_sub(o, 0x1C, 3);
            func_09C55E48_game_sub(o, 0x20, 3);
            func_09C55E48_game_sub(o, 0x4C, 0);
            break;
        case 0x57D:
            func_09C55950_game_sub(o, 0x1C, func_0888553C(D_08A62D8C, 0x25, 4, 0x24, 2), 0);
            func_09C55950_game_sub(o, 4, 6, 0);
            func_09C55950_game_sub(o, 0xE, 5, 0);
            func_09C55E48_game_sub(o, 8, 0);
            func_09C55E48_game_sub(o, 0x1C, 3);
            func_09C55F28_game_sub(o, 0x1E, 0);
            func_09C55E48_game_sub(o, 0x54, 0);
            func_09C55F28_game_sub(o, 0x2A, 3);
            break;
        case 0x57E:
            func_09C55950_game_sub(o, 0x10, func_0888553C(D_08A62D8C, 0x23, 2, 0x24, 2), 0);
            func_09C55E48_game_sub(o, 4, 3);
            func_09C55F28_game_sub(o, 4, 0);
            func_09C55E48_game_sub(o, 0x16, 3);
            func_09C55F28_game_sub(o, 0x16, 0);
            func_09C55E48_game_sub(o, 0x44, 0);
            func_09C55950_game_sub(o, 0xA, 5, 0);
            break;
        case 0x580:
            func_09C55E48_game_sub(o, 0x16, 0);
            func_09C55F28_game_sub(o, 0x16, 0);
            func_09C55E48_game_sub(o, 0x24, 0);
            func_09C55F28_game_sub(o, 0x24, 0);
            break;
        case 0x585:
            func_09C55E48_game_sub(o, 0x10, 0);
            func_09C55E48_game_sub(o, 0x20, 3);
            func_09C55F28_game_sub(o, 0x10, 0);
            func_09C55F28_game_sub(o, 0x20, 0);
            break;
        case 0x587:
            func_09C55E48_game_sub(o, 0x1E, 3);
            func_09C55E48_game_sub(o, 0x28, 0);
            func_09C55E48_game_sub(o, 0x7C, 0);
            func_09C55F28_game_sub(o, 0x28, 0);
            func_09C55830_game_sub(o, 0x2E, 0x40);
            break;
        case 0x588:
            func_09C55950_game_sub(o, 0x14, func_0888553C(D_08A62D8C, 0x23, 2, 0x23, 2), 0);
            func_09C55950_game_sub(o, 0xE, 4, 0);
            func_09C55E48_game_sub(o, 0xA, 3);
            func_09C55F28_game_sub(o, 0xA, 0);
            break;
        case 0x589:
            func_09C55950_game_sub(o, 0x10, func_0888553C(D_08A62D8C, 0x23, 3, 0x23, 3), 0);
            func_09C55950_game_sub(o, 0x10, 5, 0);
            break;
        }
        break;
    case 6:
        switch (o->u7F4[5]) {
        case 1:
            if (o->u612 == 3) {
                tbl = D_09CD389C_game_sub;
            } else {
                tbl = D_09CD3890_game_sub;
            }
            break;
        default:
            tbl = D_09CD3890_game_sub;
        }
        switch (o->u324) {
        case 0x3EA:
            func_09C55950_game_sub(o, 2, 6, 0);
            func_09C55950_game_sub(o, 8, 1, 0);
            func_09C55E48_game_sub(o, 0x16, 0);
            func_09C55F28_game_sub(o, 0x16, 0);
            break;
        case 0x3EB:
            func_09C55950_game_sub(o, 0x12, 2, 0);
            func_09C55950_game_sub(o, 0x1A, 7, 0);
            func_09C55E48_game_sub(o, 0x20, 0);
            func_09C55F28_game_sub(o, 0x22, 0);
            func_09C55E48_game_sub(o, 0x28, 1);
            break;
        case 0x3EC:
            func_09C55950_game_sub(o, 6, func_0888553C(D_08A62D8C, 0x27, 1, 0x28, 1), 0);
            func_09C55E48_game_sub(o, 2, 0);
            func_09C55F28_game_sub(o, 6, 0);
            func_09C55E48_game_sub(o, 0x16, 0);
            func_09C55F28_game_sub(o, 0x16, 0);
            break;
        case 0x3F1:
            func_09C55E48_game_sub(o, 2, 3);
            func_09C55F28_game_sub(o, 2, 0);
            func_09C55E48_game_sub(o, 0x16, 3);
            func_09C55F28_game_sub(o, 0x18, 0);
            func_09C55E48_game_sub(o, 0x2E, 0);
            func_09C55F28_game_sub(o, 0x30, 0);
            func_09C55950_game_sub(o, 4, 3, 0);
            func_09C55950_game_sub(o, 0x14, 2, 0);
            func_09C55950_game_sub(o, 0xA, 3, 0);
            func_09C55950_game_sub(o, 0x1C, 7, 0);
            break;
        case 0x3F4:
        case 0x3F5:
            func_09C55950_game_sub(o, 2, func_0888553C(D_08A62D8C, 0x23, 2, 0x24, 2), 0);
            func_09C55E48_game_sub(o, 2, 3);
            func_09C55830_game_sub(o, 2, 0x3F);
            func_09C55F28_game_sub(o, 0x14, 2);
            func_09C55830_game_sub(o, 0x14, 0x41);
            break;
        case 0x3FA:
            func_09C55950_game_sub(o, 0x12, 1, 0);
            func_09C55950_game_sub(o, 0x16, 6, 0);
            func_09C55950_game_sub(o, 0x22, 0xC, 0);
            func_09C55830_game_sub(o, 0x22, 0x36);
            if ((s32)((D_08A631A0->unkF7A57C & 1) != 0) == 1) {
                if (D_089CC438->unk28 != (func_08866284(o) & 0xF)) {
                    func_09C55830_game_sub(o, 0x20, 0x9A);
                } else {
                    func_09C55830_game_sub(o, 0x20, 0x3F);
                }
            } else {
                func_09C55830_game_sub(o, 0x20, 0x3F);
            }
            func_09C55E48_game_sub(o, 0x1A, 3);
            func_09C55F28_game_sub(o, 0x18, 0);
            func_09C55E48_game_sub(o, 0x48, 0);
            break;
        case 0x3FB:
            func_09C55950_game_sub(o, 8, 5, 0);
            func_09C55950_game_sub(o, 8, 9, 0);
            func_09C55830_game_sub(o, 0xA, 0x3F);
            func_09C55E48_game_sub(o, 0x1A, 3);
            func_09C55F28_game_sub(o, 0x2E, 0);
            func_09C55E48_game_sub(o, 0x2E, 0);
            break;
        case 0x579:
            func_09C55950_game_sub(o, 0x10, func_0888553C(D_08A62D8C, tbl[0], 2, tbl[1], 2), 0);
            func_09C55950_game_sub(o, 2, 3, 0);
            func_09C55950_game_sub(o, 0xE, 8, 0);
            func_09C55E48_game_sub(o, 0xC, 3);
            func_09C55F28_game_sub(o, 0xC, 3);
            func_09C55E48_game_sub(o, 0x3A, 0);
            break;
        case 0x57A:
            func_09C55950_game_sub(o, 0xE, 8, 0);
            func_09C55950_game_sub(o, 0x16, 4, 0);
            func_09C55E48_game_sub(o, 0x24, 3);
            func_09C55E48_game_sub(o, 0x36, 3);
            func_09C55E48_game_sub(o, 0x40, 0);
            func_09C55830_game_sub(o, 0x1E, 0x44);
            func_09C55F28_game_sub(o, 0x24, 0);
            func_09C55F28_game_sub(o, 0x18, 0);
            break;
        case 0x57B:
            func_09C55950_game_sub(o, 0x12, func_0888553C(D_08A62D8C, tbl[0], 4, tbl[1], 4), 0);
            func_09C55950_game_sub(o, 0x36, tbl[2], 0);
            func_09C55950_game_sub(o, 4, 3, 0);
            func_09C55950_game_sub(o, 0x10, 6, 0);
            func_09C55950_game_sub(o, 0x2C, 5, 0);
            func_09C55950_game_sub(o, 0x40, 9, 0);
            func_09C55E48_game_sub(o, 0x3C, 3);
            func_09C55E48_game_sub(o, 0x7C, 0);
            func_09C55F28_game_sub(o, 0x3C, 0);
            func_09C55F28_game_sub(o, 0x58, 3);
            break;
        case 0x57C:
            func_09C55950_game_sub(o, 0x1A, func_0888553C(D_08A62D8C, tbl[0], 4, tbl[1], 4), 0);
            func_09C55950_game_sub(o, 6, 1, 0);
            func_09C55950_game_sub(o, 0xA, 6, 0);
            func_09C55950_game_sub(o, 0x1E, 9, 0);
            func_09C55950_game_sub(o, 0x1E, 4, 0);
            func_09C55E48_game_sub(o, 0x18, 3);
            func_09C55E48_game_sub(o, 0x2A, 3);
            func_09C55E48_game_sub(o, 0x62, 1);
            func_09C55E48_game_sub(o, 0x6A, 0);
            func_09C55F28_game_sub(o, 0x40, 0);
            func_09C55F28_game_sub(o, 0x62, 0);
            break;
        case 0x57E:
            func_09C55950_game_sub(o, 0x10, 0x24, 0);
            func_09C55E48_game_sub(o, 4, 3);
            func_09C55F28_game_sub(o, 4, 0);
            func_09C55E48_game_sub(o, 0x14, 3);
            func_09C55F28_game_sub(o, 0x14, 0);
            func_09C55E48_game_sub(o, 0x44, 0);
            func_09C55950_game_sub(o, 0xA, 5, 0);
            break;
        case 0x580:
            func_09C55E48_game_sub(o, 0x16, 0);
            func_09C55F28_game_sub(o, 0x16, 0);
            func_09C55E48_game_sub(o, 0x24, 0);
            func_09C55F28_game_sub(o, 0x24, 0);
            break;
        case 0x57D:
            func_09C55950_game_sub(o, 0x1C, func_0888553C(D_08A62D8C, tbl[2], 4, tbl[1], 2), 0);
            func_09C55950_game_sub(o, 6, 3, 0);
            func_09C55950_game_sub(o, 0x12, 5, 0);
            func_09C55950_game_sub(o, 0x1E, 9, 0);
            func_09C55E48_game_sub(o, 0xC, 2);
            func_09C55E48_game_sub(o, 0x24, 2);
            func_09C55E48_game_sub(o, 0x38, 2);
            func_09C55830_game_sub(o, 0x28, 0x3D);
            func_09C55E48_game_sub(o, 0x44, 0);
            func_09C55F28_game_sub(o, 0x38, 0);
            break;
        case 0x583:
            func_09C55950_game_sub(o, 0x1C, func_0888553C(D_08A62D8C, tbl[2], 4, tbl[1], 2), 0);
            func_09C55950_game_sub(o, 6, 3, 0);
            func_09C55950_game_sub(o, 0x12, 9, 0);
            func_09C55950_game_sub(o, 0x1E, 5, 0);
            func_09C55E48_game_sub(o, 0xC, 2);
            func_09C55E48_game_sub(o, 0x24, 2);
            func_09C55E48_game_sub(o, 0x38, 2);
            func_09C55830_game_sub(o, 0x28, 0x3D);
            func_09C55E48_game_sub(o, 0x44, 0);
            func_09C55F28_game_sub(o, 0x38, 0);
            break;
        case 0x57F:
            func_09C55950_game_sub(o, 0x1A, func_0888553C(D_08A62D8C, tbl[0], 2, tbl[0], 2), 0);
            func_09C55950_game_sub(o, 0x36, func_0888553C(D_08A62D8C, tbl[0], 2, tbl[0], 2), 0);
            func_09C55950_game_sub(o, 0x5C, func_0888553C(D_08A62D8C, tbl[0], 2, tbl[0], 2), 0);
            func_09C55950_game_sub(o, 0x7E, func_0888553C(D_08A62D8C, tbl[2], 4, tbl[2], 4), 0);
            func_09C55950_game_sub(o, 8, 8, 0);
            func_09C55950_game_sub(o, 0x1A, 4, 0);
            func_09C55950_game_sub(o, 0x30, 4, 0);
            func_09C55950_game_sub(o, 0x36, 8, 0);
            func_09C55950_game_sub(o, 0x42, 8, 0);
            func_09C55950_game_sub(o, 0x48, 4, 0);
            func_09C55950_game_sub(o, 0x58, 8, 0);
            func_09C55950_game_sub(o, 0x64, 4, 0);
            func_09C55950_game_sub(o, 0x76, 9, 0);
            func_09C55950_game_sub(o, 0x72, 5, 0);
            func_09C55830_game_sub(o, 0x72, 0x3F);
            func_09C55830_game_sub(o, 0x7A, 0x3C);
            func_09C55F28_game_sub(o, 0x26, 0);
            func_09C55F28_game_sub(o, 0x7E, 0);
            break;
        case 0x581:
            func_09C55950_game_sub(o, 0x1C, func_0888553C(D_08A62D8C, 0x26, 4, 0x26, 4), 0);
            func_09C55950_game_sub(o, 0x18, 5, 0);
            func_09C55950_game_sub(o, 0x24, 9, 0);
            func_09C55F28_game_sub(o, 0x10, 0);
            func_09C55F28_game_sub(o, 0x48, 0);
            func_09C55E48_game_sub(o, 0xC, 2);
            func_09C55E48_game_sub(o, 0x1E, 2);
            func_09C55E48_game_sub(o, 0x3C, 2);
            func_09C55830_game_sub(o, 0x2C, 0x3F);
            func_09C55830_game_sub(o, 0x46, 0x44);
            func_09C55E48_game_sub(o, 0x56, 0);
            break;
        case 0x582:
            func_09C55950_game_sub(o, 0x1C, func_0888553C(D_08A62D8C, 0x26, 4, 0x26, 4), 0);
            func_09C55950_game_sub(o, 0x18, 9, 0xA);
            func_09C55950_game_sub(o, 0x24, 5, 0);
            func_09C55F28_game_sub(o, 0x10, 0);
            func_09C55F28_game_sub(o, 0x48, 0);
            func_09C55E48_game_sub(o, 0xC, 2);
            func_09C55E48_game_sub(o, 0x1E, 2);
            func_09C55E48_game_sub(o, 0x3C, 2);
            func_09C55830_game_sub(o, 0x2C, 0x3F);
            func_09C55830_game_sub(o, 0x46, 0x44);
            func_09C55E48_game_sub(o, 0x56, 0);
            break;
        case 0x584:
            func_09C55E48_game_sub(o, 0x10, 2);
            func_09C55830_game_sub(o, 0x12, 0x44);
            func_09C55F28_game_sub(o, 0x14, 0);
            break;
        case 0x585:
            func_09C55950_game_sub(o, 0xE, func_0888553C(D_08A62D8C, tbl[0], 3, tbl[1], 3), 0);
            func_09C55950_game_sub(o, 2, 6, 0);
            func_09C55950_game_sub(o, 8, 1, 0);
            func_09C55E48_game_sub(o, 0x18, 0);
            func_09C55F28_game_sub(o, 0x10, 0);
            break;
        }
        break;
    case 7:
        switch (o->u324) {
        case 0x3EA:
            func_09C55950_game_sub(o, 0x14, 6, 0);
            func_09C55950_game_sub(o, 0x14, 8, 0);
            func_09C55E48_game_sub(o, 0x14, 0);
            func_09C55950_game_sub(o, 0x26, 1, 0);
            func_09C55F28_game_sub(o, 0x10, 0);
            func_09C55E48_game_sub(o, 0x36, 0);
            func_09C55E48_game_sub(o, 0x42, 1);
            func_09C55F28_game_sub(o, 0x44, 0);
            break;
        case 0x3EB:
            func_09C55950_game_sub(o, 0xC, 8, 0);
            func_09C55950_game_sub(o, 0x26, 3, 0);
            func_09C55E48_game_sub(o, 0x2C, 0);
            func_09C55F28_game_sub(o, 0x44, 0);
            func_09C55E48_game_sub(o, 0x40, 1);
            break;
        case 0x3EC:
            func_09C55E48_game_sub(o, 2, 2);
            func_09C55F28_game_sub(o, 4, 0);
            func_09C55E48_game_sub(o, 0x18, 2);
            func_09C55F28_game_sub(o, 0x1A, 0);
            break;
        case 0x3ED:
            func_09C55950_game_sub(o, 8, 8, 0);
            func_09C55950_game_sub(o, 0x26, 3, 0);
            func_09C55E48_game_sub(o, 0x20, 0);
            func_09C55E48_game_sub(o, 0x3C, 0);
            func_09C55F28_game_sub(o, 0x22, 0);
            func_09C55F28_game_sub(o, 0x3E, 0);
            break;
        case 0x3EE:
        case 0x3EF:
            func_09C55950_game_sub(o, 0xC, func_0888553C(D_08A62D8C, 0x23, 2, 0x24, 2), 0);
            func_09C55830_game_sub(o, 0x14, 0x41);
            func_09C55F28_game_sub(o, 0x28, 2);
            func_09C55950_game_sub(o, 0x3C, 6, 0);
            func_09C55E48_game_sub(o, 0x28, 3);
            func_09C55E48_game_sub(o, 0x42, 0);
            func_09C55E48_game_sub(o, 0x7E, 0);
            func_09C55F28_game_sub(o, 0x28, 0);
            func_09C55F28_game_sub(o, 0x42, 0);
            break;
        case 0x3F9:
            func_09C55950_game_sub(o, 8, 8, 0);
            func_09C55950_game_sub(o, 0x26, 3, 0);
            func_09C55E48_game_sub(o, 0x20, 0);
            func_09C55E48_game_sub(o, 0x3C, 0);
            func_09C55F28_game_sub(o, 0x22, 0);
            func_09C55F28_game_sub(o, 0x3E, 0);
            break;
        case 0x579:
            func_09C55950_game_sub(o, 0x32, func_0888553C(D_08A62D8C, 0x23, 4, 0x24, 2), 0);
            func_09C55950_game_sub(o, 6, 8, 0);
            func_09C55950_game_sub(o, 0x22, 4, 0);
            func_09C55950_game_sub(o, 0x42, 7, 0);
            func_09C55950_game_sub(o, 0x84, 6, 0);
            func_09C55E48_game_sub(o, 0x18, 2);
            func_09C55F28_game_sub(o, 0x1A, 0);
            break;
        case 0x57A:
            func_09C55950_game_sub(o, 0x32, func_0888553C(D_08A62D8C, 0x23, 2, 0x24, 2), 0);
            func_09C55950_game_sub(o, 0xC, 8, 0);
            func_09C55950_game_sub(o, 0x26, 5, 0);
            func_09C55950_game_sub(o, 0x94, 6, 0);
            func_09C55950_game_sub(o, 0x3C, 7, 0);
            func_09C55E48_game_sub(o, 0x30, 3);
            func_09C55F28_game_sub(o, 0x32, 0);
            break;
        case 0x57B:
            switch (o->u7F4[5]) {
            case 2:
                func_09C55950_game_sub(o, 0x1A, func_0888553C(D_08A62D8C, 0x26, 2, 0x26, 2), 0);
                break;
            default:
                func_09C55950_game_sub(o, 0x1A, func_0888553C(D_08A62D8C, 0x23, 2, 0x24, 2), 0);
            }
            func_09C55950_game_sub(o, 4, 8, 0);
            func_09C55950_game_sub(o, 0x12, 4, 0);
            func_09C55E48_game_sub(o, 0x26, 3);
            func_09C55F28_game_sub(o, 0x2E, 0);
            func_09C55E48_game_sub(o, 0x40, 2);
            func_09C55E48_game_sub(o, 0x4C, 0);
            func_09C55F28_game_sub(o, 0x4E, 0);
            break;
        case 0x57C:
            switch (o->u7F4[5]) {
            case 2:
                if (o->u612 == 3) {
                    func_09C55950_game_sub(o, 0x2E, func_0888553C(D_08A62D8C, 0x2D, 4, 0x2D, 4), 0);
                    break;
                }
            default:
                func_09C55950_game_sub(o, 0x2E, func_0888553C(D_08A62D8C, 0x23, 2, 0x24, 2), 0);
            }
            func_09C55950_game_sub(o, 4, 8, 0);
            func_09C55950_game_sub(o, 0xA, 4, 0);
            func_09C55950_game_sub(o, 0x28, 2, 0);
            func_09C55950_game_sub(o, 0x80, 6, 0);
            func_09C55E48_game_sub(o, 0x34, 3);
            func_09C55F28_game_sub(o, 0x36, 0);
            func_09C55E48_game_sub(o, 0x70, 0);
            func_09C55F28_game_sub(o, 0x82, 0);
            func_09C55E48_game_sub(o, 0x84, 1);
            break;
        case 0x57D:
            func_09C55950_game_sub(o, 0x14, func_0888553C(D_08A62D8C, 0x26, 4, 0x26, 4), 0);
            func_09C55950_game_sub(o, 2, 6, 0);
            func_09C55950_game_sub(o, 0x10, 2, 0);
            func_09C55950_game_sub(o, 0x66, 6, 0);
            func_09C55950_game_sub(o, 0x28, 6, 0);
            func_09C55F28_game_sub(o, 0x2A, 3);
            func_09C55E48_game_sub(o, 0x1A, 3);
            func_09C55F28_game_sub(o, 0x1C, 0);
            func_09C55F28_game_sub(o, 0x76, 0);
            func_09C55E48_game_sub(o, 0x74, 1);
            break;
        case 0x57E:
            switch (o->u7F4[5]) {
            case 2:
                if (o->u612 == 3) {
                    func_09C55950_game_sub(o, 0x1C, func_0888553C(D_08A62D8C, 0x2E, 4, 0x2E, 4), 0);
                    break;
                }
            default:
                func_09C55950_game_sub(o, 0x1C, func_0888553C(D_08A62D8C, 0x23, 4, 0x24, 4), 0);
            }
            func_09C55950_game_sub(o, 4, 8, 0);
            func_09C55950_game_sub(o, 8, 4, 0);
            func_09C55950_game_sub(o, 0x72, 6, 0);
            func_09C55E48_game_sub(o, 0x28, 2);
            func_09C55E48_game_sub(o, 0x32, 0);
            func_09C55F28_game_sub(o, 0x34, 0);
            break;
        case 0x57F:
            func_09C55950_game_sub(o, 0x14, func_0888553C(D_08A62D8C, 0x23, 2, 0x24, 2), 0);
            func_09C55950_game_sub(o, 4, 6, 0);
            func_09C55950_game_sub(o, 0x14, 2, 0);
            func_09C55950_game_sub(o, 0x50, 8, 0);
            func_09C55950_game_sub(o, 0x76, 6, 0);
            func_09C55E48_game_sub(o, 0x12, 0);
            func_09C55E48_game_sub(o, 0x1A, 3);
            func_09C55F28_game_sub(o, 0x1C, 0);
            func_09C55E48_game_sub(o, 0x62, 0);
            func_09C55F28_game_sub(o, 0x64, 0);
            func_09C55E48_game_sub(o, 0x78, 1);
            break;
        case 0x580:
            switch (o->u7F4[5]) {
            case 2:
                if (o->u612 == 3) {
                    func_09C55950_game_sub(o, 0x5A, func_0888553C(D_08A62D8C, 0x2F, 4, 0x2F, 4), 0);
                    break;
                }
            default:
                func_09C55950_game_sub(o, 0x12, func_0888553C(D_08A62D8C, 0x23, 4, 0x23, 4), 0);
                func_09C55950_game_sub(o, 0x28, func_0888553C(D_08A62D8C, 0x24, 4, 0x24, 4), 0);
                func_09C55950_game_sub(o, 0x5A, func_0888553C(D_08A62D8C, 0x25, 4, 0x25, 4), 0);
            }
            func_09C55950_game_sub(o, 8, 4, 0);
            func_09C55950_game_sub(o, 0x22, 2, 0);
            func_09C55950_game_sub(o, 0x2C, 6, 0);
            func_09C55950_game_sub(o, 0x38, 8, 0);
            func_09C55950_game_sub(o, 0x46, 4, 0);
            func_09C55950_game_sub(o, 0xC6, 6, 0);
            func_09C55E48_game_sub(o, 0x16, 2);
            func_09C55E48_game_sub(o, 0x24, 2);
            func_09C55F28_game_sub(o, 0x26, 0);
            func_09C55E48_game_sub(o, 0x5A, 3);
            func_09C55F28_game_sub(o, 0x5C, 0);
            func_09C55E48_game_sub(o, 0xC0, 1);
            break;
        case 0x582:
            func_09C55950_game_sub(o, 4, 8, 0);
            func_09C55950_game_sub(o, 0x12, 4, 0);
            break;
        case 0x585:
            func_09C55E48_game_sub(o, 0x1A, 2);
            func_09C55F28_game_sub(o, 0x1C, 0);
            func_09C55E48_game_sub(o, 0x2A, 2);
            func_09C55E48_game_sub(o, 0x38, 0);
            func_09C55F28_game_sub(o, 0x3A, 0);
            break;
        case 0x586:
            func_09C55950_game_sub(o, 6, 8, 0);
            func_09C55950_game_sub(o, 0x22, 4, 0);
            break;
        case 0x587:
            func_09C55950_game_sub(o, 0x10, 8, 0);
            func_09C55950_game_sub(o, 0x26, 1, 0);
            func_09C55950_game_sub(o, 0x18, 4, 0);
            func_09C55E48_game_sub(o, 0xC, 3);
            func_09C55E48_game_sub(o, 0x20, 3);
            func_09C55F28_game_sub(o, 0x22, 0);
            break;
        case 0x588:
            func_09C55950_game_sub(o, 0x14, func_0888553C(D_08A62D8C, 0x23, 4, 0x24, 4), 0);
            func_09C55950_game_sub(o, 0x14, 2, 0);
            break;
        case 0x589:
        case 0x58A:
            func_09C55950_game_sub(o, 4, 8, 0);
            func_09C55950_game_sub(o, 0x10, 4, 0);
            break;
        case 0x58B:
            func_09C55950_game_sub(o, 8, 4, 0);
            break;
        case 0x58C:
            func_09C55950_game_sub(o, 4, 8, 0);
            break;
        case 0x58D:
        case 0x58E:
            func_09C55950_game_sub(o, 4, 8, 0);
            break;
        case 0x58F:
            func_09C55950_game_sub(o, 2, 6, 0);
            func_09C55950_game_sub(o, 0xC, 2, 0);
            break;
        case 0x590:
            func_09C55950_game_sub(o, 4, 8, 0);
            func_09C55950_game_sub(o, 8, 4, 0);
            break;
        case 0x591:
            func_09C55950_game_sub(o, 4, 8, 0);
            func_09C55950_game_sub(o, 0xA, 4, 0);
            break;
        case 0x592:
            func_09C55950_game_sub(o, 4, 6, 0);
            func_09C55950_game_sub(o, 4, 8, 0);
            func_09C55950_game_sub(o, 0x10, 5, 0);
            func_09C55950_game_sub(o, 0x26, 2, 0);
            func_09C55E48_game_sub(o, 0xA, 0);
            func_09C55F28_game_sub(o, 0xC, 0);
            func_09C55E48_game_sub(o, 0x36, 0);
            func_09C55E48_game_sub(o, 0x42, 1);
            func_09C55F28_game_sub(o, 0x44, 0);
            break;
        }
        break;
    case 0:
    default:
        switch (o->u324) {
        case 0x3EA:
            func_09C55950_game_sub(o, 0x20, 0xC, 0);
            func_09C55950_game_sub(o, 0x12, 1, 0);
            func_09C55950_game_sub(o, 0x14, 2, 0);
            func_09C55E48_game_sub(o, 0x24, 3);
            func_09C55F28_game_sub(o, 0x24, 0);
            break;
        case 0x3EB:
            func_09C55950_game_sub(o, 0xA, 3, 0);
            func_09C55950_game_sub(o, 0x20, 1, 0);
            func_09C55E48_game_sub(o, 0x38, 0);
            func_09C55F28_game_sub(o, 0x38, 0);
            break;
        case 0x3EC:
            func_09C55E48_game_sub(o, 0x1E, 0);
            func_09C55E48_game_sub(o, 2, 0);
            func_09C55F28_game_sub(o, 0x22, 0);
            func_09C55F28_game_sub(o, 4, 0);
            break;
        case 0x3F4:
        case 0x3F5:
            func_09C55950_game_sub(o, 0xC, func_0888553C(D_08A62D8C, 0x24, 2, 0x23, 2), 0);
            func_09C55830_game_sub(o, 0x14, 0x41);
            func_09C55F28_game_sub(o, 0x28, 2);
            func_09C55950_game_sub(o, 0x3A, 1, 0);
            func_09C55E48_game_sub(o, 0x28, 3);
            func_09C55E48_game_sub(o, 0x42, 0);
            func_09C55E48_game_sub(o, 0x7E, 0);
            func_09C55F28_game_sub(o, 0x28, 0);
            func_09C55F28_game_sub(o, 0x42, 0);
            break;
        case 0x3F8:
            func_09C55950_game_sub(o, 0xC, 1, 0);
            func_09C55950_game_sub(o, 0x14, 2, 0);
            func_09C55E48_game_sub(o, 0xC, 0);
            func_09C55E48_game_sub(o, 0x1E, 3);
            func_09C55F28_game_sub(o, 0xC, 0);
            func_09C55F28_game_sub(o, 0x1E, 0);
            break;
        case 0x3F9:
            func_09C55950_game_sub(o, 8, 3, 0);
            func_09C55950_game_sub(o, 0x2A, 1, 0);
            func_09C55E48_game_sub(o, 0x20, 0);
            func_09C55E48_game_sub(o, 0x3C, 0);
            func_09C55F28_game_sub(o, 0x22, 0);
            func_09C55F28_game_sub(o, 0x3E, 0);
            break;
        case 0x3FA:
            func_09C55950_game_sub(o, 0x18, 1, 0);
            func_09C55E48_game_sub(o, 0xE, 0);
            func_09C55F28_game_sub(o, 0x16, 3);
            break;
        case 0x579:
            func_09C55950_game_sub(o, 8, 4, 0);
            func_09C55F28_game_sub(o, 0x1A, 3);
            func_09C55E48_game_sub(o, 0x12, 0);
            func_09C55F28_game_sub(o, 0x12, 0);
            break;
        case 0x594:
            func_09C55950_game_sub(o, 0x20, func_0888553C(D_08A62D8C, 0x25, 3, 0x24, 2), 0);
            func_09C55950_game_sub(o, 4, 5, 0);
            if (o->u60E < 3) {
                func_09C55950_game_sub(o, 0x28, 7, 0);
            }
            func_09C55950_game_sub(o, 0x8C, 1, 0);
            func_09C55E48_game_sub(o, 0x28, 3);
            func_09C55F28_game_sub(o, 0x28, 0);
            func_09C55E48_game_sub(o, 0x76, 0);
            func_09C55E48_game_sub(o, 0x94, 0);
            func_09C55F28_game_sub(o, 0x84, 3);
            break;
        case 0x58A:
            func_09C55950_game_sub(o, 4, 1, 0);
            func_09C55E48_game_sub(o, 0x10, 0);
            break;
        case 0x595:
            func_09C55950_game_sub(o, 4, 5, 0);
            break;
        case 0x590:
            func_09C55950_game_sub(o, 4, 1, 0);
            func_09C55E48_game_sub(o, 0x10, 0);
            break;
        case 0x596:
            func_09C55950_game_sub(o, 4, 5, 0);
            break;
        case 0x57C:
            func_09C55950_game_sub(o, 0x54, 1, 0);
            func_09C55E48_game_sub(o, 0xE, 0);
            func_09C55E48_game_sub(o, 0x1C, 0);
            func_09C55E48_game_sub(o, 0x64, 0);
            func_09C55E48_game_sub(o, 0xE6, 0);
            func_09C55F28_game_sub(o, 0x1C, 0);
            break;
        case 0x57D:
            func_09C55950_game_sub(o, 4, 5, 0);
            break;
        case 0x57E:
            func_09C55950_game_sub(o, 0x30, func_0888553C(D_08A62D8C, 0x25, 3, 0x24, 2), 0);
            func_09C55950_game_sub(o, 0x10, 5, 0);
            func_09C55950_game_sub(o, 0x82, 1, 0);
            func_09C55E48_game_sub(o, 0x10, 3);
            func_09C55E48_game_sub(o, 0x28, 0);
            func_09C55E48_game_sub(o, 0x4C, 3);
            func_09C55E48_game_sub(o, 0x9E, 1);
            func_09C55E48_game_sub(o, 0xB8, 1);
            func_09C55F28_game_sub(o, 0x10, 0);
            func_09C55F28_game_sub(o, 0x4C, 0);
            func_09C55F28_game_sub(o, 0x34, 3);
            func_09C55F28_game_sub(o, 0xB2, 3);
            break;
        case 0x57F:
            func_09C55950_game_sub(o, 0x4C, func_0888553C(D_08A62D8C, 0x23, 3, 0x24, 3), 0);
            func_09C55950_game_sub(o, 0xE4, 0x26, 0);
            func_09C55950_game_sub(o, 8, 4, 0);
            func_09C55950_game_sub(o, 0x32, 5, 0);
            func_09C55950_game_sub(o, 0x72, 8, 0);
            func_09C55950_game_sub(o, 0xBE, 1, 0);
            func_09C55950_game_sub(o, 0xE0, 2, 0);
            func_09C55950_game_sub(o, 0x110, 1, 0);
            func_09C55E48_game_sub(o, 0x1C, 0);
            func_09C55E48_game_sub(o, 0x6E, 3);
            func_09C55E48_game_sub(o, 0x108, 0);
            func_09C55E48_game_sub(o, 0x11A, 0);
            func_09C55F28_game_sub(o, 0x1C, 0);
            func_09C55F28_game_sub(o, 0x6E, 0);
            func_09C55F28_game_sub(o, 0xC6, 3);
            func_09C55F28_game_sub(o, 0x112, 3);
            break;
        case 0x582:
            func_09C55950_game_sub(o, 0x18, func_0888553C(D_08A62D8C, 0x23, 4, 0x24, 4), 0);
            func_09C55950_game_sub(o, 0x10, 2, 0);
            func_09C55E48_game_sub(o, 2, 3);
            func_09C55F28_game_sub(o, 2, 0);
            break;
        case 0x583:
            func_09C55950_game_sub(o, 6, func_0888553C(D_08A62D8C, 0x23, 3, 0x24, 1), 0);
            func_09C55830_game_sub(o, 6, 0x3D);
            func_09C55950_game_sub(o, 0x30, 1, 0);
            func_09C55E48_game_sub(o, 0x30, 0);
            func_09C55F28_game_sub(o, 0x30, 0);
            break;
        case 0x584:
            func_09C55950_game_sub(o, 4, 1, 0);
            func_09C55950_game_sub(o, 0x14, 6, 0);
            func_09C55E48_game_sub(o, 0x14, 1);
            break;
        case 0x586:
            func_09C55950_game_sub(o, 0x14, 1, 0);
            func_09C55E48_game_sub(o, 0x1E, 0);
            func_09C55F28_game_sub(o, 0x11C, 3);
            break;
        case 0x587:
            func_09C55950_game_sub(o, 0x38, 1, 0);
            func_09C55950_game_sub(o, 0x50, 2, 0);
            func_09C55E48_game_sub(o, 0x1C, 0);
            func_09C55E48_game_sub(o, 0x24, 0);
            func_09C55E48_game_sub(o, 0x34, 0);
            func_09C55E48_game_sub(o, 0x48, 0);
            func_09C55F28_game_sub(o, 0x28, 0);
            func_09C55F28_game_sub(o, 0x48, 0);
            func_09C55F28_game_sub(o, 0x54, 3);
            break;
        case 0x588:
            func_09C55950_game_sub(o, 8, 4, 0);
            func_09C55950_game_sub(o, 0x30, 5, 0);
            func_09C55E48_game_sub(o, 0x2E, 3);
            func_09C55F28_game_sub(o, 0x2E, 0);
            break;
        case 0x589:
            func_09C55950_game_sub(o, 0x1E, 5, 0);
            func_09C55E48_game_sub(o, 0x1A, 0);
            func_09C55F28_game_sub(o, 0x1A, 0);
            break;
        case 0x58B:
            func_09C55950_game_sub(o, 0x1C, 5, 0);
            func_09C55E48_game_sub(o, 0xC, 0);
            break;
        case 0x58C:
            func_09C55950_game_sub(o, 8, 4, 0);
            func_09C55E48_game_sub(o, 8, 0);
            func_09C55E48_game_sub(o, 0x28, 3);
            func_09C55F28_game_sub(o, 0x28, 0);
            break;
        case 0x58D:
            func_09C55950_game_sub(o, 0x10, 5, 0);
            func_09C55E48_game_sub(o, 0x1A, 0);
            break;
        case 0x58E:
            func_09C55950_game_sub(o, 8, 4, 0);
            func_09C55950_game_sub(o, 0x30, 5, 0);
            func_09C55E48_game_sub(o, 0x2E, 3);
            func_09C55F28_game_sub(o, 0x2E, 0);
            break;
        case 0x58F:
            func_09C55950_game_sub(o, 0x1E, 5, 0);
            func_09C55E48_game_sub(o, 0x1A, 0);
            func_09C55F28_game_sub(o, 0x2E, 0);
            break;
        case 0x591:
            func_09C55950_game_sub(o, 0x1C, 5, 0);
            func_09C55E48_game_sub(o, 0xC, 0);
            break;
        case 0x592:
            func_09C55E48_game_sub(o, 8, 0);
            func_09C55E48_game_sub(o, 0x28, 3);
            func_09C55F28_game_sub(o, 8, 0);
            break;
        case 0x593:
            func_09C55950_game_sub(o, 0x10, 5, 0);
            func_09C55E48_game_sub(o, 0x1A, 0);
            break;
        case 0x597:
            func_09C55950_game_sub(o, 6, 1, 0);
            func_09C55E48_game_sub(o, 0x12, 0);
            func_09C55F28_game_sub(o, 0x14, 0);
        }
        break;
    }
}
