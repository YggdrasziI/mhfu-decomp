/* unit_09AED070: 0x09AED070-0x09AED168, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AED070_game_task.
 */

/* func_09AED070_game_task (game_task.ovl, ULES01213): three-step state at
 * 0x1D5. Step 0 clears a few fields, calls func_09AC5228_game_task with
 * 0x2B and func_08865CEC; steps 1 and 2 lower the word at 0x1F4 by 0x200
 * and, with bit 0 of 0xBC clear, advance (step 1 calls
 * func_09AC5228_game_task again, step 2 func_09AE93A8_game_task).
 */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_08865CEC(char *, s16);
extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09AE93A8_game_task(char *);

static inline u8 is_busy(char *p) {
    return (*(u16 *)(p + 0xBC) & 1) != 0;
}

void func_09AED070_game_task(char *p) {
    u8 st;

    st = *(u8 *)(p + 0x1D5);
    switch (st) {
    case 0:
        *(u8 *)(p + 0x1D5) = st + 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228_game_task(p, 0x2B, 0, 0);
        func_08865CEC(p, 0);
        break;
    case 1:
        *(s32 *)(p + 0x1F4) -= 0x200;
        if (is_busy(p)) {
            break;
        }
        *(u8 *)(p + 0x1D5) += 1;
        func_09AC5228_game_task(p, 0x2B, 0, 0);
        break;
    case 2:
        *(s32 *)(p + 0x1F4) -= 0x200;
        if (is_busy(p)) {
            break;
        }
        *(u8 *)(p + 0x1D5) += 1;
        func_09AE93A8_game_task(p);
        break;
    }
}
