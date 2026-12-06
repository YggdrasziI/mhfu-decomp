/* unit_09AA5EB0: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA5EB0_game_task.
 * NonMatching (96.39 %): the flag tested twice before the 0x480 test stays
 * in v0 instead of v1, and the branch-likely goes to the flag test instead
 * of the 0x200 test. The jump table at 0x09C0CC40 stays in the data piece.
 */

/* func_09AA5EB0_game_task: NonMatching, 96.39 %.
 * Owns jump table jtbl_09C0CC40_game_task (0x09C0CC40, 0x30 bytes incl. padding;
 * cases 1, 5, 10 -> +0x40, others 0..10 -> +0x74).
 * Remaining: the redundant second test of f (bnez v1 with lw in its slot,
 * own t = 0 block) comes out as bnezl/shared zero block and f lands in v0.
 */
typedef unsigned char u8; typedef unsigned short u16; typedef short s16;
typedef unsigned int u32; typedef int s32;

extern u8 func_08865CB8(char *, s32, s32);

s32 func_09AA5EB0_game_task(char *p) {
    s32 r = 0;
    s32 h;
    s32 f;
    u8 t;
    switch (*(u8 *)(p + 0x1E8)) {
    case 1: case 5: case 10:
        if ((s32)((*(u32 *)(p + 0x410) & 8) != 0) == 1 &&
            (s32)((*(u32 *)(p + 0x614) & 0x1000) != 0) == 1) {
            return 0;
        }
        break;
    case 0: case 2: case 3: case 4: case 6: case 7: case 8: case 9:
        break;
    }
    h = *(u16 *)(p + 0x49E);
    if (h >= 120) {
        r = 3;
    } else if (h >= 85) {
        r = 1;
    } else if (h >= 40) {
        r = 1;
    }
    if (*(u8 *)(p + 0x280) == 0) {
        f = (*(u32 *)(p + 0x410) & 8) != 0;
        if (f == 0) {
            if (f == 0 && (*(u32 *)(p + 0x480) & 0x200) != 0) t = 1; else t = 0;
            if (t == 1 && r != 0) {
                if (func_08865CB8(p, 0, 0x24) == 0 || *(s16 *)(p + 0x630) == 0) return 5;
            }
        }
    }
    return r;
}
