/* unit_09D1AF00: module em33 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1AF00_em33.
 * Same code as func_09ADC050_game_task (src/overlays/game_task/unit_09ADC050.c) with other symbols.
 */
/* func_09D1AF00_em33 (em33.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

typedef struct Vec Vec;

extern u16 func_09AC8AF0(char *, Vec *, Vec *);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D1E330_em33(char *);

void func_09D1AF00_em33(char *p) {
    s32 diff;
    s32 abs;
    s32 step;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x464) = func_09AC8AF0(p, (Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
        func_09AC5228(p, 9, 0, 0);
        break;
    case 1:
        *(s32 *)(p + 0x464) = *(u16 *)(p + 0x464);
        diff = (u16)(*(s32 *)(p + 0x464) - *(s32 *)(p + 0x1F4));
        step = 0x100;
        if (diff >= 0x8000) {
            abs = (u16)-diff;
        } else {
            abs = diff;
        }
        if (abs < 0x100) {
            step = abs;
        }
        if (diff >= 0x8000) {
            *(s32 *)(p + 0x1F4) -= step;
        } else {
            *(s32 *)(p + 0x1F4) += step;
        }
        if (step < 0x100) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1E330_em33(p);
        }
        break;
    }
}
