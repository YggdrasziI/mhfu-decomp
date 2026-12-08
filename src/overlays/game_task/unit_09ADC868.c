/* unit_09ADC868: 0x09ADC868-0x09ADCBC8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADC868_game_task.
 */

/* func_09ADC868_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

typedef struct Vec Vec;

extern u16 func_09AC8AF0_game_task(char *, Vec *, Vec *);
extern void func_09ADBF50_game_task(char *, s32, s32, s32);
extern void func_09ADC010_game_task(char *);
extern s32 func_08864408(f32, char *, s32);

void func_09ADC868_game_task(char *p) {
    u32 a;
    u32 c;
    u32 v;
    u32 d;
    u32 cur;
    u32 diff;
    f32 f;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        v = func_09AC8AF0_game_task(p, (Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
        *(s32 *)(p + 0x464) = v;
        a = (u16)(v - *(s32 *)(p + 0x1F4));
        c = *(u8 *)(p + 0x1E8);
        if ((c == 0x45 && a <= 0x4000) || a >= 0xC000 || (c != 0x45 && a <= 0x3000) || a >= 0xD000) {
            if (c == 0x45) {
                if (a >= 0x8000) {
                    func_09ADBF50_game_task(p, 8, 0, 0);
                } else {
                    func_09ADBF50_game_task(p, 7, 0, 0);
                }
            } else {
                func_09ADBF50_game_task(p, 0x12, 0, 0);
            }
        } else if (a >= 0x8000) {
            func_09ADBF50_game_task(p, 0x16, 0, 0);
        } else {
            func_09ADBF50_game_task(p, 0xF, 0, 0);
        }
        break;
    case 1:
        if (*(s8 *)(p + 0xBE) == 0) {
            switch (*(u16 *)(p + 0x324)) {
            case 0x3FA:
                f = 26.0f;
                d = 0x4000 / (u32)(f * 0.5f);
                break;
            case 0x3EF:
            case 0x3F0:
                f = 48.0f;
                d = 0x4000 / (u32)(f * 0.5f);
                break;
            case 0x3F7:
            case 0x3FE:
            default:
                f = 30.0f;
                d = 0x8000 / (u32)(f * 0.5f);
                break;
            }
            cur = *(s32 *)(p + 0x1F4);
            diff = (u16)(*(s32 *)(p + 0x464) - (u16)cur);
            if ((u16)(diff + d) < d * 2) {
                *(s32 *)(p + 0x1F4) = *(s32 *)(p + 0x464);
            } else if (diff < 0x8000) {
                *(s32 *)(p + 0x1F4) = (u16)(cur + d);
            } else {
                *(s32 *)(p + 0x1F4) = (u16)(cur - d);
            }
            if (func_08864408(f, p + 0x80, 0) != 0) {
                *(u8 *)(p + 0x1D5) += 1;
            }
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09ADC010_game_task(p);
        }
        break;
    }
}
