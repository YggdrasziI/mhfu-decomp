/* func_09C97120_game_sub: if the entity passes func_09C97D50_game_sub,
 * allocates an object (func_09C2F330_game_sub), initialises it
 * (func_09C56ED8_game_sub), fills its fields and pushes it at the head of the
 * list at D_09D19760_game_sub + 0x19030 (count at +0x19034).
 */
#include "unk_nodes.h"
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern Unk09D19760 *D_09D19760_game_sub;
extern s32 func_09C97D50_game_sub(char *, s16);
extern Unk09D19760_19030_0 *func_09C2F330_game_sub(Unk09D19760 *);
extern void func_09C56ED8_game_sub(Unk09D19760_19030_0 *);

void func_09C97120_game_sub(char *ent, s32 a, s32 b, f32 x, f32 y, s16 c) {
    Unk09D19760_19030_0 *o;
    Unk09D19760 *g;

    if (ent != 0 && (u8)func_09C97D50_game_sub(ent, c) != 0) {
        o = func_09C2F330_game_sub(D_09D19760_game_sub);
        if (o != 0) {
            func_09C56ED8_game_sub((Unk09D19760_19030_0 *)o);
            o->unkC = (UnkObj_A *)ent;
            o->unk40 = *(u16 *)(ent + 0x1E6);
            o->unk24 = a;
            o->unk38 = c;
            *(s32 *)o->unk10 = 0;
            o->unk10[1] = x;
            o->unk10[2] = 25.0f;
            o->unk3C = y;
            o->unk3A = b;
            o->unk48 |= 4;
            g = D_09D19760_game_sub;
            o->unk8 = 0;
            o->unk4 = 0;
            if (g->unk19030.unk0 != 0) {
                o->unk4 = (Unk09D19760_19030_0 *)g->unk19030.unk0;
                g->unk19030.unk0->unk8 = (Unk09D19760_19030_0 *)o;
            }
            g->unk19030.unk0 = (Unk09D19760_19030_0 *)o;
            g->unk19030.unk4++;
        }
    }
}
