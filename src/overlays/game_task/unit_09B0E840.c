/* unit_09B0E840: 0x09B0E840-0x09B0E8C8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0E840_game_task.
 */

/* func_09B0E840_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09AC8630_game_task(char *, s32, s32);
extern void func_09ACF500_game_task(char *p);

void func_09B0E840_game_task(char *p) {
    func_09AC5228_game_task(p, 1, 0, 0);
    *(u8 *)(p + 0x280) = 0;
    func_09AC8630_game_task(p, 0, 1);
    *(s16 *)(p + 0x2E4) = 50;
    *(s16 *)(p + 0x41E) = 50;
    *(u8 *)(p + 0x4B5) = 1;
    *(s16 *)(p + 0x79C) = 0;
    *(s16 *)(p + 0x79E) = 0;
    *(f32 *)(p + 0x7A0) = *(f32 *)(p + 0x200);
    *(s32 *)(p + 0x7A4) = 0;
    *(f32 *)(p + 0x7A8) = *(f32 *)(p + 0x204);
    func_09ACF500_game_task(p);
    *(u8 *)(p + 0x4B4) = 5;
}
