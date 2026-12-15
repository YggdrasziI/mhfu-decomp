/* unit_09AAACC0: 0x09AAACC0-0x09AAADD0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AAACC0_game_task.
 */

/* func_09AAACC0_game_task: for the local player's object, picks the next
 * state through func_09A677F8_game_task / func_09A67778_game_task from the
 * bytes at +0x298 / +0x299 and the flags at +0x484. Field names are offsets. */
typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;

extern char *D_089CC438;

extern s32 func_0884FA5C(char *, s32);
extern void func_09A677F8_game_task(char *, s32, s32, s32);
extern void func_09A67778_game_task(char *, u16, s32, s32);

void func_09AAACC0_game_task(char *p) {
    if ((s32)(*(u16 *)(p + 0x1E6) == *(u8 *)(D_089CC438 + 0x28)) != 0) {
        if (*(u8 *)(p + 0x298) != 0) {
            func_09A677F8_game_task(p, 0, 4, 0);
            return;
        }
        if ((u8)func_0884FA5C(D_089CC438, 1) == 1) {
            func_09A677F8_game_task(p, 0, 4, 0);
        } else {
            switch (*(u8 *)(p + 0x299)) {
            case 0x50:
                if (*(u32 *)(p + 0x484) & 0x4000) {
                    if (*(s8 *)(p + 0x5F0) > 0) {
                        func_09A67778_game_task(p, 0, 0x53, 0);
                    } else if (*(u16 *)(p + 0x690) == 1) {
                        func_09A67778_game_task(p, 0, 0x64, 0);
                    } else {
                        func_09A67778_game_task(p, 0, 0x54, 0);
                    }
                }
                break;
            }
        }
    }
}
