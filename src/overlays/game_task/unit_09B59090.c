/* unit_09B59090: func_09B59090_game_task, overlay game_task.ovl (ULES01213)
 * Two-step state on the byte at +0x1D5. Step 0: sets +0x280 to 2 and, unless
 * the u16 at +0x324 is 0x3E9, calls func_09AC5228_game_task and
 * func_09B58720_game_task. Step 1: turns the u16 angle at +0x1F4 towards the
 * u16 at +0x790+0x3C by steps of 0x440, then advances the step.
 * Offsets are raw; bounds are a hypothesis.
 */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09B58720_game_task(char *);
extern void func_08865A9C(char *, s32);
extern void func_09B585A0_game_task(char *);

void func_09B59090_game_task(char *p) {
    char *q = p + 0x790;
    u32 a;
    u16 t;
    u16 d;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        (*(u8 *)(p + 0x1D5))++;
        *(u8 *)(p + 0x280) = 2;
        if (*(u16 *)(p + 0x324) != 0x3E9) {
            func_09AC5228_game_task(p, 1, 0, 0);
            func_09B58720_game_task(p);
        }
        break;
    case 1:
        a = *(u32 *)(p + 0x1F4);
        t = *(u16 *)(q + 0x3C);
        d = t - (u16)a;
        if ((u16)(d + 0x440) < 0x880U) {
            *(u32 *)(p + 0x1F4) = t;
            (*(u8 *)(p + 0x1D5))++;
            func_08865A9C(p, 0x20000);
            func_09B585A0_game_task(p);
        } else if (d < 0x8000U) {
            *(u32 *)(p + 0x1F4) = (u16)(a + 0x440);
        } else {
            *(u32 *)(p + 0x1F4) = (u16)(a - 0x440);
        }
        break;
    }
}
