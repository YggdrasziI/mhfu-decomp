/* unit_09D1E560: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E560_em83.
 * Same code as func_09AE90B8_game_task (src/overlays/game_task/unit_09AE90B8.c) with other symbols.
 */
/* func_09D1E560_em83 (em83.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern f32 *D_09D2E8E8_em83[];

s32 func_09D1E560_em83(char *self) {
    f32 *tbl;
    char *sub;
    s32 ret;
    s32 i;
    f32 v;
    f32 x;
    f32 f;
    f32 d;

    sub = self + 0x790;
    tbl = D_09D2E8E8_em83[*(u8 *)(self + 0x7DB)];
    ret = 0;
    if (tbl == 0) {
        return ret;
    }
    if (*(s8 *)(self + 0xBE) != 0) {
        v = 0.0f;
    } else {
        v = *(s16 *)(sub + 0x4C);
    }
    if (v != 0.0f && v != 1.0f) {
        i = 1;
        do {
            x = tbl[i * 2];
            if (v > x && x != 0.0f) {
                i++;
            } else {
                if (x == 0.0f) {
                    ret = 2;
                    f = *(f32 *)(self + 0x244);
                    if (f > -50.0f) {
                        *(f32 *)(self + 0x244) = f - 1.0f;
                    }
                    break;
                }
                d = (x - tbl[i * 2 - 2]) / *(f32 *)(self + 0x94);
                *(f32 *)(self + 0x244) = (tbl[i * 2 + 1] - tbl[i * 2 - 1]) / d;
                i = 0;
            }
        } while (i != 0);
    }
end:
    return ret;
}
