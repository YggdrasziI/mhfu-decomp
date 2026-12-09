/* unit_09B09158: 0x09B09158-0x09B093F0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B09158_game_task.
 */

/* func_09B09158_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern char *D_09C18FD0_game_task;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_08865E40(char *);
extern s32 func_08864348(float, char *, s32);
extern s32 func_08864408(float, char *, s32);
extern void func_09B645E8_game_task(char *, char *, s32);
extern void func_09AC8DE0_game_task(char *, s32 *);
extern void func_09AD9B50_game_task(char *, s32, s32);
extern void func_09B0DDC8_game_task(char *);

static inline u8 is_flag(char *o) {
    return (*(u16 *)(o + 0xBC) & 1) != 0;
}

void func_09B09158_game_task(char *o, s32 *q) {
    s32 done = 0;

    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        func_09AC5228_game_task(o, 0x14, 0, 0);
        func_08865E40(o);
        *(f32 *)(o + 0x244) = 150.0f;
        *(f32 *)(o + 0x254) = -20.0f;
        *(f32 *)(o + 0x248) = 25.0f;
        *(f32 *)(o + 0x258) = -3.0f;
        q[0] = 0;
        q[1] = 0;
        q[2] = 0;
        q[4] = 0;
        q[5] = 0;
        q[6] = 0;
        break;
    case 1:
        if (func_08864348(40.0f, o + 0x80, 0) != 0) {
            switch (*(u8 *)(o + 0x1E8)) {
            case 0x10:
            case 0x23:
                func_09B645E8_game_task(D_09C18FD0_game_task, o, 5);
                break;
            case 0xD:
                func_09B645E8_game_task(D_09C18FD0_game_task, o, 12);
                break;
            case 0x1E:
                func_09B645E8_game_task(D_09C18FD0_game_task, o, 16);
                break;
            }
        }
        if (func_08864408(22.0f, o + 0x80, 0) != 0) {
            *(u8 *)(o + 0x280) = 2;
            q[0xC] = 0;
            q[0xD] = *(s32 *)(o + 0x1F4);
            q[0xE] = 0;
            done = 1;
            if (*(u32 *)(o + 0x278) & 0xF000000F) {
                *(f32 *)&q[2] = *(f32 *)(o + 0x248);
                *(s32 *)(o + 0x248) = 0;
            }
            func_09AC8DE0_game_task(o, q + 0xC);
            if (*(f32 *)&q[2] != 0.0f) {
                *(f32 *)(o + 0x248) = *(f32 *)&q[2];
                *(f32 *)&q[2] = 0.0f;
            }
            if (*(f32 *)(o + 0x248) < 10.0f) {
                *(f32 *)(o + 0x248) = 10.0f;
                *(s32 *)(o + 0x258) = 0;
            }
        }
        if (*(u8 *)(o + 0x637) != 0 && *(u8 *)(o + 0x280) == 2) {
            func_09AD9B50_game_task(o, 0x100, 0);
        }
        if (done && *(f32 *)(o + 0x204) <= *(f32 *)(o + 0x2CC)) {
            *(u8 *)(o + 0x1D5) += 1;
            *(u8 *)(o + 0x280) = 0;
            *(f32 *)(o + 0x204) = *(f32 *)(o + 0x2CC);
            func_09AC5228_game_task(o, 0x15, 0, 0);
        }
        break;
    case 2:
        if (!is_flag(o)) {
            func_09B0DDC8_game_task(o);
        }
        break;
    }
}
