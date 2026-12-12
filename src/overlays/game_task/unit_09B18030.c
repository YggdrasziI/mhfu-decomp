/* unit_09B18030: 0x09B18030-0x09B18180, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B18030_game_task.
 */

/* func_09B18030_game_task: two-step state at +0x1D5; step 1 waits for the
 * key frame, plays a sound chosen by the id at +0x1E8, then advances when
 * bit 0 of +0xBC is clear. Offsets are raw. */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern char *D_09C18FD0_game_task;
extern s32 func_08864348(float, char *, s32);
extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09AD9B50_game_task(char *, s32, s32);
extern void func_09B16F60_game_task(char *, s32, s32);
extern void func_09B64778_game_task(char *, char *, s32);

void func_09B18030_game_task(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) = *(u8 *)(p + 0x1D5) + 1;
        *(u8 *)(p + 0x280) = 0;
        func_09AC5228_game_task(p, 0x16, 0, 0);
        break;
    case 1:
        if (func_08864348(40.0f, p + 0x80, 0)) {
            switch (*(u8 *)(p + 0x1E8)) {
            case 0x1B:
                func_09B64778_game_task(D_09C18FD0_game_task, p, 1);
                break;
            case 0x1C:
                func_09B64778_game_task(D_09C18FD0_game_task, p, 0xD);
                break;
            case 0x1F:
                func_09B64778_game_task(D_09C18FD0_game_task, p, 7);
                break;
            case 0x4D:
                func_09B64778_game_task(D_09C18FD0_game_task, p, 1);
                break;
            }
        }
        func_09AD9B50_game_task(p, 0x80, 0);
        if (!(u8)((*(u16 *)(p + 0xBC) & 1) != 0)) {
            *(u8 *)(p + 0x1D5) = *(u8 *)(p + 0x1D5) + 1;
            func_09B16F60_game_task(p, 0, 0);
        }
        break;
    }
}
