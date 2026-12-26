/* unit_09A92128: 0x09A92128-0x09A932C0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A92128_game_task.
 */

/* func_09A92128_game_task: returns 0, 1 or 2 from the motion id at +0x324,
 * chosen per kind byte at +0x1E8 (jump table) and refined by frame tests on
 * the sub-object at +0x80 (func_08864408), the byte at +0xBE and bit 3 of
 * +0x410; a second test on +0x324 overrides it. Obj is a placeholder; field
 * names are their offsets.
 * Owns jtbl_09C0C868_game_task (0x09C0C868, 0x2C bytes, switch on +0x1E8;
 * values 0 and >= 11 share the default block, 3 and 9 share one block).
 */
#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern u8 func_08864408(float, UnkObj_A_80 *, s32);

s16 func_09A92128_game_task(Unk09A652A0 *p, s32 a1) {
    s16 ret = 2;

    switch (p->unk1E8) {
    case 2:
        switch (p->unk324[0]) {
        case 0x3EA:
            if (func_08864408(6.0f, &p->unk80, 0)) ret = 1;
            if (p->unk80.unk10[0].unk2E == 1) ret = 2;
            break;
        case 0x3EB:
            if (func_08864408(48.0f, &p->unk80, 0)) ret = 2;
            else ret = 1;
            break;
        case 0x3F1:
            if (func_08864408(50.0f, &p->unk80, 0)) ret = 2;
            else ret = 1;
            break;
        case 0x3F2:
            if (p->unk80.unk10[0].unk2E == 1) ret = 2;
            else ret = 1;
            break;
        default:
            if ((s32)((p->unk410 & 8) != 0) == 1) ret = 1;
            else ret = 2;
            break;
        }
        break;
    case 8:
        switch (p->unk324[0]) {
        case 0x3EA:
            if (func_08864408(68.0f, &p->unk80, 0)) ret = 1;
            else if (func_08864408(14.0f, &p->unk80, 0)) ret = 0;
            if (p->unk80.unk10[0].unk2E == 1) ret = 2;
            break;
        case 0x3EB:
            if (func_08864408(50.0f, &p->unk80, 0)) ret = 2;
            else ret = 1;
            break;
        case 0x3ED:
            if (func_08864408(50.0f, &p->unk80, 0)) ret = 2;
            else ret = 1;
            break;
        case 0x3EE:
            if (func_08864408(16.0f, &p->unk80, 0)) ret = 1;
            else if (func_08864408(6.0f, &p->unk80, 0)) ret = 0;
            else ret = 2;
            if (p->unk80.unk10[0].unk2E == 1) ret = 2;
            break;
        case 0x57C:
            if (p->unk80.unk10[0].unk2E == 1) ret = 1;
            else if (func_08864408(54.0f, &p->unk80, 0)) ret = 1;
            else ret = 0;
            break;
        case 0x588:
            ret = 0;
            break;
        case 0x597:
            if (func_08864408(10.0f, &p->unk80, 0)) ret = 1;
            if (p->unk80.unk10[0].unk2E == 1) ret = 2;
            break;
        default:
            if ((s32)((p->unk410 & 8) != 0) == 1) ret = 1;
            break;
        }
        break;
    case 3:
    case 9:
        switch (p->unk324[0]) {
        case 0x3EA:
            if (p->unk80.unk10[0].unk2E == 1) ret = 2;
            else if (p->unk1E8 == 3) ret = 1;
            else if (func_08864408(14.0f, &p->unk80, 0)) ret = 1;
            break;
        case 0x3FA:
            if (p->unk80.unk10[0].unk2E == 1) ret = 2;
            else ret = 1;
            break;
        case 0x3EB:
            if (func_08864408(60.0f, &p->unk80, 0)) ret = 2;
            else ret = 1;
            break;
        case 0x3F1:
            if (func_08864408(66.0f, &p->unk80, 0)) ret = 2;
            else ret = 1;
            break;
        case 0x3F2:
            if (p->unk80.unk10[0].unk2E == 1) ret = 2;
            else ret = 1;
            break;
        default:
            if ((s32)((p->unk410 & 8) != 0) == 1) ret = 1;
            break;
        }
        break;
    case 4:
        switch (p->unk324[0]) {
        case 0x3EA:
        case 0x3FA:
        case 0x3F2:
            if (p->unk80.unk10[0].unk2E == 1) ret = 2;
            else ret = 1;
            break;
        case 0x3EB:
            if (func_08864408(32.0f, &p->unk80, 0)) ret = 2;
            else ret = 1;
            break;
        case 0x3F1:
            if (func_08864408(30.0f, &p->unk80, 0)) ret = 2;
            else ret = 1;
            break;
        default:
            if ((s32)((p->unk410 & 8) != 0) == 1) ret = 1;
            break;
        }
        break;
    case 6:
        switch (p->unk324[0]) {
        case 0x3EA:
            if (func_08864408(a1 == 0 ? 8.0f : 10.0f, &p->unk80, 0)) ret = 1;
            if (p->unk80.unk10[0].unk2E == 1) ret = 2;
            break;
        case 0x3EB:
            if (func_08864408(a1 == 0 ? 20.0f : 28.0f, &p->unk80, 0)) ret = 2;
            else ret = 1;
            break;
        case 0x3F1:
            if (func_08864408(a1 == 0 ? 18.0f : 30.0f, &p->unk80, 0)) ret = 2;
            else ret = 1;
            break;
        case 0x3F9:
            if (func_08864408(44.0f, &p->unk80, 0)) ret = 2;
            else ret = 0;
            break;
        case 0x585:
            if (p->unk80.unk10[0].unk2E == 1) ret = 2;
            else if (func_08864408(4.0f, &p->unk80, 0)) ret = 1;
            break;
        default:
            if ((s32)((p->unk410 & 8) != 0) == 1) ret = 1;
            break;
        }
        break;
    default:
        switch (p->unk324[0]) {
        case 0x3EA:
            if (func_08864408(16.0f, &p->unk80, 0)) ret = 0;
            if (p->unk80.unk10[0].unk2E == 1) ret = 2;
            break;
        case 0x3EB:
            if (func_08864408(38.0f, &p->unk80, 0)) ret = 2;
            else ret = 0;
            break;
        case 0x3F8:
            if (func_08864408(14.0f, &p->unk80, 0)) ret = 0;
            if (p->unk80.unk10[0].unk2E == 1) ret = 2;
            break;
        case 0x3F9:
            if (func_08864408(44.0f, &p->unk80, 0)) ret = 2;
            else ret = 0;
            break;
        case 0x584:
        case 0x585:
        case 0x586:
        case 0x587:
        case 0x582:
            ret = 0;
            break;
        case 0x597:
            if (func_08864408(20.0f, &p->unk80, 0)) ret = 1;
            else if (func_08864408(6.0f, &p->unk80, 0)) ret = 0;
            if (p->unk80.unk10[0].unk2E == 1) ret = 2;
            break;
        default:
            if ((s32)((p->unk410 & 8) != 0) == 1) ret = 1;
            break;
        }
        break;
    case 7:
        switch (p->unk324[0]) {
        case 0x3EA:
            if (func_08864408(56.0f, &p->unk80, 0)) ret = 1;
            else if (func_08864408(16.0f, &p->unk80, 0)) ret = 0;
            if (p->unk80.unk10[0].unk2E == 1) ret = 2;
            break;
        case 0x3EB:
            if (func_08864408(52.0f, &p->unk80, 0)) ret = 2;
            else ret = 0;
            break;
        case 0x587:
            if (func_08864408(28.0f, &p->unk80, 0)) ret = 1;
            else if (func_08864408(8.0f, &p->unk80, 0)) ret = 0;
            else ret = 2;
            if (p->unk80.unk10[0].unk2E == 1) ret = 2;
            break;
        case 0x592:
            if (func_08864408(4.0f, &p->unk80, 0)) ret = 0;
            if (p->unk80.unk10[0].unk2E == 1) ret = 2;
            break;
        case 0x3ED:
            if (func_08864408(44.0f, &p->unk80, 0)) ret = 2;
            else ret = 0;
            break;
        default:
            if ((s32)((p->unk410 & 8) != 0) == 1) ret = 1;
            break;
        }
        break;
    case 10:
        switch (p->unk324[0]) {
        case 0x3EA:
            if (func_08864408(18.0f, &p->unk80, 0)) ret = 1;
            break;
        case 0x3F2:
            if (func_08864408(12.0f, &p->unk80, 0)) ret = 1;
            break;
        case 0x3F4:
            if (func_08864408(6.0f, &p->unk80, 0)) ret = 1;
            break;
        case 0x3F6:
            if (func_08864408(4.0f, &p->unk80, 0)) ret = 1;
            break;
        case 0x3EB:
            if (func_08864408(64.0f, &p->unk80, 0)) ret = 2;
            else ret = 1;
            if (p->unk80.unk10[0].unk2E == 1) ret = 1;
            break;
        case 0x3ED:
            if (func_08864408(78.0f, &p->unk80, 0)) ret = 2;
            else ret = 1;
            if (p->unk80.unk10[0].unk2E == 1) ret = 1;
            break;
        default:
            if ((s32)((p->unk410 & 8) != 0) == 1) ret = 1;
            break;
        }
        break;
    case 1:
        switch (p->unk324[0]) {
        case 0x3EA:
            if (func_08864408(2.0f, &p->unk80, 0)) ret = 1;
            break;
        case 0x3EB:
            if (func_08864408(110.0f, &p->unk80, 0)) ret = 2;
            else ret = 1;
            if (p->unk80.unk10[0].unk2E == 1) ret = 1;
            break;
        case 0x3F1:
            if (func_08864408(92.0f, &p->unk80, 0)) ret = 2;
            else ret = 1;
            if (p->unk80.unk10[0].unk2E == 1) ret = 1;
            break;
        default:
            if ((s32)((p->unk410 & 8) != 0) == 1) ret = 1;
            break;
        }
        break;
    case 5:
        switch (p->unk324[0]) {
        case 0x3EA:
            if (func_08864408(28.0f, &p->unk80, 0)) ret = 0;
            else ret = 2;
            if (p->unk80.unk10[0].unk2E == 1) ret = 2;
            break;
        case 0x58E:
            if (func_08864408(26.0f, &p->unk80, 0)) ret = 1;
            else ret = 2;
            if (p->unk80.unk10[0].unk2E == 1) ret = 2;
            break;
        case 0x58F:
            if (func_08864408(24.0f, &p->unk80, 0)) ret = 1;
            else ret = 2;
            if (p->unk80.unk10[0].unk2E == 1) ret = 2;
            break;
        case 0x3F2:
            if (func_08864408(22.0f, &p->unk80, 0)) ret = 0;
            else ret = 2;
            if (p->unk80.unk10[0].unk2E == 1) ret = 2;
            break;
        case 0x3EB:
        case 0x3F1:
            if (p->unk80.unk10[0].unk2E == 1) ret = 1;
            else ret = 2;
            break;
        default:
            if ((s32)((p->unk410 & 8) != 0) == 1) ret = 1;
            break;
        }
        break;
    }

    switch (p->unk324[0]) {
    case 0xCA:
    case 0xCC:
        if ((s32)((p->unk410 & 8) != 0) == 1) ret = 1;
        break;
    case 0xCF:
    case 0xD8:
        if ((s32)((p->unk410 & 8) != 0) == 1) {
            if (p->unk298 == 6) ret = 2;
            else ret = 1;
        }
        break;
    case 0x3C:
    case 0x3D:
    case 0x280:
    case 0x26C:
    case 0x26D:
    case 0x26E:
    case 0x26F:
    case 0x270:
    case 0x271:
    case 0x272:
    case 0x273:
    case 0x274:
    case 0x275:
    case 0x276:
    case 0x277:
    case 0x278:
    case 0x279:
        ret = 2;
        break;
    case 0xCD:
    case 0xCE:
    case 0xD0:
    case 0xD1:
    case 0xD3:
    case 0xD4:
    case 0xD5:
    case 0xD6:
    case 0xD7:
    case 0xDB:
    case 0xDC:
        ret = 2;
        break;
    case 0xD2:
        if (p->unk298 == 6) ret = 2;
        break;
    case 0x19D:
        if (func_08864408(328.0f, &p->unk80, 0)) ret = 2;
        else if (func_08864408(22.0f, &p->unk80, 0)) ret = 1;
        else ret = 2;
        if (p->unk80.unk10[0].unk2E == 1) ret = 2;
        break;
    }
    return ret;
}
