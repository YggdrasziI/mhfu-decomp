/* unit_09A83E58: 0x09A83E58-0x09A84238, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A83E58_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;

extern "C" {
extern u8 func_09A87428_game_task(char *, UnkObj_A *);
extern u8 func_09D1E6E0(Unk09AC46B0 *);
extern u8 func_09D26A08(UnkObj_A *);
u8 func_09A83E58_game_task(char *self, Unk09AC46B0 *e);
}

u8 func_09A83E58_game_task(char *self, Unk09AC46B0 *e)
{
    u8 r = 0;
    s32 i;
    u8 k;
    u8 a;
    u8 b;

    if (e == 0) {
        goto end;
    }
    if ((s32)((e->unk638 & 4) != 0) != 1) {
        goto end;
    }
    if ((s32)(*(u16 *)(self + 0x29A) == e->unk29A) == 0 || e->unk298 == 5) {
        r = 1;
    }
    if (func_09A87428_game_task(self, e) != 0) {
        goto end;
    }
    if (e->unk4B4 != 0) {
        r = 1;
    }
    if (e->unk3CF == 2) {
        for (i = 0; i < 20; i++) {
            if (*(char **)(self + 0x1224) == (char *)e && *(u8 *)(self + 0x1229) == 0) {
                r = 1;
            }
            self += 8;
        }
    }
    if (e->unk1E8 == 0x16) {
        if (func_09D1E6E0((Unk09AC46B0 *)((char *)e)) == 1) {
            goto set;
        }
    }
    k = e->unk1E8;
    if (k == 0x4F && e->unk298 == 0 && e->unk299 == 8) {
        goto set;
    }
    if (k == 0x14 || k == 0x27) {
        a = e->unk298;
        if (a == 3) {
            b = e->unk299;
            if (b == 4 || b == 7 || b == 9 || b == 0x20) {
                goto set;
            }
        }
        if (a == 4) {
            b = e->unk299;
            if (b == 0x10 || b == 0x19 || b == 0x1A || b == 0x1B) {
                goto set;
            }
        }
    }
    if (k == 0x3B && func_09D26A08(e) == 1) {
        goto set;
    }
    k = e->unk1E8;
    if ((k == 0x30 || k == 0x56) && e->unk613 != 0) {
        goto set;
    }
    if ((k == 0x43 || k == 0x57) && e->unk613 != 0) {
        goto set;
    }
    if ((k == 0xE || k == 0x2B) && e->unk280 == 4) {
        goto set;
    }
    if ((k == 0x1A || k == 0x2C) && e->unk280 == 4) {
        goto set;
    }
    if ((k == 0x4C || k == 0x58) && e->unk280 == 1) {
        goto set;
    }
    if ((k == 0x33 || k == 0x54) && e->unk613 != 0) {
        goto set;
    }
    if (k == 0x53 && e->unk298 == 2) {
        b = e->unk299;
        if (b == 0x1D || b == 0x1F || b == 0x20 || b == 0x21 || b == 0x22) {
            goto set;
        }
    }
    if (k == 0x51 && e->unk280 == 1) {
        goto set;
    }
    if (k == 0x47 && e->unk298 == 3 && e->unk299 == 0x15) {
        goto set;
    }
    if ((k == 0xF || k == 0x2D) && e->unk529 != 0) {
        goto set;
    }
    if ((k == 0x43 || k == 0x57) && e->unk529 != 0) {
        goto set;
    }
    goto end;
set:
    r = 1;
end:
    return r;
}
