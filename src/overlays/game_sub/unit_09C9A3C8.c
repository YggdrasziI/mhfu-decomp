/* unit_09C9A3C8: 0x09C9A3C8-0x09C9A5F0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C9A3C8_game_sub.
 * NonMatching (95.40 %): not linked, compiled for the report only.
 */

/* func_09C9A3C8_game_sub (game_sub.ovl, ULES01213): clears flag 0x10 of the
 * object, and when its owner (0x0C) has a record at 0x2F4, bit 1 of its word 4
 * and func_08865BAC(owner) != 0, advances the counter at 0x38 and places the
 * vector at 0x44 on the record position (0x200..0x208), y raised by
 * D_09CF3448_game_sub[k] plus 4 * sin(counter << 10); k is 0, 5 or the byte at
 * 0x1E8 from the bytes at 0x1E9 / 0x481 (0x482 == 1 leaves). Sets flag 0x10
 * again. VFPU sine in an asm block, speed setting. Structure and member names
 * are hypotheses read from the code.
 * NonMatching (95.40 %): the original keeps dead copies of branch-likely
 * slot instructions after each `b` and tests the call result with
 * `bnezl` + `b end`; no source form tried gives them.
 */
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern f32 D_09CF3448_game_sub[];
extern s32 func_08865BAC(void *);

static inline f32 sin_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vcst.s S001, VFPU_2_PI
        vmul.s S000, S000, S001
        vsin.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

void func_09C9A3C8_game_sub(char *o) {
    char *owner;
    char *p;
    s16 k;

    *(u32 *)(o + 0x48) &= ~0x10;
    owner = *(char **)(o + 0xC);
    p = *(char **)(owner + 0x2F4);
    if (p != 0 && (s32)((*(u32 *)(owner + 4) & 2) != 0) != 0) {
        if ((s32)((u8)func_08865BAC(owner) != 0) != 0) {
            (*(s16 *)(o + 0x38))++;
            if (*(u8 *)(p + 0x1E9) != 2) {
                k = 0;
            } else {
                if (*(s8 *)(p + 0x482) == 1) {
                    return;
                }
                switch (*(u8 *)(p + 0x481)) {
                case 2:
                case 3:
                    k = 5;
                    break;
                default:
                    k = (s16)*(u8 *)(p + 0x1E8);
                    break;
                }
            }
            {
                f32 s = 4.0f * sin_vfpu(6.2831855f * (360.0f * (f32)(u16)(*(s16 *)(o + 0x38) << 10) / 65536.0f / 360.0f));
                (*(f32 **)(o + 0x44))[4] = *(f32 *)(p + 0x200);
                (*(f32 **)(o + 0x44))[5] = s + (*(f32 *)(p + 0x204) + D_09CF3448_game_sub[k]);
                (*(f32 **)(o + 0x44))[6] = *(f32 *)(p + 0x208);
            }
            *(u32 *)(o + 0x48) |= 0x10;
        }
    }
}
