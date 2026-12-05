/* unit_09A6A708: 0x09A6A708-0x09A6A768, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6A708_game_task.
 */

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;

extern "C" char *D_089CC438;
extern "C" s32 func_088DA150(char *, s32);

static inline bool is_cur(char *p) {
    return *(u16 *)(p + 0x1E6) == *(u8 *)(D_089CC438 + 0x28);
}

extern "C" s32 func_09A6A708_game_task(char *p) {
    if (is_cur(p) == 0) {
        return 0;
    }
    if (*(s16 *)(p + 0x622) > 0) {
        return 1;
    }
    return (u8)func_088DA150(p, 5) == 1;
}
