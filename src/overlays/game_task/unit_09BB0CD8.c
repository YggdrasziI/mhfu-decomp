/* unit_09BB0CD8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB0CD8_game_task.
 */

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef float f32;

extern void func_09C60CA0(char *, s32, s32, s32, s32, f32);

void func_09BB0CD8_game_task(char *o, u8 kind) {
    if (*(u8 *)(o + 0x298) != 4 && *(u8 *)(o + 0x298) != 3) {
        switch (kind) {
        case 0:
            func_09C60CA0(o, 0, 2, 0xA, 0, 4.0f);
            break;
        case 3:
        case 4:
            if (*(u16 *)(o + 0x424) & 0x800) {
                func_09C60CA0(o, 0, 3, 0xA, 0, 4.0f);
            }
            break;
        case 0xD:
            func_09C60CA0(o, 0, 9, 0xA, 0, 4.0f);
            break;
        }
    }
}
