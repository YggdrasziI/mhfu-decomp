/* unit_09C7AE40: 0x09C7AE40-0x09C7B358, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C7AE40_game_sub.
 */

/* func_09C7AE40_game_sub: by the mode byte at +0x1E8 of the object at +0xC
 * and its animation id at +0x324, returns a value once the animation at +0x80
 * has reached a given frame (func_08864408), else -1. Field names are
 * hypotheses read from the code.
 *
 * Each case is `if (!(A || B)) return -1; return r;`: the first test of an
 * `||` chain folds into `bnezl ..., end` with r in the slot, the later ones
 * branch to a shared `return r` block.
 */

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern s32 func_08864408(float, char *, s32);

s32 func_09C7AE40_game_sub(char *arg0) {
    char *o = *(char **)(arg0 + 0xC);

    switch (*(u8 *)(o + 0x1E8)) {
    case 0xB:
    case 0x29:
    case 0x31:
    case 0x1:
    case 0x2A:
    case 0x25:
        if (!((*(u16 *)(o + 0x324) == 0x41E && func_08864408(110.0f, o + 0x80, 0) != 0) ||
            (*(u16 *)(o + 0x324) == 0x41B && func_08864408(160.0f, o + 0x80, 0) != 0))) {
            return -1;
        }
        return 0x22;
    case 0x11:
    case 0x2F:
    case 0x16:
        if (!((*(u16 *)(o + 0x324) == 0x41E && func_08864408(110.0f, o + 0x80, 0) != 0) ||
            (*(u16 *)(o + 0x324) == 0x452 && func_08864408(110.0f, o + 0x80, 0) != 0))) {
            return -1;
        }
        return 0x22;
    case 0xE:
    case 0x2B:
    case 0x1A:
    case 0x2C:
        if (!((*(u16 *)(o + 0x324) == 0x457 && func_08864408(112.0f, o + 0x80, 0) != 0) ||
            (*(u16 *)(o + 0x324) == 0x41E && func_08864408(110.0f, o + 0x80, 0) != 0) ||
            (*(u16 *)(o + 0x324) == 0x41B && func_08864408(160.0f, o + 0x80, 0) != 0))) {
            return -1;
        }
        return 0x22;
    case 0x2:
    case 0x24:
    case 0x47:
        if (!(*(u16 *)(o + 0x324) == 0x408 && func_08864408(66.0f, o + 0x80, 0) != 0)) {
            return -1;
        }
        return 0x33;
    case 0xF:
    case 0x2D:
        if (!((*(u16 *)(o + 0x324) == 0x451 && func_08864408(66.0f, o + 0x80, 0) != 0) ||
            (*(u16 *)(o + 0x324) == 0x41E && func_08864408(78.0f, o + 0x80, 0) != 0))) {
            return -1;
        }
        return 0x22;
    case 0x7:
    case 0x32:
        if (!(*(u16 *)(o + 0x324) == 0x3EF && func_08864408(4.0f, o + 0x80, 0) != 0)) {
            return -1;
        }
        return 0x25;
    case 0x28:
    case 0x4E:
        if (!(*(u16 *)(o + 0x324) == 0x410 && func_08864408(60.0f, o + 0x80, 0) != 0)) {
            return -1;
        }
        return 0x23;
    case 0x33:
    case 0x54:
    case 0x35:
    case 0x59:
        if (!((*(u16 *)(o + 0x324) == 0x41C && func_08864408(38.0f, o + 0x80, 0) != 0) ||
            (*(u16 *)(o + 0x324) == 0x423 && func_08864408(64.0f, o + 0x80, 0) != 0))) {
            return -1;
        }
        return 0x13;
    case 0x34:
    case 0x55:
        if (!(*(u16 *)(o + 0x324) == 0x43E && func_08864408(100.0f, o + 0x80, 0) != 0)) {
            return -1;
        }
        return 0x13;
    case 0x36:
    case 0x3C:
    case 0x40:
    case 0x41:
        if (!(*(u16 *)(o + 0x324) == 0x408 && func_08864408(62.0f, o + 0x80, 0) != 0)) {
            return -1;
        }
        return 0x27;
    default:
        return -1;
    }
}

