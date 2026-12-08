/* unit_09AEBE00: 0x09AEBE00-0x09AEBEB8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEBE00_game_task.
 */

/* func_09AEBE00_game_task (game_task.ovl, ULES01213)
 *
 * Two-step state on the byte at +0x1D5: step 0 clears bit 1 of the word
 * at +0x410, sets +0x280 to 4, calls func_09AC5228_game_task(o, 0x79, 0, 0)
 * and func_08865E40, then stores +0x2A0 - +0x2A8 at +0x204; step 1 waits
 * for func_08864348(o + 0x80, 0, 10.0f), then advances and calls
 * func_09AE93E8_game_task.
 */
typedef int s32;
typedef unsigned char u8;
typedef float f32;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_08865E40(char *);
extern s32 func_08864348(char *, s32, float);
extern void func_09AE93E8_game_task(char *);

void func_09AEBE00_game_task(char *o) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        *(s32 *)(o + 0x410) &= ~2;
        *(u8 *)(o + 0x280) = 4;
        func_09AC5228_game_task(o, 0x79, 0, 0);
        func_08865E40(o);
        *(f32 *)(o + 0x204) = *(f32 *)(o + 0x2A0) - *(f32 *)(o + 0x2A8);
        break;
    case 1:
        if (func_08864348(o + 0x80, 0, 10.0f)) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09AE93E8_game_task(o);
        }
        break;
    }
}
