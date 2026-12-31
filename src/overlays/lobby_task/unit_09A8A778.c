/* unit_09A8A778: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8A778_lobby_task.
 */
#include "unk_shop.h"
#include "unk_village.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;

extern Unk09CFB798 *D_09CFB798_game_sub;
extern Unk089CC438 *D_089CC438;
extern u8 func_09C19580(Unk09CFB798 *, u16);
extern u8 func_0884FB38(Unk089CC438 *, s32);

s32 func_09A8A778_lobby_task(Unk09B23820 *obj, u16 id) {
    switch (id) {
    case 0x27DE:
        return func_09C19580(D_09CFB798_game_sub, 0x32) != 1;
    case 0x27DF:
        return func_09C19580(D_09CFB798_game_sub, 0x33) != 1;
    case 0x27E1:
        return func_09C19580(D_09CFB798_game_sub, 0x34) != 1;
    case 0x2840:
        return func_09C19580(D_09CFB798_game_sub, 0x37) != 1;
    case 0x2844:
        return func_09C19580(D_09CFB798_game_sub, 0x35) != 1;
    case 0x2845:
        return func_09C19580(D_09CFB798_game_sub, 0x36) != 1;
    case 0x284D:
        if (func_09C19580(D_09CFB798_game_sub, 0x39) == 1) {
            if (func_0884FB38(D_089CC438, 0x4C) == 1) {
                return 0;
            }
            return 1;
        }
        return func_09C19580(D_09CFB798_game_sub, 0x38) != 1;
    case 0x284E:
        if (func_09C19580(D_09CFB798_game_sub, 0x39) == 1 && func_0884FB38(D_089CC438, 0x4D) == 1) {
            return 0;
        }
        return 1;
    case 0x28A2:
        if (func_09C19580(D_09CFB798_game_sub, 0x10) == 1 && func_0884FB38(D_089CC438, 0x4E) == 1) {
            return 0;
        }
        return 1;
    case 0x28A7:
        return func_09C19580(D_09CFB798_game_sub, 0x3A) != 1;
    case 0x28A9:
        return func_09C19580(D_09CFB798_game_sub, 0x3B) != 1;
    case 0x28AD:
        if (func_09C19580(D_09CFB798_game_sub, 0x3D) == 1) {
            if (func_0884FB38(D_089CC438, 0x4A) == 1) {
                return 0;
            }
            return 1;
        }
        return func_09C19580(D_09CFB798_game_sub, 0x3C) != 1;
    case 0x28AE:
        if (func_09C19580(D_09CFB798_game_sub, 0x3D) == 1 && func_0884FB38(D_089CC438, 0x4B) == 1) {
            return 0;
        }
        return 1;
    case 0x28AF:
        if (func_09C19580(D_09CFB798_game_sub, 0x3F) == 1) {
            if (func_0884FB38(D_089CC438, 0x48) == 1) {
                return 0;
            }
            return 1;
        }
        return func_09C19580(D_09CFB798_game_sub, 0x3E) != 1;
    case 0x28B0:
        if (func_09C19580(D_09CFB798_game_sub, 0x3F) == 1 && func_0884FB38(D_089CC438, 0x49) == 1) {
            return 0;
        }
        return 1;
    case 0x2909:
        if (func_09C19580(D_09CFB798_game_sub, 0x41) == 1 && func_0884FB38(D_089CC438, 0x46) == 1) {
            return 0;
        }
        return 1;
    case 0x290A:
        if (func_09C19580(D_09CFB798_game_sub, 0x41) == 1) {
            if (func_0884FB38(D_089CC438, 0x47) == 1) {
                return 0;
            }
            return 1;
        }
        return func_09C19580(D_09CFB798_game_sub, 0x40) != 1;
    case 0x290D:
        return func_09C19580(D_09CFB798_game_sub, 0x14) != 1;
    case 0x290E:
        return func_09C19580(D_09CFB798_game_sub, 0x15) != 1;
    case 0x290F:
        return func_09C19580(D_09CFB798_game_sub, 0x14) != 1;
    case 0x2B6C:
        if (func_09C19580(D_09CFB798_game_sub, 0x8D) == 1 && func_0884FB38(D_089CC438, 0x1AE) == 1) {
            return 0;
        }
        return 1;
    case 0x2B6D:
        if (func_09C19580(D_09CFB798_game_sub, 0x8D) == 1 && func_0884FB38(D_089CC438, 0x1AF) == 1) {
            return 0;
        }
        return 1;
    case 0x2B6E:
        if (func_09C19580(D_09CFB798_game_sub, 0x8D) == 1 && func_0884FB38(D_089CC438, 0x1B0) == 1) {
            return 0;
        }
        return 1;
    case 0x2B6F:
        return func_09C19580(D_09CFB798_game_sub, 0x90) != 1;
    case 0x2BCB:
    case 0x2BCC:
        return func_09C19580(D_09CFB798_game_sub, 0x50) != 1;
    case 0x2BCD:
        return func_09C19580(D_09CFB798_game_sub, 0x91) != 1;
    case 0x2BCF:
        if (func_09C19580(D_09CFB798_game_sub, 0x69) == 1 && func_0884FB38(D_089CC438, 0x1B2) == 1) {
            return 0;
        }
        return 1;
    case 0x2BD4:
        if (func_09C19580(D_09CFB798_game_sub, 0x92) == 1 && func_0884FB38(D_089CC438, 0x1B3) == 1) {
            return 0;
        }
        return 1;
    case 0x2BD5:
        if (func_09C19580(D_09CFB798_game_sub, 0x92) == 1 && func_0884FB38(D_089CC438, 0x1B4) == 1) {
            return 0;
        }
        return 1;
    case 0x2BD6:
        if (func_09C19580(D_09CFB798_game_sub, 0x92) == 1 && func_0884FB38(D_089CC438, 0x1B5) == 1) {
            return 0;
        }
        return 1;
    case 0x2BD7:
        if (func_09C19580(D_09CFB798_game_sub, 0x92) == 1 && func_0884FB38(D_089CC438, 0x1B6) == 1) {
            return 0;
        }
        return 1;
    case 0x2BD9:
        return 1;
    case 0x2BDA:
        return func_09C19580(D_09CFB798_game_sub, 0x6C) != 1;
    case 0xFA2:
    case 0xFA3:
        return func_09C19580(D_09CFB798_game_sub, 0xA) != 1;
    case 0xFA4:
    case 0xFA5:
        return func_09C19580(D_09CFB798_game_sub, 0xC) != 1;
    case 0xFA6:
        return func_09C19580(D_09CFB798_game_sub, 0xE) != 1;
    case 0xFA7:
        return func_09C19580(D_09CFB798_game_sub, 0x78) != 1;
    case 0x6C:
    case 0x6D:
        return func_09C19580(D_09CFB798_game_sub, 0x1E) != 1;
    case 0x3F1:
        return func_09C19580(D_09CFB798_game_sub, 0x46) != 1;
    case 0x452:
        return func_09C19580(D_09CFB798_game_sub, 0x47) != 1;
    case 0x458:
        return func_09C19580(D_09CFB798_game_sub, 0x48) != 1;
    case 0x45A:
        return func_09C19580(D_09CFB798_game_sub, 0x49) != 1;
    case 0x464:
        return func_09C19580(D_09CFB798_game_sub, 0x4A) != 1;
    case 0x4B4:
        return func_09C19580(D_09CFB798_game_sub, 0x4B) != 1;
    case 0x4B6:
        return func_09C19580(D_09CFB798_game_sub, 0x4C) != 1;
    case 0x4B8:
        return func_09C19580(D_09CFB798_game_sub, 0x4D) != 1;
    case 0x4BA:
        return func_09C19580(D_09CFB798_game_sub, 0x4E) != 1;
    case 0x4BB:
        if (func_09C19580(D_09CFB798_game_sub, 0x22) == 1 && func_0884FB38(D_089CC438, 0x4F) == 1) {
            return 0;
        }
        return 1;
    case 0x4BD:
        if (func_09C19580(D_09CFB798_game_sub, 0x4F) == 1 && func_0884FB38(D_089CC438, 0x3B) == 1) {
            return 0;
        }
        return 1;
    case 0x4BE:
        if (func_09C19580(D_09CFB798_game_sub, 0x4F) == 1 && func_0884FB38(D_089CC438, 0x44) == 1) {
            return 0;
        }
        return 1;
    case 0x4BF:
        if (func_09C19580(D_09CFB798_game_sub, 0x4F) == 1 && func_0884FB38(D_089CC438, 0x45) == 1) {
            return 0;
        }
        return 1;
    case 0x4C0:
        if (func_09C19580(D_09CFB798_game_sub, 0x4F) == 1 && func_0884FB38(D_089CC438, 0x42) == 1) {
            return 0;
        }
        return 1;
    case 0x4C1:
        if (func_09C19580(D_09CFB798_game_sub, 0x4F) == 1 && func_0884FB38(D_089CC438, 0x43) == 1) {
            return 0;
        }
        return 1;
    case 0x4C2:
        return func_09C19580(D_09CFB798_game_sub, 0x24) != 1;
    case 0x84A:
        if (func_09C19580(D_09CFB798_game_sub, 0x26) == 1 && func_0884FB38(D_089CC438, 0x5B) == 1) {
            return 0;
        }
        return 1;
    case 0x84C:
        return func_09C19580(D_09CFB798_game_sub, 0x9D) != 1;
    case 0x8A6:
    case 0x8A7:
        return func_09C19580(D_09CFB798_game_sub, 0x50) != 1;
    case 0x8A8:
        if (func_09C19580(D_09CFB798_game_sub, 0x28) == 1 && func_0884FB38(D_089CC438, 0x50) == 1) {
            return 0;
        }
        return 1;
    case 0x8A9:
        if (func_09C19580(D_09CFB798_game_sub, 0x51) == 1 && func_0884FB38(D_089CC438, 0x39) == 1) {
            return 0;
        }
        return 1;
    case 0x8AA:
        if (func_09C19580(D_09CFB798_game_sub, 0x51) == 1 && func_0884FB38(D_089CC438, 0x3A) == 1) {
            return 0;
        }
        return 1;
    case 0x8AB:
        if (func_09C19580(D_09CFB798_game_sub, 0x51) == 1 && func_0884FB38(D_089CC438, 0x37) == 1) {
            return 0;
        }
        return 1;
    case 0x8AC:
        if (func_09C19580(D_09CFB798_game_sub, 0x51) == 1 && func_0884FB38(D_089CC438, 0x38) == 1) {
            return 0;
        }
        return 1;
    case 0x8AD:
        if (func_09C19580(D_09CFB798_game_sub, 0x51) == 1 && func_0884FB38(D_089CC438, 0x35) == 1) {
            return 0;
        }
        return 1;
    case 0x8AE:
        if (func_09C19580(D_09CFB798_game_sub, 0x51) == 1 && func_0884FB38(D_089CC438, 0x36) == 1) {
            return 0;
        }
        return 1;
    case 0x8AF:
        return func_09C19580(D_09CFB798_game_sub, 0x52) != 1;
    case 0x8B0:
        return func_09C19580(D_09CFB798_game_sub, 0x53) != 1;
    case 0x8B1:
        return func_09C19580(D_09CFB798_game_sub, 0x2A) != 1;
    case 0x8B2:
        return func_09C19580(D_09CFB798_game_sub, 0x2B) != 1;
    case 0x8B3:
        return func_09C19580(D_09CFB798_game_sub, 0x9E) != 1;
    case 0x8B4:
    case 0x8B5:
        return func_09C19580(D_09CFB798_game_sub, 0x9F) != 1;
    case 0xC37:
        return func_09C19580(D_09CFB798_game_sub, 0xA0) != 1;
    case 0xC8E:
        if (func_09C19580(D_09CFB798_game_sub, 0x7C) == 1 && func_0884FB38(D_089CC438, 0x1B7) == 1) {
            return 0;
        }
        return 1;
    case 0xC8F:
        if (func_09C19580(D_09CFB798_game_sub, 0x7C) == 1 && func_0884FB38(D_089CC438, 0x1B8) == 1) {
            return 0;
        }
        return 1;
    case 0xC96:
        if (func_09C19580(D_09CFB798_game_sub, 0xA1) == 1 && func_0884FB38(D_089CC438, 0x1B9) == 1) {
            return 0;
        }
        return 1;
    case 0xC97:
        if (func_09C19580(D_09CFB798_game_sub, 0xA1) == 1 && func_0884FB38(D_089CC438, 0x1BA) == 1) {
            return 0;
        }
        return 1;
    case 0xC98:
        if (func_09C19580(D_09CFB798_game_sub, 0xA1) == 1 && func_0884FB38(D_089CC438, 0x1BB) == 1) {
            return 0;
        }
        return 1;
    case 0xC99:
        if (func_09C19580(D_09CFB798_game_sub, 0xA1) == 1 && func_0884FB38(D_089CC438, 0x1BC) == 1) {
            return 0;
        }
        return 1;
    case 0xC9A:
        if (func_09C19580(D_09CFB798_game_sub, 0xA1) == 1 && func_0884FB38(D_089CC438, 0x1BD) == 1) {
            return 0;
        }
        return 1;
    case 0xC9B:
        if (func_09C19580(D_09CFB798_game_sub, 0xA1) == 1 && func_0884FB38(D_089CC438, 0x1BE) == 1) {
            return 0;
        }
        return 1;
    case 0xC9E:
        return func_09C19580(D_09CFB798_game_sub, 0xA4) != 1;
    case 0xC9F:
        return func_09C19580(D_09CFB798_game_sub, 0xA5) != 1;
    case 0xCA0:
        return func_09C19580(D_09CFB798_game_sub, 0xA6) != 1;
    case 0xCA1:
        return 1;
    }
    return 2;
}
