/* unit_09AFAE30: 0x09AFAE30-0x09AFAF14, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AFAE30_game_task.
 */

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09AC8630_game_task(char *, s32, s32);
extern u8 func_09AF9DB0_game_task(char *);

/* func_09AFAE30_game_task (game_task.ovl, ULES01213) */
void func_09AFAE30_game_task(char *self) {
    char *sub = self + 0x7A0;

    switch (*(u8 *)(self + 0x1D5)) {
    case 0:
        *(u8 *)(self + 0x1D5) = *(u8 *)(self + 0x1D5) + 1;
        *(s32 *)(self + 0x410) &= ~1;
        if (*(u16 *)(self + 0x324) != 0x3EA) {
            *(f32 *)(self + 0x200) = *(f32 *)(sub + 0x10);
            *(f32 *)(self + 0x204) = *(f32 *)(sub + 0x14);
            *(f32 *)(self + 0x208) = *(f32 *)(sub + 0x18);
            *(s32 *)(self + 0x1F4) = *(u16 *)(sub + 0x20);
            *(u16 *)(self + 0x320) = *(u16 *)(sub + 0x20);
            func_09AC5228_game_task(self, 2, 2, 0);
        }
        *(u8 *)(sub + 0x26) = 0;
        break;
    case 1:
        if (func_09AF9DB0_game_task(self) == 1) {
            *(s32 *)(self + 0x410) |= 1;
            func_09AC8630_game_task(self, 0, 2);
        }
        break;
    }
}
