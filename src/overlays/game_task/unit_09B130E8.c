/* unit_09B130E8: 0x09B130E8-0x09B13210, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B130E8_game_task.
 */

/* func_09B130E8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09ABAEF0_game_task(char *);
extern void func_09B11CB0_game_task(char *, s32);
extern void func_09B11F80_game_task(char *);
extern void func_09B0FF10_game_task(char *);
extern void func_08865E40(char *);

void func_09B130E8_game_task(char *o) {
    f32 t;
    f32 c;

    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x280) = 2;
        *(u8 *)(o + 0x1D5) += 1;
        func_09AC5228_game_task(o, 0xD, 0, 0);
        func_09ABAEF0_game_task(o);
        func_09B11CB0_game_task(o, 4);
        break;
    case 1:
        func_09B11F80_game_task(o);
        t = *(f32 *)(o + 0x2CC);
        c = *(f32 *)(o + 0x204);
        if (c <= t) {
            *(u8 *)(o + 0x1D5) += 1;
            *(f32 *)(o + 0x204) = *(f32 *)(o + 0x2CC);
            *(u8 *)(o + 0x280) = 0;
            func_09AC5228_game_task(o, 0xE, 0, 0);
            func_08865E40(o);
        } else if (c > t + 1000.0f) {
            *(f32 *)(o + 0x204) = c - 20.0f;
        }
        break;
    case 2:
        if ((u8) ((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09B0FF10_game_task(o);
        }
        break;
    }
}
