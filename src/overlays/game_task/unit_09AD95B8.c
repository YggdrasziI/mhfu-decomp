/* unit_09AD95B8: 0x09AD95B8-0x09AD9820, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD95B8_game_task.
 */

/* func_09AD95B8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern s32 func_08864408(char *, s32, f32);
extern void func_08865A64(char *, s32);
extern void func_08865A9C(char *, s32);
extern void func_09AC5228_game_task(char *, s32, s32, s32);

s32 func_09AD95B8_game_task(char *p, u16 a, u16 b, u16 c, u16 d) {
    u16 diff;
    u32 v;
    u32 df;

    switch (*(u8 *)(p + 0x768)) {
    case 0:
        *(u8 *)(p + 0x768) += 1;
        *(u8 *)(p + 0x5F7) = 1;
        *(u16 *)(p + 0x76A) = *(s32 *)(p + 0x464);
        diff = *(s32 *)(p + 0x464) - *(s32 *)(p + 0x1F4);
        if ((u16)(*(s32 *)(p + 0x464) + 0x200) <= 0x400) {
            return 1;
        }
        if (diff <= a || diff >= 0x10000 - a) {
            func_08865A64(p, 0x20000);
            func_09AC5228_game_task(p, b, 0, 0);
        } else if (diff >= 0x8000) {
            func_09AC5228_game_task(p, c, 0, 0);
        } else {
            func_09AC5228_game_task(p, d, 0, 0);
        }
        break;
    case 1:
        df = (u16)(*(u16 *)(p + 0x76A) - *(u16 *)(p + 0x1F4));
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0 || func_08864408(p + 0x80, 0, 110.0f) != 0) {
            if ((u32)a >= df || df >= 0x10000 - (u32)a) {
                func_08865A64(p, 0x20000);
                func_09AC5228_game_task(p, b, 0, 0);
            } else {
                func_08865A9C(p, 0x20000);
                if (df >= 0x8000) {
                    func_09AC5228_game_task(p, c, 0, 0);
                } else {
                    func_09AC5228_game_task(p, d, 0, 0);
                }
            }
        } else {
            v = (u16)(df + 0x200);
            if (v < 0x400) {
                func_08865A9C(p, 0x20000);
                *(s32 *)(p + 0x1F4) = *(u16 *)(p + 0x76A);
                *(u8 *)(p + 0x5F7) = 0;
                return 1;
            }
            if (df < 0x8000) {
                *(s32 *)(p + 0x1F4) = (u16)(*(s32 *)(p + 0x1F4) + 0x200);
            } else {
                *(s32 *)(p + 0x1F4) = (u16)(*(s32 *)(p + 0x1F4) - 0x200);
            }
        }
        break;
    }
    return 0;
}
