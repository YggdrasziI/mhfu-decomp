/* unit_09B1B730: 0x09B1B730-0x09B1B898, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1B730_game_task.
 */

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef float f32;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern s32 func_08864408(f32, char *, s32);
extern void func_09AC8CF8_game_task(char *, char *);
extern void func_08865E40(char *);
extern void func_09B16F60_game_task(char *, s32, s32);

/* func_09B1B730_game_task (game_task.ovl, ULES01213) */
void func_09B1B730_game_task(char *o) {
    *(u8 *)(o + 0x4B4) = 5;
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        *(u8 *)(o + 0x280) = 2;
        *(u32 *)(o + 0x410) &= ~2;
        *(u8 *)(o + 0x4B5) = 0;
        func_09AC5228_game_task(o, 3, 0, 0);
        break;
    case 1:
        if (func_08864408(10.0f, o + 0x80, 0)) {
            *(u8 *)(o + 0x1D5) += 1;
            *(u8 *)(o + 0x280) = 2;
            *(s32 *)(o + 0x240) = 0;
            *(s32 *)(o + 0x244) = 0x43480000;
            *(s32 *)(o + 0x248) = 0x42A00000;
        }
        break;
    case 2:
        func_09AC8CF8_game_task(o, o + 0x1F0);
        *(f32 *)(o + 0x244) += -20.0f;
        if (*(f32 *)(o + 0x204) <= *(f32 *)(o + 0x2CC)) {
            *(u8 *)(o + 0x1D5) += 1;
            *(u8 *)(o + 0x280) = 0;
            *(f32 *)(o + 0x204) = *(f32 *)(o + 0x2CC);
            func_08865E40(o);
            func_09AC5228_game_task(o, 5, 0, 0);
        }
        break;
    case 3:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x4B4) = 0;
            *(s16 *)(o + 0x35E) = 5;
            func_09B16F60_game_task(o, 0, 0);
        }
        break;
    }
}
