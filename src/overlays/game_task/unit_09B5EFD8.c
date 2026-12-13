/* unit_09B5EFD8: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5EFD8_game_task.
 */

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern void func_09B5D5A0_game_task(char *, s16);
extern void func_09ABAEF0_game_task(char *);
extern s32 func_08864408(f32, char *, s32);
extern void func_09B5D3D8_game_task(char *);
extern s32 func_09AD4BD0_game_task(char *);
extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09B5D6B0_game_task(char *);

void func_09B5EFD8_game_task(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        func_09B5D5A0_game_task(p, 0);
        func_09ABAEF0_game_task(p);
        break;
    case 1:
        if (func_08864408(10.0f, p + 0x80, 0)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09B5D3D8_game_task(p);
        }
        break;
    case 2:
        if (*(f32 *)(p + 0x248) * *(f32 *)(p + 0x258) >= 0.0f) {
            *(f32 *)(p + 0x258) = 0.0f;
        }
        if (func_09AD4BD0_game_task(p)) {
            *(u8 *)(p + 0x1D5) += 1;
            *(u8 *)(p + 0x280) = 0;
            func_09AC5228_game_task(p, 0x3F, 6, 0);
            *(s32 *)(p + 0x414) = 0x96;
        }
        break;
    case 3:
        if (--*(s32 *)(p + 0x414) <= 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228_game_task(p, 0x42, 6, 0);
        }
        break;
    case 4:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            func_09B5D6B0_game_task(p);
        }
        break;
    }
}
