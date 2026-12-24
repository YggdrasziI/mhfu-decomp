/* unit_09C19348: 0x09C19348-0x09C19440, overlay demo_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C19348_demo_sub.
 */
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

typedef struct {
    u8 flags;
    u8 pad[3];
    s32 idx;
} State;

extern Unk08A62D8C *D_08A62D8C;
extern Pair D_09C1AED0_demo_sub[];
extern Pair D_09C1AED2_demo_sub[];

extern u8 func_08881970(Unk08A62D8C *);
extern void func_08882A74(Unk08A62D8C *, s32, s32);
extern s32 func_088812B4(Unk08A62D8C *, s32, s32, s32, s32);
u8 func_09C19348_demo_sub(State *p) {
    if (!(p->flags & 4)) {
        if ((u8)func_08881970(D_08A62D8C) == 0) {
            if (D_09C1AED0_demo_sub[p->idx].v != 0xFFFF) {
                if (p->idx == 0) {
                    func_08882A74(D_08A62D8C, 5, 0);
                }
                func_088812B4(D_08A62D8C, D_09C1AED0_demo_sub[p->idx].v, D_09C1AED2_demo_sub[p->idx].v, 0, 0);
                p->idx++;
            } else {
                p->idx = 0;
                p->flags |= 4;
                return 1;
            }
        }
        return 0;
    }
    return 1;
}
