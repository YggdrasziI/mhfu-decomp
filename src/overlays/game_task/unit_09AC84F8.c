/* unit_09AC84F8: 0x09AC84F8-0x09AC8630, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC84F8_game_task.
 */
#include "unk_objects.h"

/* func_09AC84F8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

extern void func_09AD0998_game_task(UnkObj_A *p);

s32 func_09AC84F8_game_task(UnkObj_A *p) {
    s32 r;
    u8 f;
    u8 k;
    u8 m;
    u8 t;
    u32 g;

    r = 0;
    if (*(u16 *)((char *)p + 0x3CA) != 8 && *(u16 *)((char *)p + 0x3CA) != 12) {
        f = *(u8 *)((char *)p + 0x522) & ~4;
        k = *(u8 *)((char *)p + 0x521);
        if (k == 4) {
            f &= ~8;
        }
        if (k == 1) {
            f &= ~1;
        }
        if (k == 2) {
            f &= ~2;
        }
        if (k == 5) {
            f &= ~0x10;
        }
        if (f) {
            m = p->unk280;
            if (m == 2) {
                goto call;
            }
            t = p->unk1E8;
            if (t == 0x36 || t == 0x3C || (u32)(t - 0x40) < 2) {
                if (m == 1) {
                call:
                    func_09AD0998_game_task(p);
                    return 1;
                }
            }
            g = f;
            if (g & 8) {
                r = 4;
            } else if (g & 1) {
                r = 2;
            } else {
                if (g & 2) {
                    r = 3;
                }
                if (g & 0x10) {
                    r = 5;
                }
            }
        }
    }
    return r;
}
