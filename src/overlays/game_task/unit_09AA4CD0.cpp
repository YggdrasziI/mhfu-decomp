/* unit_09AA4CD0: 0x09AA4CD0-0x09AA5170, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA4CD0_game_task.
 *
 * `d *= -1` (not `d = -d`) keeps the constant 5 unfolded in the first
 * branch; the second branch negates through the static inline flip().
 * func_088D5EF0 is declared with an s8 second parameter (s32 in its
 * definition) so that no extra seb is emitted before the calls.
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

extern s32 func_088D27CC(char *);
extern void func_088D5EF0(char *, s8);
extern void func_09A8B328_game_task(char *, u16, u16);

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

void func_09AA4CD0_game_task(char *p)
{
    s32 lvl;
    s32 bits;
    s8 d;
    s8 e;
    u32 x;

    if (is_self(p) && *(u8 *)(p + 0x5F3) == 1 && *(u16 *)(p + 0x324) == 0x3E9) {
        if (*(u8 *)(p + 0x564) != 0 || (bool)(*(u32 *)(p + 0x614) & 0x1000) != 0) {
            *(u8 *)(p + 0x564) = 10;
        }
        if (*(u8 *)(p + 0x564) == 0 && (bool)(*(u32 *)(p + 0x614) & 0x1000) == 0) {
            *(u32 *)(p + 0x618) = 0;
            if ((bool)(*(u32 *)(p + 0x614) & 1) == 1 || (bool)(*(u32 *)(p + 0x614) & 0x8000) == 0) {
                func_09A8B328_game_task(p, 0x3ED, 0x3EE);
                return;
            }
            x = *(u32 *)(p + 0x480);
            if (x & 0x50) {
                d = 5;
                if ((bool)(*(u32 *)(p + 0x614) & 0x8000) != 0) {
                    if (*(s8 *)(D_089CC438 + 0x6ADE2) == 1 || *(s8 *)(D_089CC438 + 0x6ADE2) == 2) {
                        d *= -1;
                    }
                }
                if (x & 0x10) {
                    func_088D5EF0(p, d);
                } else {
                    func_088D5EF0(p, (s8)-d);
                }
                *(u8 *)(p + 0x564) = 5;
            }
            if (*(u32 *)(p + 0x480) & 0x80) {
                *(u8 *)(p + 0x564) = 10;
                if ((bool)(*(u32 *)(p + 0x614) & 0x8000) != 0 && *(s8 *)(D_089CC438 + 0x6ADE2) == 2) {
                    *(u16 *)(p + 0x320) -= 0x240;
                } else {
                    *(u16 *)(p + 0x320) += 0x240;
                }
            }
            if (*(u32 *)(p + 0x480) & 0x20) {
                *(u8 *)(p + 0x564) = 10;
                if ((bool)(*(u32 *)(p + 0x614) & 0x8000) != 0 && *(s8 *)(D_089CC438 + 0x6ADE2) == 2) {
                    *(u16 *)(p + 0x320) += 0x240;
                } else {
                    *(u16 *)(p + 0x320) -= 0x240;
                }
            }
        } else {
            lvl = 0;
            bits = 0;
            x = *(u32 *)(p + 0x480);
            if (x & 0xF00000) {
                if (*(u16 *)(p + 0x49E) >= 0x28) {
                    if (*(u16 *)(p + 0x49E) >= 0x7B) {
                        lvl = 3;
                    } else if (*(u16 *)(p + 0x49E) >= 0x5A) {
                        lvl = 2;
                    } else {
                        lvl = 1;
                    }
                    if (x & 0x100000) bits |= 0x10;
                    if (x & 0x400000) bits |= 0x40;
                    if (x & 0x800000) bits |= 0x80;
                    if (x & 0x200000) bits |= 0x20;
                }
            }
            if ((u8)func_088D27CC(p) == 0 && (*(u32 *)(p + 0x480) & 0xF0) != 0) {
                bits |= *(u32 *)(p + 0x480) & 0xF0;
                lvl = 3;
            }
            if (lvl != 0) {
                if (lvl >= 3) {
                    (*(u32 *)(p + 0x618))++;
                } else {
                    *(u32 *)(p + 0x618) = 0;
                }
                if (lvl >= 3 && *(u32 *)(p + 0x618) >= 12) {
                    d = 4;
                    lvl = 0x190;
                } else if (lvl >= 2) {
                    d = 2;
                    lvl = 0xD7;
                } else {
                    d = 1;
                    lvl = 0x80;
                }
                if (bits & 0x50) {
                    d = flip(d, *(s8 *)(D_089CC438 + 0x6ADDF));
                    e = d;
                    if (bits & 0x10) {
                        func_088D5EF0(p, e);
                    }
                    if (bits & 0x40) {
                        func_088D5EF0(p, (s8)-e);
                    }
                    *(u8 *)(p + 0x564) = 5;
                }
                if (bits & 0x80) {
                    *(u8 *)(p + 0x564) = 10;
                    if (*(s8 *)(D_089CC438 + 0x6ADDF) == 2) {
                        *(u16 *)(p + 0x320) = *(u16 *)(p + 0x320) - lvl;
                    } else {
                        *(u16 *)(p + 0x320) = *(u16 *)(p + 0x320) + lvl;
                    }
                }
                if (bits & 0x20) {
                    *(u8 *)(p + 0x564) = 10;
                    if (*(s8 *)(D_089CC438 + 0x6ADDF) == 2) {
                        *(u16 *)(p + 0x320) = *(u16 *)(p + 0x320) + lvl;
                    } else {
                        *(u16 *)(p + 0x320) = *(u16 *)(p + 0x320) - lvl;
                    }
                }
            }
        }
        func_09A8B328_game_task(p, 0x3ED, 0x3EE);
    }
}

}
