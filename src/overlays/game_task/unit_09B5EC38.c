/* unit_09B5EC38: func_09B5EC38_game_task, overlay game_task.ovl (ULES01213)
 * State machine on the u8 at +0x1D5: state 0 sets the quadrant byte at
 * +0x7C2 from the angle returned by func_09AC8AF0_game_task minus +0x1F4 and
 * calls func_09AC5228_game_task (0x12 + bit 0); state 1 calls
 * func_09B65D18_game_task, then runs state 2, which turns +0x1F4 by 0xE6
 * until func_08864408 (60.0f) returns non-zero; state 3 turns
 * +0x1F4 between 142.0f and 164.0f and calls func_09B5D6B0_game_task unless
 * bit 0 of +0xBC is set.
 * Offsets are raw; bounds are a hypothesis.
 */

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec Vec;

extern char *D_09C18FD0_game_task;
extern s32 func_08864408(char *, s32, f32);
extern u16 func_09AC8AF0_game_task(char *, Vec *, Vec *);
extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09B65D18_game_task(char *, char *, s32);
extern void func_09B5D6B0_game_task(char *);

void func_09B5EC38_game_task(char *p) {
    char *q = p + 0x790;
    u16 d;
    s16 a;
    s32 ok;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) = *(u8 *)(p + 0x1D5) + 1;
        d = func_09AC8AF0_game_task(p, (Vec *)(p + 0x200), (Vec *)(p + 0x5D0)) - *(s32 *)(p + 0x1F4);
        if (d < 0x4000) {
            *(u8 *)(q + 0x32) = 0;
        } else if (d < 0x8000) {
            *(u8 *)(q + 0x32) = 2;
        } else if (d < 0xC000) {
            *(u8 *)(q + 0x32) = 3;
        } else {
            *(u8 *)(q + 0x32) = 1;
        }
        func_09AC5228_game_task(p, (*(u8 *)(q + 0x32) & 1) + 0x12, 0, 0);
        break;
    case 1:
        *(u8 *)(p + 0x1D5) = *(u8 *)(p + 0x1D5) + 1;
        func_09B65D18_game_task(D_09C18FD0_game_task, p, 1);
    case 2:
        a = 0xE6;
        if (*(u8 *)(q + 0x32) & 1) {
            a = -0xE6;
        }
        *(s32 *)(p + 0x1F4) += a;
        if (func_08864408(p + 0x80, 0, 60.0f)) {
            *(u8 *)(p + 0x1D5) = *(u8 *)(p + 0x1D5) + 1;
        }
        break;
    case 3:
        if ((u8)func_08864408(p + 0x80, 0, 142.0f) && !(u8)func_08864408(p + 0x80, 0, 164.0f)) {
            ok = 1;
        } else {
            ok = 0;
        }
        if (ok) {
            a = ((*(u8 *)(q + 0x32) & 2) == 0) ? 0x35C : 0x92E;
            if (*(u8 *)(q + 0x32) & 1) {
                a = -a;
            }
            *(s32 *)(p + 0x1F4) += a;
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            func_09B5D6B0_game_task(p);
        }
        break;
    }
}
