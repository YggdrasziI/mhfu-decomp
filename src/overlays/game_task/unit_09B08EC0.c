/* unit_09B08EC0: 0x09B08EC0-0x09B09158, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B08EC0_game_task.
 */

/* func_09B08EC0_game_task (game_task.ovl, ULES01213): three-state step on
 * the byte at 0x1D5.
 */
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern char *D_09C18FD0_game_task;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_08865E40(char *);
extern s32 func_08864348(float, char *, s32);
extern s32 func_08864408(float, char *, s32);
extern void func_09B645E8_game_task(char *, char *, s32);
extern void func_09AC8DE0_game_task(char *, char *);
extern void func_09AD9B50_game_task(char *, s32, s32);
extern void func_09B0DDC8_game_task(char *);

void func_09B08EC0_game_task(char *o, char *w) {
    s32 flag = 0;

    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) = *(u8 *)(o + 0x1D5) + 1;
        func_09AC5228_game_task(o, 0x14, 0, 0);
        func_08865E40(o);
        *(f32 *)(o + 0x244) = 75.0f;
        *(f32 *)(o + 0x254) = -10.0f;
        *(f32 *)(o + 0x248) = 100.0f;
        *(f32 *)(o + 0x258) = -0.75f;
        *(s32 *)(w + 0x0) = 0;
        *(s32 *)(w + 0x4) = 0;
        *(s32 *)(w + 0x8) = 0;
        *(s32 *)(w + 0x10) = 0;
        *(s32 *)(w + 0x14) = 0;
        *(s32 *)(w + 0x18) = 0;
        break;
    case 1:
        if (func_08864348(40.0f, o + 0x80, 0) != 0) {
            switch (*(u8 *)(o + 0x1E8)) {
            case 0x10:
            case 0x23:
                func_09B645E8_game_task(D_09C18FD0_game_task, o, 5);
                break;
            case 0xD:
                func_09B645E8_game_task(D_09C18FD0_game_task, o, 0xC);
                break;
            case 0x1E:
                func_09B645E8_game_task(D_09C18FD0_game_task, o, 0xF);
                break;
            }
        }
        if (func_08864408(22.0f, o + 0x80, 0) != 0) {
            *(u8 *)(o + 0x280) = 2;
            *(s32 *)(w + 0x30) = 0;
            *(s32 *)(w + 0x34) = *(s32 *)(o + 0x1F4);
            *(s32 *)(w + 0x38) = 0;
            flag = 1;
            if (*(u32 *)(o + 0x278) & 0xF000000F) {
                *(f32 *)(w + 0x8) = *(f32 *)(o + 0x248);
                *(f32 *)(o + 0x248) = 0.0f;
            }
            func_09AC8DE0_game_task(o, w + 0x30);
            if (*(f32 *)(w + 0x8) != 0.0f) {
                *(f32 *)(o + 0x248) = *(f32 *)(w + 0x8);
                *(f32 *)(w + 0x8) = 0.0f;
            }
            if (*(f32 *)(o + 0x248) < 10.0f) {
                *(f32 *)(o + 0x248) = 10.0f;
                *(s32 *)(o + 0x258) = 0;
            }
        }
        if (*(u8 *)(o + 0x637) != 0 && *(u8 *)(o + 0x280) == 2) {
            func_09AD9B50_game_task(o, 0x100, 0);
        }
        if (flag != 0 && *(f32 *)(o + 0x204) <= *(f32 *)(o + 0x2CC)) {
            *(u8 *)(o + 0x1D5) = *(u8 *)(o + 0x1D5) + 1;
            *(u8 *)(o + 0x280) = 0;
            *(f32 *)(o + 0x204) = *(f32 *)(o + 0x2CC);
            func_09AC5228_game_task(o, 0x15, 0, 0);
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            func_09B0DDC8_game_task(o);
        }
        break;
    }
}
