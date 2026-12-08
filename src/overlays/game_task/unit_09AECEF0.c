/* unit_09AECEF0: 0x09AECEF0-0x09AED070, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AECEF0_game_task.
 */

/* func_09AECEF0_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern s32 func_08864348(char *, s32, float);
extern void func_09C7F280(char *, s32, s32, s32);
extern void func_09B63D30_game_task(s32, char *, s32, s32, s32, s32, s32);
extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09AE93A8_game_task(char *);

extern s32 D_09C18FD0_game_task;

#define KEY(k) func_08864348(p + 0x80, 0, k)

void func_09AECEF0_game_task(char *p) {
    u8 st;

    st = *(u8 *)(p + 0x1D5);
    switch (st) {
    case 0:
        *(u8 *)(p + 0x1D5) = st + 1;
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 0;
        func_09AC5228_game_task(p, 0x2F, 0, 0);
        break;
    case 1:
        if (KEY(78.0f)) {
            func_09C7F280(p, 0x22, 0xC, 0x71C);
            if (*(u8 *)(p + 0x1E8) == 8) {
                func_09B63D30_game_task(D_09C18FD0_game_task, p, 0x22, 7, 0, 0x71C, 0);
            } else {
                func_09B63D30_game_task(D_09C18FD0_game_task, p, 0x22, 7, 1, 0x71C, 0);
            }
        }
        if (KEY(80.0f)) {
            func_09C7F280(p, 0x22, 0xC, 0x71C);
        }
        if (KEY(82.0f)) {
            func_09C7F280(p, 0x22, 0xC, 0x71C);
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            (*(u8 *)(p + 0x1D5))++;
            func_09AE93A8_game_task(p);
        }
        break;
    }
}
