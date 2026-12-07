/* unit_09AAA058: 0x09AAA058-0x09AAA240, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AAA058_game_task.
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

extern void func_09AAA240_game_task(char *, s16);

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

void func_09AAA058_game_task(char *p, u16 id)
{
    s8 d;
    u32 x;

    if (is_self(p) && *(u16 *)(p + 0x324) == id) {
        if (*(u8 *)(p + 0x564) != 0 || (bool)(*(u32 *)(p + 0x614) & 0x1000) != 0) {
            *(u8 *)(p + 0x564) = 10;
        }
        if (*(u8 *)(p + 0x564) != 0 || (bool)(*(u32 *)(p + 0x614) & 0x1000) != 0) {
            x = *(u32 *)(p + 0x480);
            if ((x & 0xF00000) && *(u16 *)(p + 0x49E) >= 0x28) {
                if (x & 0x500000) {
                    d = flip(4, *(s8 *)(D_089CC438 + 0x6ADDF));
                    if (x & 0x100000) {
                        func_09AAA240_game_task(p, (s16)(d << 6));
                    } else {
                        func_09AAA240_game_task(p, (s16)(-d << 6));
                    }
                    *(u8 *)(p + 0x564) = 5;
                }
                if (*(u32 *)(p + 0x480) & 0x800000) {
                    *(u8 *)(p + 0x564) = 10;
                    if (*(s8 *)(D_089CC438 + 0x6ADDF) == 2) {
                        *(u16 *)(p + 0x320) -= 0xC0;
                    } else {
                        *(u16 *)(p + 0x320) += 0xC0;
                    }
                }
                if (*(u32 *)(p + 0x480) & 0x200000) {
                    *(u8 *)(p + 0x564) = 10;
                    if (*(s8 *)(D_089CC438 + 0x6ADDF) == 2) {
                        *(u16 *)(p + 0x320) += 0xC0;
                    } else {
                        *(u16 *)(p + 0x320) -= 0xC0;
                    }
                }
            }
        }
    }
}

}
