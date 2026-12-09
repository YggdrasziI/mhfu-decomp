/* unit_09B09CB0: 0x09B09CB0-0x09B09DB0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B09CB0_game_task.
 */

/* func_09B09CB0_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern s32 func_08864348(char *, s32, float);
extern void func_09B63D30_game_task(s32, char *, s32, s32, s32, s32, s32);
extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09B0DDC8_game_task(char *);

extern s32 D_09C18FD0_game_task;

#define KEY(k) func_08864348(p + 0x80, 0, k)

void func_09B09CB0_game_task(char *p, s32 a1, s32 mode) {
    u8 st;

    st = *(u8 *)(p + 0x1D5);
    switch (st) {
    case 0:
        *(u8 *)(p + 0x1D5) = st + 1;
        func_09AC5228_game_task(p, 0x1A, 0, 0);
        break;
    case 1:
        if (mode != 1) {
            if (KEY(80.0f)) {
                func_09B63D30_game_task(D_09C18FD0_game_task, p, 0xF, 0x17, 0, 0xF8E5, 0);
            }
        } else {
            if (KEY(80.0f)) {
                func_09B63D30_game_task(D_09C18FD0_game_task, p, 0xF, 0x17, 1, 0xF8E5, 0);
            }
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            func_09B0DDC8_game_task(p);
        }
        break;
    }
}
