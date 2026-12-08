/* unit_09AF6260: 0x09AF6260-0x09AF62F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF6260_game_task.
 */

typedef int s32;
typedef unsigned char u8;
typedef float f32;

extern void func_08865E94(char *);
extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09AF4288_game_task(char *);

void func_09AF6260_game_task(char *o) {
    u8 s = *(u8 *)(o + 0x1D5);

    switch (s) {
    case 0:
        *(u8 *)(o + 0x1D5) = s + 1;
        func_09AC5228_game_task(o, 0xD, 0, 0);
        *(s32 *)(o + 0x244) = 0;
        *(f32 *)(o + 0x254) = -0.5f;
        break;
    case 1:
        func_08865E94(o);
        if (*(f32 *)(o + 0x204) <= *(f32 *)(o + 0x2CC)) {
            *(u8 *)(o + 0x280) = 0;
            *(f32 *)(o + 0x204) = *(f32 *)(o + 0x2CC);
            func_09AF4288_game_task(o);
        }
        break;
    }
}
