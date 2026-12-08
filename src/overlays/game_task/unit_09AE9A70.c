/* unit_09AE9A70: 0x09AE9A70-0x09AE9B90, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE9A70_game_task.
 */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09AE93A8_game_task(char *);

static inline s32 is_busy(char *obj) {
    return (s32)((*(u16 *)(obj + 0xBC) & 1) != 0);
}

void func_09AE9A70_game_task(char *obj, u8 arg1) {
    switch (*(u8 *)(obj + 0x1D5)) {
    case 0:
        *(u8 *)(obj + 0x1D5) += 1;
        *(u8 *)(obj + 0x280) = 0;
        *(s32 *)(obj + 0x410) &= ~2;
        if (arg1 != 1) {
            func_09AC5228_game_task(obj, 0x79, 0, 0);
        } else {
            func_09AC5228_game_task(obj, 0x7B, 0, 0);
        }
        break;
    case 1:
        if (is_busy(obj) == 0) {
            *(u8 *)(obj + 0x1D5) += 1;
            *(u8 *)(obj + 0x280) = 1;
            func_09AC5228_game_task(obj, 0x7A, 0, 0);
        }
        break;
    case 2:
        if (is_busy(obj) == 0) {
            *(u8 *)(obj + 0x1D5) += 1;
            *(u8 *)(obj + 0x280) = 0;
            func_09AC5228_game_task(obj, 0x7C, 0, 0);
        }
        break;
    case 3:
        if (is_busy(obj) == 0) {
            *(u8 *)(obj + 0x1D5) += 1;
            func_09AE93A8_game_task(obj);
        }
        break;
    }
}
