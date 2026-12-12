/* unit_09B38ED0: 0x09B38ED0-0x09B39030, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B38ED0_game_task.
 */

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern char *D_09C18FD0_game_task;
extern s16 D_09BEC598_game_task;
extern s16 D_09BEC59A_game_task;

void func_09B31A10_game_task(char *o, s32 a1, s32 a2);
void func_09AC5228_game_task(char *o, s32 idx, s32 a2, s32 a3);
s32 func_08864348(float, char *, s32);
void func_09C9BAF8(void *, s32, f32, u8);
void func_09B658B8_game_task(char *, void *, s32, s32, s32, s32);

void func_09B38ED0_game_task(char *o, s32 kind) {
    char *q = o + 0x790;
    u16 t[2];

    if (*(u8 *)(o + 0x1E8) != 0x34 && *(u8 *)(o + 0x1E8) != 0x55) {
        func_09B31A10_game_task(o, 0, 0);
        return;
    }
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        *(u8 *)(o + 0x280) = 0;
        func_09AC5228_game_task(o, 0x28, 0, 0);
        break;
    case 1:
        if (*(u8 *)(q + 0x5A) != 0 || kind == 1) {
            if (func_08864348(100.0f, o + 0x80, 0)) {
                t[0] = D_09BEC598_game_task;
                t[1] = D_09BEC59A_game_task;
                func_09C9BAF8(o, 0x17, 1.0f, *(u8 *)(q + 0x5A));
                func_09B658B8_game_task(D_09C18FD0_game_task, o, t[kind], *(u8 *)(q + 0x5A), 0, 0);
            }
        }
        if ((u8)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09B31A10_game_task(o, 0, 0);
        }
        break;
    }
}
