/* unit_09AAA290: 0x09AAA290-0x09AAA640, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AAA290_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

extern "C" {

extern Unk089CC438 *D_089CC438;

extern void func_09AAA640_game_task(Unk09A652A0 *, s8);

static inline s32 is_self(Unk09A652A0 *o)
{
    if (o->unk1E6 == D_089CC438->unk28) {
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

void func_09AAA290_game_task(Unk09A652A0 *p, s32 arg1)
{
    s8 d;
    s32 step;
    u32 x;
    s32 v;

    if (is_self(p)) {
        if (p->unk564 != 0 || (bool)(p->unk614 & 0x1000) != 0) {
            p->unk564 = 10;
        }
        x = *(u32 *)&p->unk480;
        if (x & 0xF00000) {
            v = p->unk49E;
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
                if (p->unk564 == 0 && (bool)(p->unk614 & 0x1000) == 0) {
                    if (x & 0x500000) {
                        d = flip(d, D_089CC438->unk6ADE2);
                        if (x & 0x100000) {
                            func_09AAA640_game_task((Unk09A652A0 *)(char *)p, d);
                        } else {
                            func_09AAA640_game_task((Unk09A652A0 *)(char *)p, (s8)-d);
                        }
                        p->unk564 = 5;
                    }
                    if (*(u32 *)&p->unk480 & 0x800000) {
                        p->unk564 = 10;
                        if (D_089CC438->unk6ADE2 == 2) {
                            p->unk320 = p->unk320 - step;
                        } else {
                            p->unk320 = p->unk320 + step;
                        }
                    }
                    if (*(u32 *)&p->unk480 & 0x200000) {
                        p->unk564 = 10;
                        if (D_089CC438->unk6ADE2 == 2) {
                            p->unk320 = p->unk320 + step;
                        } else {
                            p->unk320 = p->unk320 - step;
                        }
                    }
                } else {
                    if (x & 0x500000) {
                        d = flip(d, D_089CC438->unk6ADDF);
                        if (x & 0x100000) {
                            func_09AAA640_game_task((Unk09A652A0 *)(char *)p, d);
                        } else {
                            func_09AAA640_game_task((Unk09A652A0 *)(char *)p, (s8)-d);
                        }
                        p->unk564 = 5;
                    }
                    if (*(u32 *)&p->unk480 & 0x800000) {
                        p->unk564 = 10;
                        if (D_089CC438->unk6ADDF == 2) {
                            p->unk320 = p->unk320 - step;
                        } else {
                            p->unk320 = p->unk320 + step;
                        }
                    }
                    if (*(u32 *)&p->unk480 & 0x200000) {
                        p->unk564 = 10;
                        if (D_089CC438->unk6ADDF == 2) {
                            p->unk320 = p->unk320 + step;
                        } else {
                            p->unk320 = p->unk320 - step;
                        }
                    }
                }
            }
        }
        if ((s8)arg1 == 0) {
            u16 base = p->unk46C;
            u16 a = p->unk320 - base;
            if (a <= 0x8000u && a > 0x4000u) {
                p->unk320 = base + 0x4000;
            } else if (a >= 0x8000u && a < 0xC000u) {
                p->unk320 = base - 0x4000;
            }
        }
    }
}

}
