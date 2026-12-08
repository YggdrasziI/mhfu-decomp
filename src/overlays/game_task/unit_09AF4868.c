/* unit_09AF4868: 0x09AF4868-0x09AF48E0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF4868_game_task.
 */

/* func_09AF4868_game_task (game_task.ovl, ULES01213) */

typedef unsigned char u8;
typedef int s32;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09AF4288_game_task(char *);

void func_09AF4868_game_task(char *o) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) = *(u8 *)(o + 0x1D5) + 1;
        func_09AC5228_game_task(o, 5, 0, 0);
        *(s32 *)(o + 0x414) = 0x78;
        break;
    case 1:
        if (--*(s32 *)(o + 0x414) <= 0) {
            func_09AF4288_game_task(o);
        }
        break;
    }
}
