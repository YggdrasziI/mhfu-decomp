/* unit_09B108C8: 0x09B108C8-0x09B109F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B108C8_game_task.
 */

typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09B11CB0_game_task(char *, s32);
extern void func_09B11F80_game_task(char *);
extern void func_09B0FF38_game_task(char *);

void func_09B108C8_game_task(char *p, s16 arg1) {
    float a;
    float b;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x280) = 2;
        (*(u8 *)(p + 0x1D5))++;
        func_09AC5228_game_task(p, 3, 0, 0);
        if (arg1 == 0) {
            *(s32 *)(p + 0x414) = 100;
            func_09B11CB0_game_task(p, 1);
        } else {
            *(float *)(p + 0x4B0) = 8.0f;
            *(s32 *)(p + 0x414) = 10;
            func_09B11CB0_game_task(p, 6);
        }
        break;
    case 1:
        if (arg1 != 0) {
            *(float *)(p + 0x4B0) = 8.0f;
        }
        func_09B11F80_game_task(p);
        a = *(float *)(p + 0x2CC);
        b = *(float *)(p + 0x204);
        if (b < a) {
            *(float *)(p + 0x204) = a;
        } else if (b > a + 1000.0f) {
            *(float *)(p + 0x204) = b - 20.0f;
        }
        if (--*(s32 *)(p + 0x414) <= 0) {
            func_09B0FF38_game_task(p);
        }
        break;
    }
}
