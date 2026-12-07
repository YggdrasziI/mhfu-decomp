/* unit_09AD1E60: 0x09AD1E60-0x09AD1F78, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD1E60_game_task.
 */

/* func_09AD1E60_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

extern char *D_08A631A0;
extern u16 func_088900C4(char *, s32);
extern void func_09ACD758_game_task(char *, s32, s32, u8 *);
extern void func_09AC87E8_game_task(char *, s32, s32);

static inline u8 has_flag(char *p) {
    return (*(s32 *)(p + 0x638) & 2) != 0;
}

void func_09AD1E60_game_task(char *p, s32 a, s32 b, s32 c) {
    if (*(u8 *)(p + 0x6DB) != 0) {
        if (has_flag(p)) {
            *(u8 *)(p + 0x6DF) = a;
            *(u8 *)(p + 0x6E0) = b;
            *(u8 *)(p + 0x6E1) = *(u16 *)(p + 0x50A);
            *(u16 *)(p + 0x6E2) = *(u16 *)(p + 0x50C);
            *(u16 *)(p + 0x6E4) = *(u16 *)(p + 0x50E);
            *(u16 *)(p + 0x6E6) = func_088900C4(D_08A631A0, 0);
            if ((u8)c == 1) {
                *(u16 *)(p + 0x322) = *(u16 *)(p + 0x6E6);
            }
            if ((u32)((u16)a - 4) < 2) {
                func_09ACD758_game_task(p, 3, c & 0xFF, 0);
            } else {
                func_09ACD758_game_task(p, 1, c & 0xFF, 0);
            }
        } else {
            *(u16 *)(p + 0x322) = func_088900C4(D_08A631A0, 0);
            func_09AC87E8_game_task(p, a, b);
        }
    }
}
