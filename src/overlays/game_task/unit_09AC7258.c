/* unit_09AC7258: 0x09AC7258-0x09AC7378, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC7258_game_task.
 */

/* func_09AC7258_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern s32 D_09A4F060;

extern u16 func_088C77D8(s32, s32);
extern void func_09AC89F0_game_task(char *self, s32 a, s32 b, s32 c);

void func_09AC7258_game_task(char *self) {
    s32 i;
    char *p;

    i = 0;
    p = self;
    for (; i < 2; i++, p += 0x40) {
        if (*(s16 *)(p + 0x6E8) == 0) {
            continue;
        }
        *(s16 *)(p + 0x6E8) = 0;
        if (*(u8 *)(self + 0x1D4) <= 0) {
            continue;
        }
        if (*(u8 *)(self + 0x298) == 4 || *(u8 *)(self + 0x298) == 5) {
            continue;
        }
        if (*(u8 *)(p + 0x6EA) != 0) {
            continue;
        }
        *(f32 *)(self + 0x200) = *(f32 *)(p + 0x6F4);
        *(f32 *)(self + 0x204) = *(f32 *)(p + 0x6F8);
        *(f32 *)(self + 0x208) = *(f32 *)(p + 0x6FC);
        *(s32 *)(self + 0x1F0) = *(u16 *)(p + 0x700);
        *(s32 *)(self + 0x1F4) = *(u16 *)(p + 0x702);
        *(s32 *)(self + 0x1F8) = *(u16 *)(p + 0x704);
        *(u8 *)(self + 0x298) = *(u8 *)(p + 0x71E);
        *(u8 *)(self + 0x299) = *(u8 *)(p + 0x71F);
        *(s16 *)(self + 0x50A) = *(u8 *)(p + 0x6ED);
        *(u16 *)(self + 0x50C) = *(u16 *)(p + 0x6F0);
        *(u16 *)(self + 0x50E) = *(u16 *)(p + 0x6EE);
        *(u16 *)(self + 0x29A) = func_088C77D8(D_09A4F060, *(u8 *)(p + 0x726) & 0xF);
        *(s32 *)(self + 0x414) = *(s16 *)(p + 0x720);
        *(u16 *)(self + 0x322) = *(u16 *)(p + 0x722);
        func_09AC89F0_game_task(self, *(u8 *)(self + 0x298), *(u8 *)(self + 0x299), 0);
    }
}
