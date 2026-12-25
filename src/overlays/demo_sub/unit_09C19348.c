/* unit_09C19348: 0x09C19348-0x09C19440, overlay demo_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C19348_demo_sub.
 */
#include "unk_demo.h"
#include "unk_sound.h"

/* func_09C19348_demo_sub: steps through a 0xFFFF-terminated table of
 * halfword pairs, one call per step; returns 1 once the end is reached. */
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

typedef struct {
    u16 v;
    u16 pad;
} Pair;

extern Unk08A62D8C *D_08A62D8C;
extern Pair D_09C1AED0_demo_sub[];
extern Pair D_09C1AED2_demo_sub[];

extern u8 func_08881970(Unk08A62D8C *);
extern void func_08882A74(Unk08A62D8C *, s32, s32);
extern s32 func_088812B4(Unk08A62D8C *, s32, s32, s32, s32);
u8 func_09C19348_demo_sub(Unk09C1B720 *p) {
    if (!(p->unk0 & 4)) {
        if ((u8)func_08881970(D_08A62D8C) == 0) {
            if (D_09C1AED0_demo_sub[p->unk4].v != 0xFFFF) {
                if (p->unk4 == 0) {
                    func_08882A74(D_08A62D8C, 5, 0);
                }
                func_088812B4(D_08A62D8C, D_09C1AED0_demo_sub[p->unk4].v, D_09C1AED2_demo_sub[p->unk4].v, 0, 0);
                p->unk4++;
            } else {
                p->unk4 = 0;
                p->unk0 |= 4;
                return 1;
            }
        }
        return 0;
    }
    return 1;
}
