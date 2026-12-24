/* unit_09C19270: 0x09C19270-0x09C19348, overlay demo_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C19270_demo_sub.
 */
#include "unk_sound.h"

/* func_09C19270_demo_sub, overlay demo_sub.ovl (ULES01213). */

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

typedef struct { u16 v; u16 pad[3]; } Ent;

typedef struct {
    u8 flags;
    u8 pad[3];
    s32 idx;
} State;

extern Ent D_09C1AEA0_demo_sub[];
extern Ent D_09C1AEA2_demo_sub[];
extern Ent D_09C1AEA4_demo_sub[];
extern Ent D_09C1AEA6_demo_sub[];
extern Unk08A62D8C *D_08A62D8C;
extern u8 func_08881970(Unk08A62D8C *);
extern s32 func_088808DC(Unk08A62D8C *, s32, s32, s32, s32);
s32 func_09C19270_demo_sub(State *s) {
    if (!(s->flags & 2)) {
        if (func_08881970(D_08A62D8C) == 0) {
            if (D_09C1AEA0_demo_sub[s->idx].v != 0xFFFF) {
                func_088808DC(D_08A62D8C, D_09C1AEA0_demo_sub[s->idx].v, D_09C1AEA2_demo_sub[s->idx].v, D_09C1AEA4_demo_sub[s->idx].v, D_09C1AEA6_demo_sub[s->idx].v);
                s->idx++;
            } else {
                s->flags |= 2;
                s->idx = 0;
                return 1;
            }
        }
        return 0;
    }
    return 1;
}
