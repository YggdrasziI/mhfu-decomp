/* unit_09AAA058: 0x09AAA058-0x09AAA240, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AAA058_game_task.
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

extern void func_09AAA240_game_task(UnkObj_A *, s16);

static inline s32 is_self(UnkObj_A *o)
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

void func_09AAA058_game_task(UnkObj_A *p, u16 id)
{
    s8 d;
    u32 x;

    if (is_self(p) && p->unk324 == id) {
        if (p->unk564 != 0 || (bool)(p->unk614 & 0x1000) != 0) {
            p->unk564 = 10;
        }
        if (p->unk564 != 0 || (bool)(p->unk614 & 0x1000) != 0) {
            x = *(u32 *)&p->unk480;
            if ((x & 0xF00000) && *(u16 *)&p->pad49C[2] >= 0x28) {
                if (x & 0x500000) {
                    d = flip(4, D_089CC438->unk6ADDF);
                    if (x & 0x100000) {
                        func_09AAA240_game_task(p, (s16)(d << 6));
                    } else {
                        func_09AAA240_game_task(p, (s16)(-d << 6));
                    }
                    p->unk564 = 5;
                }
                if (*(u32 *)&p->unk480 & 0x800000) {
                    p->unk564 = 10;
                    if (D_089CC438->unk6ADDF == 2) {
                        *(u16 *)((char *)p + 0x320) -= 0xC0;
                    } else {
                        *(u16 *)((char *)p + 0x320) += 0xC0;
                    }
                }
                if (*(u32 *)&p->unk480 & 0x200000) {
                    p->unk564 = 10;
                    if (D_089CC438->unk6ADDF == 2) {
                        *(u16 *)((char *)p + 0x320) += 0xC0;
                    } else {
                        *(u16 *)((char *)p + 0x320) -= 0xC0;
                    }
                }
            }
        }
    }
}

}
