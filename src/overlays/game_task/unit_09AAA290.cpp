/* unit_09AAA290: 0x09AAA290-0x09AAA640, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AAA290_game_task.
 */

#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

extern "C" {

extern char *D_089CC438;

extern void func_09AAA640_game_task(char *, s8);

static inline s32 is_self(char *o)
{
    if (*(u16 *)(o + 0x1E6) == *(u8 *)(D_089CC438 + 0x28)) {
        return 1;
    }
    return 0;
}

static inline s8 flip(s8 d, s8 g)
{
    if (g == 1 || g == 2) {
        return -d;
    }
    return d;
}

void func_09AAA290_game_task(char *p, s32 arg1)
{
    s8 d;
    s32 step;
    u32 x;
    s32 v;

    if (is_self(p)) {
        if (*(u8 *)(p + 0x564) != 0 || (bool)(*(u32 *)(p + 0x614) & 0x1000) != 0) {
            *(u8 *)(p + 0x564) = 10;
        }
        x = *(u32 *)(p + 0x480);
        if (x & 0xF00000) {
            v = *(u16 *)(p + 0x49E);
            if (v >= 0x28) {
                if (v >= 0x7B) {
                    d = 4;
                    step = 0x190;
                } else if (v >= 0x5A) {
                    d = 2;
                    step = 0xD7;
                } else if (v >= 0x3C) {
                    d = 1;
                    step = 0x80;
                }
                if (*(u8 *)(p + 0x564) == 0 && (bool)(*(u32 *)(p + 0x614) & 0x1000) == 0) {
                    if (x & 0x500000) {
                        d = flip(d, *(s8 *)(D_089CC438 + 0x6ADE2));
                        if (x & 0x100000) {
                            func_09AAA640_game_task(p, d);
                        } else {
                            func_09AAA640_game_task(p, (s8)-d);
                        }
                        *(u8 *)(p + 0x564) = 5;
                    }
                    if (*(u32 *)(p + 0x480) & 0x800000) {
                        *(u8 *)(p + 0x564) = 10;
                        if (*(s8 *)(D_089CC438 + 0x6ADE2) == 2) {
                            *(u16 *)(p + 0x320) = *(u16 *)(p + 0x320) - step;
                        } else {
                            *(u16 *)(p + 0x320) = *(u16 *)(p + 0x320) + step;
                        }
                    }
                    if (*(u32 *)(p + 0x480) & 0x200000) {
                        *(u8 *)(p + 0x564) = 10;
                        if (*(s8 *)(D_089CC438 + 0x6ADE2) == 2) {
                            *(u16 *)(p + 0x320) = *(u16 *)(p + 0x320) + step;
                        } else {
                            *(u16 *)(p + 0x320) = *(u16 *)(p + 0x320) - step;
                        }
                    }
                } else {
                    if (x & 0x500000) {
                        d = flip(d, *(s8 *)(D_089CC438 + 0x6ADDF));
                        if (x & 0x100000) {
                            func_09AAA640_game_task(p, d);
                        } else {
                            func_09AAA640_game_task(p, (s8)-d);
                        }
                        *(u8 *)(p + 0x564) = 5;
                    }
                    if (*(u32 *)(p + 0x480) & 0x800000) {
                        *(u8 *)(p + 0x564) = 10;
                        if (*(s8 *)(D_089CC438 + 0x6ADDF) == 2) {
                            *(u16 *)(p + 0x320) = *(u16 *)(p + 0x320) - step;
                        } else {
                            *(u16 *)(p + 0x320) = *(u16 *)(p + 0x320) + step;
                        }
                    }
                    if (*(u32 *)(p + 0x480) & 0x200000) {
                        *(u8 *)(p + 0x564) = 10;
                        if (*(s8 *)(D_089CC438 + 0x6ADDF) == 2) {
                            *(u16 *)(p + 0x320) = *(u16 *)(p + 0x320) + step;
                        } else {
                            *(u16 *)(p + 0x320) = *(u16 *)(p + 0x320) - step;
                        }
                    }
                }
            }
        }
        if ((s8)arg1 == 0) {
            u16 base = *(u16 *)(p + 0x46C);
            u16 a = *(u16 *)(p + 0x320) - base;
            if (a <= 0x8000u && a > 0x4000u) {
                *(u16 *)(p + 0x320) = base + 0x4000;
            } else if (a >= 0x8000u && a < 0xC000u) {
                *(u16 *)(p + 0x320) = base - 0x4000;
            }
        }
    }
}

}
