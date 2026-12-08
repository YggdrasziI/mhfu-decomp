/* unit_09ADDE20: 0x09ADDE20-0x09ADDF48, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADDE20_game_task.
 */

/* func_09ADDE20_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned int u32;

extern char *D_08A62C7C;

extern void func_09ADDE20_game_task(char *p) {
    u8 v;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        break;
    case 1:
        v = (u32)((float)(u32)*(u8 *)(p + 0x230) - 4.25f);
        *(u8 *)(p + 0x230) = v;
        if ((float)(u32)v <= 0.0f) {
            func_0886AD0C((s32)D_08A62C7C, p);
            *(u8 *)(p + 0x1D4) += 1;
            *(u32 *)(p + 0x638) &= ~0x8000;
        }
        break;
    }
}
