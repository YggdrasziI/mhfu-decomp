/* unit_0885DFA0: 0x0885DFA0-0x0885E244 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_empty.h"
#include "unk_game.h"
#include "unk_types_boot.h"

/* func_0885DFA0: picks a 0x1A-byte record from one of three tables
 * (D_0893B818 / D_0894932C / D_0894E628, by type 0/1/2), checks its four
 * {id, need} requirements against func_0885AED0 / func_0885C33C counts
 * (mode 0: both, 1: first only, 2: second only) and returns 2 when all four
 * are met or empty, 1 when every flagged slot passes func_0885C5CC, else 0/1
 * from byte 1 of the record (0 when byte 1 is 2 and func_08857A80(.., 0xE)
 * fails).
 * Speed setting needed; the slot pointer steps by 4 bytes through the record
 * (`Rec *` stepped by `(char *) + 4`, fields read as e->unk4[0]); the declaration
 * order of the locals sets the saved registers.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk0894E628 D_0893B818[];
extern Unk0894E628 D_0894932C[];
extern Unk0894E628 D_0894E628[];
extern Unk08A62C50 *D_08A62C50;
extern Unk089CC438 *D_089CC438;

extern u8 func_0885C5CC(Unk08A62C50 *, u16);
extern s32 func_0885AED0(Unk08A62C50 *, u16);
extern s32 func_0885C33C(Unk08A62C50 *, u16);
extern s32 func_08857A80(Unk089CC438 *, u16);

s32 func_0885DFA0(Unk08A62C54 *arg0, u16 type, s16 idx, s32 mode) {
    s32 i;
    s32 a;
    u8 ok;
    u8 cntA;
    s32 b;
    s32 sum;
    u8 mask;
    Unk0894E628 *r;
    Unk0894E628 *e;
    u8 cntB;

    switch (type) {
    case 0:
        r = &D_0893B818[idx];
        break;
    case 1:
        r = &D_0894932C[idx];
        break;
    case 2:
        r = &D_0894E628[idx];
        break;
    }
    cntA = 0;
    cntB = 0;
    mask = 0;
    i = 0;
    e = r;
    for (; i < 4; i++, e = (Unk0894E628 *)((char *)&e->unk4)) {
        if (e->unk4[0].unk0 == 0 || e->unk4[0].unk2 == 0) {
            mask |= (u8)(1 << i);
            continue;
        }
        ok = func_0885C5CC(D_08A62C50, e->unk4[0].unk0) == 1;
        switch (mode) {
        case 0:
            a = (s16)func_0885AED0(D_08A62C50, e->unk4[0].unk0);
            b = func_0885C33C(D_08A62C50, e->unk4[0].unk0);
            break;
        case 1:
            a = (s16)func_0885AED0(D_08A62C50, e->unk4[0].unk0);
            b = 0;
            break;
        case 2:
            a = 0;
            b = func_0885C33C(D_08A62C50, e->unk4[0].unk0);
            break;
        }
        sum = a + b;
        if (r->unk14[i] != 0) {
            cntB++;
            if (ok > 0) {
                cntA++;
            }
        }
        if (sum >= e->unk4[0].unk2) {
            mask |= (u8)(1 << i);
        }
    }
    if (r->unk1 == 2 && (u8)func_08857A80(D_089CC438, 0xE) == 0) {
        return 0;
    }
    if (mask == 0xF) {
        return 2;
    }
    if (cntB != 0 && cntB == cntA) {
        return 1;
    }
    if (r->unk1 != 0) {
        return 1;
    }
    return 0;
}
