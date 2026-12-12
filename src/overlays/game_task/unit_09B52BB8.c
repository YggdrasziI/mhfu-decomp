/* unit_09B52BB8: 0x09B52BB8-0x09B52C28, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B52BB8_game_task.
 */

#pragma optimize_for_size off

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09B52478_game_task(char *);

/* func_09B52BB8_game_task: two-step state machine on the byte at +0x1D5.
 * Step 0 advances it, clears the byte at +0x280 and calls
 * func_09AC5228_game_task(p, 0x3F, 0, 0); step 1 calls
 * func_09B52478_game_task(p) once bit 0 of +0xBC is clear. */
void func_09B52BB8_game_task(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        (*(u8 *)(p + 0x1D5))++;
        *(u8 *)(p + 0x280) = 0;
        func_09AC5228_game_task(p, 0x3F, 0, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) != 0) {
            break;
        }
        func_09B52478_game_task(p);
        break;
    }
}
