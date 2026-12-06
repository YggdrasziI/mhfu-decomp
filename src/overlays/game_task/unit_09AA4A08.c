/* unit_09AA4A08: 0x09AA4A08-0x09AA4B00, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA4A08_game_task.
 */

#pragma optimize_for_size off
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef short s16;
typedef float f32;

extern char *D_089CC438;
extern void func_09A6F4C0_game_task(char *obj, s32 arg1, s16 a, s16 b);
extern void func_09A677F8_game_task(char *, s32, s32, s32);
extern u8 func_088D6A1C(char *, s32);
extern void func_09AAB210_game_task(char *);

void func_09AA4A08_game_task(char *p, s32 a1) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        func_09A6F4C0_game_task(p, 0, 0, 0);
        if ((s32)(*(u16 *)(p + 0x1E6) == *(u8 *)(D_089CC438 + 0x28)) == 1) {
            func_09AAB210_game_task(p);
        }
        *(s32 *)(p + 0x3F4) = 0;
        break;
    default:
    case 1:
        if (!(*(u16 *)(p + 0xBC) & 1)) {
            func_09A677F8_game_task(p, 0, 4, 0);
        } else if (a1 == 0) {
            if (func_088D6A1C(p, 0xAD) == 1) {
                *(f32 *)(p + 0x94) = 3.4f;
                *(f32 *)(p + 0xD4) = 3.4f;
            } else {
                *(f32 *)(p + 0x94) = 2.0f;
                *(f32 *)(p + 0xD4) = 2.0f;
            }
        }
        break;
    }
}
