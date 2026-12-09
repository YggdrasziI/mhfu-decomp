/* unit_09B0EC18: 0x09B0EC18-0x09B0ECE8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0EC18_game_task.
 */

/* func_09B0EC18_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern s32 D_09A4F0C4;
extern char *func_088DCEBC(s32, s32);
extern void func_09AC5228_game_task(char *, s32, s32, s32);

void func_09B0EC18_game_task(char *o) {
    char *e;
    s32 t;

    e = func_088DCEBC(D_09A4F0C4, *(s32 *)(o + 0x7B4));
    if (e != 0 && *(u8 *)(e + 0x298) != 4) {
        *(u8 *)(o + 0x1D4) += 1;
        *(s32 *)(o + 0x638) &= ~0x8000;
        return;
    }
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        if (*(u16 *)(o + 0x324) != 0x3EA) {
            func_09AC5228_game_task(o, 2, 0, 0);
        }
        *(s32 *)(o + 0x414) = 0x5A;
        break;
    case 1:
        t = *(s32 *)(o + 0x414) - 1;
        *(s32 *)(o + 0x414) = t;
        if (t <= 0) {
            *(u8 *)(o + 0x4B5) = 1;
        }
        break;
    }
}
