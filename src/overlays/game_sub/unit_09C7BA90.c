/* unit_09C7BA90: 0x09C7BA90-0x09C7BBA8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C7BA90_game_sub.
 */
#include "unk_nodes.h"

/* func_09C7BA90_game_sub: allocates an object (func_09C2E958_game_sub),
 * pushes it at the head of the list at D_09D19760_game_sub + 0x19030 (count
 * at +0x19034), initialises it (func_09C56ED8_game_sub), then stores two
 * bytes, a half-word, a float, a 3-float vector and a byte into it.
 */

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern Unk09D19760 *D_09D19760_game_sub;
extern Unk09D19760_19030_0 *func_09C2E958_game_sub(Unk09D19760 *);
extern void func_09C56ED8_game_sub(Unk09D19760_19030_0 *);

void func_09C7BA90_game_sub(f32 *pos, s32 a, s32 h, s32 b, f32 f, s32 c) {
    Unk09D19760_19030_0 *o;
    Unk09D19760 *g;

    o = func_09C2E958_game_sub(D_09D19760_game_sub);
    if (o != 0) {
        g = D_09D19760_game_sub;
        o->unk8 = 0;
        o->unk4 = 0;
        if (g->unk19030.unk0 != 0) {
            o->unk4 = (Unk09D19760_19030_0 *)g->unk19030.unk0;
            g->unk19030.unk0->unk8 = (Unk09D19760_19030_0 *)o;
        }
        g->unk19030.unk0 = (Unk09D19760_19030_0 *)o;
        g->unk19030.unk4++;
        func_09C56ED8_game_sub((Unk09D19760_19030_0 *)o);
        o->unk24 = a;
        o->unk3A = h;
        o->unk3C = f;
        o->unk2A = b;
        o->unk2B = 0xFF;
        o->unk10[0] = pos[0];
        o->unk10[1] = pos[1];
        o->unk10[2] = pos[2];
        *(u8 *)((char *)o + 0x330) = c;
    }
}
