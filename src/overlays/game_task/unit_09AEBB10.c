/* unit_09AEBB10: 0x09AEBB10-0x09AEBC10, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEBB10_game_task.
 */

/* func_09AEBB10_game_task (game_task.ovl, ULES01213)
 *
 * Two-step state machine on the byte at +0x1D5. Step 0 sets up the
 * state (clears bit 1 of +0x410, timer 0x84 at +0x414, 40.0f at
 * +0x248). Step 1 counts the timer down, advances when it expires,
 * then updates the angle block at +0x7B0. Field names are offsets.
 */

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_08865E40(char *);
extern void func_09AE93E8_game_task(char *);
extern void func_09ACF980_game_task(char *self, u32 *out, f32 dy, f32 dd);
extern void func_09AC8CF8_game_task(char *o, u32 *ang);
extern void func_09AF1808_game_task(char *o, f32 f);

void func_09AEBB10_game_task(char *o) {
    char *p = o + 0x790;

    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        *(s32 *)(o + 0x410) &= ~2;
        *(u8 *)(o + 0x280) = 4;
        func_09AC5228_game_task(o, 0x73, 0, 0);
        *(s32 *)(o + 0x414) = 0x84;
        func_08865E40(o);
        *(f32 *)(o + 0x248) = 40.0f;
        break;
    case 1:
        if (--*(s32 *)(o + 0x414) <= 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09AE93E8_game_task(o);
        }
        *(s32 *)(o + 0x1F4) -= 0x1F0;
        *(s32 *)(o + 0x1F4) = *(u16 *)(o + 0x1F4);
        func_09ACF980_game_task(o, (u32 *)(p + 0x20), 0.0f, 0.0f);
        *(s32 *)(p + 0x24) = *(s32 *)(o + 0x1F4);
        *(s32 *)(p + 0x28) = 0;
        func_09AC8CF8_game_task(o, (u32 *)(p + 0x20));
        func_09AF1808_game_task(o, 8.0f);
        break;
    }
}
