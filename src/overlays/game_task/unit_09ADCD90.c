/* unit_09ADCD90: 0x09ADCD90-0x09ADCED8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADCD90_game_task.
 */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern char *D_09C18FD0_game_task;

extern s32 func_08864348(float, char *, s32);
extern void func_08865A64(char *, s32);
extern s32 func_09AD9A10_game_task(char *p, s32 arg1, u8 flags);
extern void func_09ADBF50_game_task(char *o, s32 a, s32 b, s32 c);
extern void func_09ADC010_game_task(char *o);
extern void * func_09B63140_game_task(char *, char *, s32);

/* func_09ADCD90_game_task (game_task.ovl, ULES01213) */
void func_09ADCD90_game_task(char *o) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        *(u8 *)(o + 0x1D6) = 0;
        func_09ADBF50_game_task(o, 0xB, 0, 0);
        break;
    case 1:
        if (*(u8 *)(o + 0x1E8) == 0x45 && *(u8 *)(o + 0x1D6) == 0) {
            if (func_08864348(20.0f, o + 0x80, 0) != 0) {
                func_09B63140_game_task(D_09C18FD0_game_task, o, 0x16);
                *(u8 *)(o + 0x1D6) += 1;
            }
        }
        if ((u8)func_09AD9A10_game_task(o, 0x40, 0) == 1) {
            if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
                *(u8 *)(o + 0x1D5) += 1;
                func_09ADBF50_game_task(o, 0xE, 4, 0);
                func_08865A64(o, 0x20000);
            }
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09ADC010_game_task(o);
        }
        break;
    }
}
