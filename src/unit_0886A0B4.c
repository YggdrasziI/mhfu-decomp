/* unit_0886A0B4: 0x0886A0B4-0x0886A2D8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_quest.h"
#include "unk_game.h"
#include "unk_area_tables.h"
#pragma optimize_for_size off
/* func_0886A0B4: picks a weighted random entry from a table. */

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern u16 **D_09CD3CF0[];
extern Unk09CE4708 D_09CE4708[];
extern int func_08856D60(Unk089CC438 *o, u8 v);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);

static inline s32 func_sel(Unk08A62C7C *a0) {
    if (D_089CC438->unk480 != 0) {
        return 0;
    }
    return *(s8 *)(((char *)a0->unk4C) + 0x45);
}

void func_0886A0B4(Unk08A62C7C *arg0, s32 arg1) {
    u16 **tbls;
    u16 *p;
    u16 *q;
    s32 sum;
    s32 r;
    s32 acc;

    tbls = D_09CD3CF0[*(s8 *)(((char *)arg0->unk68) + 0x1C)];
    if (func_sel(arg0) != 0) {
        if (func_sel(arg0) == 1) {
            if (func_08856D60(D_089CC438, 0x1F) == 0) {
                p = tbls[0];
            } else {
                p = tbls[1];
            }
        } else {
            p = tbls[2];
        }
        sum = 0;
        for (q = p; *q != 0xFF; q += 2) {
            sum += *q;
        }
        if ((u16)arg1 == 0xFF) {
            r = (arg0->unk11D)[D_089CC438->unk28] % sum;
        } else {
            r = (arg0->unk11D)[(u16)arg1] % sum;
        }
        acc = 0;
        q = p;
        while (*q != 0xFF) {
            acc += *q++;
            if (r < acc) {
                break;
            }
            q++;
        }
        if ((u16)arg1 == 0xFF) {
            D_089CC438->unk6AF0E = *q;
        } else {
            u16 v = D_089CC438->unk6AF0E;
            func_088DCEBC(D_09A4F0C4, D_089CC438->unk28)->unk29A = v;
        }
    } else if ((u16)arg1 == 0xFF) {
        if (D_089CC438->unk480 == 0) {
            D_089CC438->unk6AF0E = *D_09CE4708[D_089CC438->unk6AF10].areas;
        } else {
            D_089CC438->unk6AF0E = D_089CC438->unk484;
        }
    } else {
        u16 v = D_089CC438->unk6AF0E;
        func_088DCEBC(D_09A4F0C4, D_089CC438->unk28)->unk29A = v;
    }
}
